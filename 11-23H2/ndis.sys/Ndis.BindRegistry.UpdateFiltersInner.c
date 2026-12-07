/*
 * XREFs of Ndis::BindRegistry::UpdateFiltersInner
 * Callers:
 *     ?UpdateFilters@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@1W4Flags@ReadBindingsOptions@2@@Z
 *     Ndis::BindRegistry::UpdateFiltersInner
 * Callees:
 *     ??$AddBindingToSet@UNDIS_BIND_FILTER_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     __security_check_cookie
 *     memset
 *     Ndis::BindRegistry::RemoveBindingsInSpan
 *     Ndis::BindRegistry::UpdateFiltersInner
 *     WPP_RECORDER_SF_Zq
 */

bool __fastcall Ndis::BindRegistry::UpdateFiltersInner(
        _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        char a5,
        int a6)
{
  unsigned __int64 v6; // r12
  __int64 *v7; // r13
  unsigned __int64 v8; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  struct NDIS_BIND_FILTER_LINK **v14; // r8
  struct NDIS_BIND_FILTER_LINK *v15; // rcx
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // r10
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // r14
  unsigned int *v19; // rax
  unsigned __int64 v20; // r11
  __int64 v21; // r9
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *v22; // rdx
  unsigned int *v23; // r13
  _QWORD *v24; // rax
  unsigned __int64 v25; // r14
  unsigned int *v26; // rdi
  unsigned __int64 v27; // rsi
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  unsigned int *v33; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v34; // [rsp+50h] [rbp-B0h]
  unsigned int *i; // [rsp+58h] [rbp-A8h]
  __int64 *v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp-88h]
  unsigned __int64 v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+A0h] [rbp-60h]
  unsigned int *v43; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v44; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v47; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v48; // [rsp+E0h] [rbp-20h]
  _QWORD *v49; // [rsp+E8h] [rbp-18h]
  __int64 v50[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v51[4]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v52[4]; // [rsp+130h] [rbp+30h] BYREF
  struct _UNICODE_STRING v53[10]; // [rsp+150h] [rbp+50h] BYREF

  v6 = a3[1];
  v7 = a3;
  v8 = a3[2];
  *a4 = 0LL;
  v10 = v6;
  v11 = *(_QWORD *)(a2 + 8);
  v49 = a4;
  v36 = a3;
  v34 = v11;
  v42 = v8;
  if ( v6 < v8 )
  {
    v12 = *a3;
    for ( i = (unsigned int *)*a3; ; v12 = (__int64)i )
    {
      v13 = *(unsigned int *)(v12 + 4);
      v47 = v11;
      if ( v10 >= v13 )
      {
LABEL_34:
        __fastfail(5u);
      }
      v14 = (struct NDIS_BIND_FILTER_LINK **)(*(_QWORD *)(v12 + 8) + 8 * v10);
      v15 = *v14;
      if ( *v14 )
      {
        p = v15->BindDriver._p;
        if ( ((p->_t.FilterBindFlags & 0xC) != 0) == a5 )
        {
          break;
        }
      }
LABEL_14:
      if ( ++v10 >= v42 )
      {
        v7 = v36;
        goto LABEL_17;
      }
    }
    v17 = *(_QWORD *)(a2 + 16);
    v18 = v11;
    v48 = v17;
    if ( v11 >= v17 )
    {
LABEL_11:
      v23 = *(unsigned int **)a2;
      if ( !Ndis::BindRegistry::AddBindingToSet<NDIS_BIND_FILTER_LINK>(a1, *(unsigned int **)a2, v11, v14) )
      {
        return 0;
      }
      v24 = v49;
      ++v11;
      v25 = v48 + 1;
      *(_QWORD *)(a2 + 16) = v48 + 1;
      ++*v24;
      if ( !a5 )
      {
        goto LABEL_13;
      }
      v41 = 0LL;
      v43 = i;
      v38 = v34;
      v44 = v6;
      v45 = v10;
      v37 = (__int64)v23;
      v39 = v11;
      if ( !(unsigned __int8)Ndis::BindRegistry::UpdateFiltersInner(
                               (_DWORD)a1,
                               (unsigned int)&v37,
                               (unsigned int)&v43,
                               (unsigned int)&v41,
                               0,
                               a6) )
      {
        return 0;
      }
      v11 += v41;
      v29 = v25 + v41;
    }
    else
    {
      v19 = *(unsigned int **)a2;
      v33 = *(unsigned int **)a2;
      v20 = *(unsigned int *)(*(_QWORD *)a2 + 4LL);
      while ( 1 )
      {
        if ( v18 >= v20 )
        {
          goto LABEL_34;
        }
        v46 = *((_QWORD *)v19 + 1);
        v21 = *(_QWORD *)(v46 + 8 * v18);
        v22 = *(KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder **)(v21 + 80);
        if ( ((v22->_t.FilterBindFlags & 0xC) != 0) == a5 && p == v22 && v15->FilterIndex == *(_DWORD *)(v21 + 88) )
        {
          break;
        }
        if ( ++v18 >= v17 )
        {
          goto LABEL_11;
        }
        v19 = v33;
      }
      if ( Ndis::BindState::SetSource(*(Ndis::BindState **)(v46 + 8 * v18), AddBindSource, Registry) )
      {
        memset(v53, 0, sizeof(v53));
        if ( (unsigned __int8)byte_1C00F5443 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*(struct NDIS_BIND_FILTER_LINK **)(v46 + 8 * v18), v53);
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              v31,
              0x1Cu,
              0xFu,
              (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
              v53[0].Buffer,
              *(_QWORD *)&v53[0].Length);
          }
        }
      }
      v50[0] = (__int64)v33;
      v50[1] = v11;
      v50[2] = v18;
      Ndis::BindRegistry::RemoveBindingsInSpan(v50, a5, a6);
      v11 = v18 + 1;
      if ( !a5 )
      {
        goto LABEL_13;
      }
      v40 = 0LL;
      v51[0] = i;
      v52[0] = v33;
      v52[1] = v47;
      v51[1] = v6;
      v51[2] = v10;
      v52[2] = v18 + 1;
      if ( !(unsigned __int8)Ndis::BindRegistry::UpdateFiltersInner(
                               (_DWORD)a1,
                               (unsigned int)v52,
                               (unsigned int)v51,
                               (unsigned int)&v40,
                               0,
                               a6) )
      {
        return 0;
      }
      v11 += v40;
      v29 = v17 + v40;
    }
    *(_QWORD *)(a2 + 16) = v29;
LABEL_13:
    v6 = v10;
    v34 = v11;
    goto LABEL_14;
  }
LABEL_17:
  v26 = *(unsigned int **)a2;
  v27 = *(_QWORD *)(a2 + 16);
  v39 = v27;
  v37 = (__int64)v26;
  v38 = v11;
  Ndis::BindRegistry::RemoveBindingsInSpan(&v37, a5, a6);
  if ( !a5 )
  {
    return 1;
  }
  v30 = *v7;
  v36 = 0LL;
  v37 = v30;
  v39 = v42;
  v38 = v6;
  v43 = v26;
  v44 = v11;
  v45 = v27;
  return (unsigned __int8)Ndis::BindRegistry::UpdateFiltersInner(
                            (_DWORD)a1,
                            (unsigned int)&v43,
                            (unsigned int)&v37,
                            (unsigned int)&v36,
                            0,
                            a6) != 0;
}
