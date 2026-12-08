/*
 * XREFs of ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@3@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z
 *     ?GetPenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?IsWizardOnlyAccount@@YA_NPEBG@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, ULONG a2)
{
  const wchar_t *v4; // rbx
  struct CPenSession *PenSession; // rax
  HLOCAL v6; // rbx
  char v7; // si
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct CPenSession *v11; // rbx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v13; // dx
  int v14[2]; // [rsp+20h] [rbp-30h]
  const wchar_t *v15; // [rsp+40h] [rbp-10h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp+40h] BYREF
  HANDLE phToken; // [rsp+A0h] [rbp+50h] BYREF
  int v18; // [rsp+A8h] [rbp+58h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x66u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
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
    {
      v4 = L"System text input process not requested";
    }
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
    {
      v4 = (const wchar_t *)&Class;
    }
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
  {
    CServiceModule::_StopOobeProcesses((struct _GUID *)this, a2);
  }
  if ( v7 )
  {
    v11 = CServiceModule::EnsurePenSession(this, a2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl) )
    {
      if ( !v11 )
      {
LABEL_32:
        CServiceModule::_StartPenProcessesWorker(this, a2, 0LL, 0, v14[0], 0);
        goto LABEL_44;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
      if ( *((_BYTE *)v11 + 24) )
      {
        CServiceModule::_ExecuteSecureTeardown(this, v11, a2);
        goto LABEL_32;
      }
      if ( !*((_BYTE *)v11 + 18) )
      {
        goto LABEL_32;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
      {
LABEL_38:
        CServiceModule::_RemovePenProcessesWorker(this, 1, 40, a2);
        *((_BYTE *)v11 + 18) = 0;
        goto LABEL_32;
      }
      v13 = 103;
    }
    else
    {
      if ( !v11 || !*((_BYTE *)v11 + 18) )
      {
        goto LABEL_32;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
      {
        goto LABEL_38;
      }
      v13 = 104;
    }
    v14[0] = a2;
    WPP_SF_sd(
      v12->Logger,
      v13,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon",
      *(_QWORD *)v14);
    goto LABEL_38;
  }
LABEL_44:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x69u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  }
}
