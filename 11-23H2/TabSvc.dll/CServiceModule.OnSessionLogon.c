/*
 * XREFs of ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, ULONG a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HLOCAL v9; // rbx
  const WCHAR *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  void **v14; // rax
  void **v15; // rbx
  int v16[2]; // [rsp+20h] [rbp-30h]
  HANDLE phToken; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v18[4]; // [rsp+48h] [rbp-8h] BYREF
  DWORD LastError; // [rsp+4Ch] [rbp-4h]
  ULONG v20; // [rsp+88h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+98h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x64u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v20 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v6,
      byte_180035C0E,
      v7,
      v8,
      (__int64)&v20);
  }
  hMem = 0LL;
  phToken = 0LL;
  if ( WTSQueryUserToken(a2, &phToken) )
  {
    v9 = hMem;
    if ( hMem )
    {
      v18[0] = 0;
      LastError = GetLastError();
      LocalFree(v9);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v18);
    }
    hMem = 0LL;
    GetLogonSessionSid(phToken, (LPWSTR *)&hMem);
  }
  v10 = (const WCHAR *)hMem;
  if ( IsUserOOBE()
    || IsCredentialReset()
    || IsCamCxhOnlyUser(v10)
    || !a3
    || !(unsigned __int8)CServiceModule::_DelayStartTabtip(this, a2) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
           v11,
           v12,
           v13) )
    {
      v14 = CServiceModule::EnsurePenSession(this, a2);
      v15 = v14;
      if ( v14 )
      {
        if ( *((_BYTE *)v14 + 9) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
          {
            v16[0] = *((_DWORD *)v14 + 1);
            WPP_SF_sl(
              WPP_GLOBAL_Control->Logger,
              0x65u,
              (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
              "PENSERVICE_CServiceModule::OnSessionLogon",
              *(_QWORD *)v16);
          }
          CServiceModule::_RemovePenProcessesWorker(this, 1LL, 36LL, *((unsigned int *)v15 + 1));
          *((_BYTE *)v15 + 9) = 0;
        }
      }
    }
    CServiceModule::_StartPenProcessesWorker((const unsigned __int16 ***)this, a2, 0LL, 0, 1, 0, 0);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x66u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  }
  if ( hMem )
  {
    LocalFree(hMem);
  }
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    CloseHandle(phToken);
  }
}
