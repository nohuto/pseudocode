/*
 * XREFs of ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180004850
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180005EC0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180003C30 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x180004610 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001DDE0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18001EF14 (WPP_SF_sl_ea_18001EF14.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::OnSecureDesktopSwitch(CServiceModule *this, struct CPenSession *a2)
{
  _QWORD *v4; // r10
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rbx
  unsigned int v8; // ecx
  __int64 v9; // r9
  _QWORD *v10; // rsi
  __int64 v11; // rdi
  unsigned int v12; // edx
  __int64 v13; // rcx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      116,
      (unsigned int)&WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnSecureDesktopSwitch",
      *((_DWORD *)a2 + 1));
    v4 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      (int)&unk_180033078);
    v4 = WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)this + 95);
  v7 = 0LL;
  v8 = 0;
  v9 = *((_QWORD *)this + 72);
  v10 = (_QWORD *)((char *)this + 368);
  if ( v6 )
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(*v10 + 8LL * v8);
      if ( v11 )
      {
        if ( *(_DWORD *)(v11 + 32) == *((_DWORD *)a2 + 1) && *(_QWORD *)v11 == v9 )
          break;
      }
      if ( ++v8 >= v6 )
        goto LABEL_17;
    }
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
      WPP_SF_s(
        v4[2],
        117LL,
        &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
        "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
    CPenProcess::Stop((HANDLE *)v11);
  }
LABEL_17:
  *((_BYTE *)a2 + 9) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
    1u,
    3u,
    v9);
  v12 = *((_DWORD *)this + 95);
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)(*v10 + 8 * v7);
      if ( v13 )
      {
        if ( *(_DWORD *)(v13 + 32) == *((_DWORD *)a2 + 1) && *(_QWORD *)v13 == *((_QWORD *)this + 74) )
          break;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= v12 )
        goto LABEL_27;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        118LL,
        &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
        "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
    CServiceModule::_StopCtfmonProcess(this, 4LL, *((unsigned int *)a2 + 1));
  }
LABEL_27:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      119LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
}
