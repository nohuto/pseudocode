/*
 * XREFs of ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180025798
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x180024EB0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x1800259E0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x1800107B0 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180010890 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180015E6C (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x18001633C (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     ?_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z @ 0x180028514 (-_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 *     ?reset@?$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18002EB3C (-reset@-$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_r.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::ServiceMainEnd(CServiceModule *this)
{
  CServiceModule *v1; // rdi
  struct _GUID *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  char *v5; // rbx
  __int64 v6; // rcx
  void *v7; // rcx
  unsigned int i; // esi
  __int64 v9; // rbx
  struct CServiceModule::ScmEvent *v10; // rax
  CServiceModule *v11; // rcx
  struct CServiceModule::ScmEvent *v12; // rbx
  char *v13; // rcx
  __int64 v14; // rdx
  const struct _GUID *v15; // rcx
  struct _GUID *v16; // rax
  __int64 v17; // r8
  char *v20; // [rsp+48h] [rbp+10h]

  v1 = this;
  v2 = WPP_GLOBAL_Control;
  v3 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v3 )
  {
    PrivateTraceEvent(WPP_GLOBAL_Control, 1554, v3, 1);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (struct _GUID *)&WPP_GLOBAL_Control && (v2[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v2[1].Data1,
      145LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (__int64)&unk_180043DEB);
  v5 = (char *)v1 + 648;
  v20 = (char *)v1 + 648;
  v6 = *((_QWORD *)v1 + 81);
  if ( v6 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
    }
    catch ( ... )
    {
      v1 = this;
      v5 = v20;
    }
    wil::com_ptr_t<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHost,wil::err_returncode_policy>::reset(v5);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v7 = (void *)*((_QWORD *)v1 + 25);
    if ( v7 )
    {
      UnregisterWait(v7);
      *((_QWORD *)v1 + 25) = 0LL;
    }
  }
  SetEvent(*((HANDLE *)v1 + 20));
  WaitForSingleObject(*((HANDLE *)v1 + 17), 0xFFFFFFFF);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    for ( i = 0; i < *((_DWORD *)v1 + 143); ++i )
    {
      v9 = 16LL * i;
      UnregisterWait(*(HANDLE *)(*((_QWORD *)v1 + 70) + v9 + 8));
      *(_QWORD *)(*((_QWORD *)v1 + 70) + v9 + 8) = 0LL;
      SH<void *,SH_HANDLE>::Reset((void **)(v9 + *((_QWORD *)v1 + 70)));
    }
  }
  v10 = (struct CServiceModule::ScmEvent *)InterlockedFlushSList((PSLIST_HEADER)v1 + 39);
  if ( v10 )
  {
    do
    {
      v12 = *(struct CServiceModule::ScmEvent **)v10;
      CServiceModule::_DestroyScmEvent(v11, v10);
      v10 = v12;
    }
    while ( v12 );
  }
  v13 = (char *)v1 + 576;
  v14 = 6LL;
  do
  {
    *(_DWORD *)(*(_QWORD *)v13 + 12LL) = 0;
    v13 += 8;
    --v14;
  }
  while ( v14 );
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(0);
  CServiceModule::ShutdownDisabledPenProcesses(v1);
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      146LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
    v16 = WPP_GLOBAL_Control;
  }
  v17 = *(_QWORD *)v16[3].Data4;
  if ( v17 )
    PrivateTraceEvent(v15, 1554, v17, 2);
}
