/*
 * XREFs of ??$AddBindingToSet@UNDIS_BIND_PROTOCOL_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?UpdateProtocols@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@1W4Flags@ReadBindingsOptions@2@@Z
 * Callees:
 *     ??_GNDIS_BIND_PROTOCOL_LINK@@QEAAPEAXI@Z
 *     ?insertAt@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K$$QEAV?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@@Z
 *     ?LinkToDriver@NDIS_BIND_LINK_BASE@@QEAAXPEAUNDIS_BIND_DRIVER_BASE@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindRegistry::AddBindingToSet<NDIS_BIND_PROTOCOL_LINK>(
        _NDIS_MINIPORT_BLOCK *a1,
        unsigned int *a2,
        unsigned __int64 a3,
        Ndis::BindState **a4)
{
  NDIS_BIND_PROTOCOL_LINK *v8; // rax
  bool v9; // bl
  unsigned __int16 *v11; // rdx
  NDIS_BIND_PROTOCOL_LINK *v12; // [rsp+50h] [rbp+8h] BYREF

  (*a4)->Miniport = a1;
  if ( Ndis::BindState::SetSource(*a4, AddBindSource, Registry)
    && (unsigned __int8)byte_1C00F5443 >= 4u
    && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = (unsigned __int16 *)*((_QWORD *)(*a4)[1].m_AdditionalContext + 3);
    WPP_RECORDER_SF_Zq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v11,
      0x1Cu,
      0xAu,
      (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
      v11,
      (*a4)->Miniport);
  }
  NDIS_BIND_LINK_BASE::LinkToDriver(
    (NDIS_BIND_LINK_BASE *)*a4,
    (struct NDIS_BIND_DRIVER_BASE *)(*a4)[1].m_AdditionalContext);
  v8 = (NDIS_BIND_PROTOCOL_LINK *)*a4;
  *a4 = 0LL;
  v12 = v8;
  v9 = Rtl::KArray<wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>,1>::insertAt(
         a2,
         a3,
         (__int64 *)&v12) == 0;
  if ( v12 )
  {
    NDIS_BIND_PROTOCOL_LINK::`scalar deleting destructor'(v12);
  }
  if ( v9 )
  {
    return 0;
  }
  a1->BindEngine.m_isDirty = 1;
  return 1;
}
