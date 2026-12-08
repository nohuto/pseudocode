/*
 * XREFs of ??$AddBindingToSet@UNDIS_BIND_FILTER_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@@Z
 * Callers:
 *     Ndis::BindRegistry::UpdateFiltersInner
 * Callees:
 *     ??_GNDIS_BIND_FILTER_LINK@@QEAAPEAXI@Z
 *     ?LinkToDriver@NDIS_BIND_LINK_BASE@@QEAAXPEAUNDIS_BIND_DRIVER_BASE@@@Z
 *     ?moveElements@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAAXKKK@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?reserve@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindRegistry::AddBindingToSet<NDIS_BIND_FILTER_LINK>(
        _NDIS_MINIPORT_BLOCK *a1,
        unsigned int *a2,
        unsigned __int64 a3,
        struct NDIS_BIND_FILTER_LINK **a4)
{
  NDIS_BIND_FILTER_LINK *v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  char result; // al
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  struct _UNICODE_STRING v16[10]; // [rsp+40h] [rbp-E8h] BYREF

  (*a4)->BindState.Miniport = a1;
  if ( Ndis::BindState::SetSource(&(*a4)->BindState, AddBindSource, Registry) )
  {
    memset(v16, 0, sizeof(v16));
    if ( (unsigned __int8)byte_1C00F5443 >= 4u )
    {
      ndisGetBindLinkNameForTracing(*a4, v16);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          v14,
          0x1Cu,
          0xAu,
          (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
          v16[0].Buffer,
          *(_QWORD *)&v16[0].Length);
      }
    }
  }
  NDIS_BIND_LINK_BASE::LinkToDriver(&(*a4)->NDIS_BIND_LINK_BASE, &(*a4)->BindDriver._p->_t.NDIS_BIND_DRIVER_BASE);
  v8 = *a4;
  *a4 = 0LL;
  v9 = a2[1];
  if ( a3 > v9 )
  {
    goto LABEL_8;
  }
  v10 = *a2;
  v11 = (unsigned int)(v9 + 1);
  if ( v10 >= v11 )
  {
    goto LABEL_5;
  }
  if ( v11 < 4 )
  {
    v11 = 4LL;
  }
  v15 = ((unsigned int)v10 >> 1) + (unsigned int)v10;
  if ( v11 >= v15 )
  {
    v15 = v11;
  }
  if ( Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::reserve(
         a2,
         v15) )
  {
LABEL_5:
    v12 = a2[1];
    if ( a3 < v12 )
    {
      Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::moveElements(
        (Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> >,1> *)a2,
        a3,
        a3 + 1,
        v12 - a3);
    }
    result = 1;
    *(_QWORD *)(*((_QWORD *)a2 + 1) + 8 * a3) = v8;
    ++a2[1];
    a1->BindEngine.m_isDirty = 1;
  }
  else
  {
LABEL_8:
    if ( v8 )
    {
      NDIS_BIND_FILTER_LINK::`scalar deleting destructor'(v8);
    }
    return 0;
  }
  return result;
}
