/*
 * XREFs of ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800225E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@3@Z @ 0x180001B5C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTempl.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x180010250 (-IsWizardOnlyAccount@@YA_NPEBG@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011C20 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180016404 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001674C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180016A6C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180016B08 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001C380 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001CE5C (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180020CB0 (-GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x1800286AC (-_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002A5D8 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002ADBC (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z @ 0x18002B39C (-_StopOobeProcesses@CServiceModule@@IEAAXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002BA04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002BACC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NXZ @ 0x18002BB30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@de_ea_18002BB30.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180030CB8 (WPP_SF_sd.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, ULONG a2)
{
  const wchar_t *v4; // rbx
  struct CPenSession *PenSession; // rax
  HLOCAL v6; // rbx
  bool v7; // si
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct CPenSession *v11; // rbx
  struct _GUID *v12; // rcx
  int v13; // edx
  int v14; // [rsp+20h] [rbp-30h]
  const wchar_t *v15; // [rsp+40h] [rbp-10h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp+40h] BYREF
  HANDLE phToken; // [rsp+A0h] [rbp+50h] BYREF
  int v18; // [rsp+A8h] [rbp+58h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      102LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v4 = L"Session logon";
LABEL_21:
    v7 = 1;
    goto LABEL_22;
  }
  PenSession = CServiceModule::GetPenSession(this, a2);
  if ( !PenSession || !*((_BYTE *)PenSession + 18) )
  {
    v4 = L"No session";
    if ( PenSession )
      v4 = L"System text input process not requested";
    goto LABEL_21;
  }
  phToken = 0LL;
  hMem = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &phToken,
    0LL);
  if ( WTSQueryUserToken(a2, &phToken) )
  {
    v6 = hMem;
    if ( hMem )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v18);
      LocalFree(v6);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
    }
    hMem = 0LL;
    GetLogonSessionSid(phToken, (LPWSTR *)&hMem);
  }
  v7 = IsWizardOnlyAccount((const unsigned __int16 *)hMem);
  if ( v7 )
  {
    v4 = L"IsWizardOnlyAccount is true";
  }
  else if ( hMem )
  {
    v4 = L"Failed to get user token";
    if ( (((unsigned __int64)phToken + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      v4 = (const wchar_t *)&Class;
  }
  else
  {
    v4 = L"Failed to get logon SID";
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&hMem);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
LABEL_22:
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    LODWORD(phToken) = *((_DWORD *)this + 21);
    v15 = v4;
    LOBYTE(hMem) = v7;
    v18 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v8,
      byte_180043B9A,
      v9,
      v10,
      (__int64)&v18,
      (__int64)&hMem,
      (const BYTE **)&v15,
      (__int64)&phToken);
  }
  if ( *((_DWORD *)this + 21) )
    CServiceModule::_StopOobeProcesses(this, a2);
  if ( v7 )
  {
    v11 = CServiceModule::EnsurePenSession(this, a2);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl) )
    {
      if ( !v11 )
      {
LABEL_32:
        CServiceModule::_StartPenProcessesWorker(this, a2, WTSActive, 0, v14, 0);
        goto LABEL_44;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
      if ( *((_BYTE *)v11 + 24) )
      {
        CServiceModule::_ExecuteSecureTeardown(this, v11, a2);
        goto LABEL_32;
      }
      if ( !*((_BYTE *)v11 + 18) )
        goto LABEL_32;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      {
LABEL_38:
        CServiceModule::_RemovePenProcessesWorker(this, 1u, 0x28u, a2);
        *((_BYTE *)v11 + 18) = 0;
        goto LABEL_32;
      }
      v13 = 103;
    }
    else
    {
      if ( !v11 || !*((_BYTE *)v11 + 18) )
        goto LABEL_32;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
        goto LABEL_38;
      v13 = 104;
    }
    WPP_SF_sd(
      *(_QWORD *)&v12[1].Data1,
      v13,
      (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnSessionLogon",
      a2);
    goto LABEL_38;
  }
LABEL_44:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      105LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
}
