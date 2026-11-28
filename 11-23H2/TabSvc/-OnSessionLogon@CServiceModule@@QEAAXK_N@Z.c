/*
 * XREFs of ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800035F0 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000A4D0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ @ 0x1800123F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@d.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180018298 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x18001A8C8 (-IsCamCxhOnlyUser@@YA_NPEBG@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001A9C0 (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x18001AA64 (-IsUserOOBE@@YA_NXZ.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x18002F758 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, ULONG a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HLOCAL v9; // rbx
  const WCHAR *v10; // rbx
  struct CPenSession *v11; // rax
  struct CPenSession *v12; // rbx
  HANDLE phToken; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v14[4]; // [rsp+48h] [rbp-8h] BYREF
  DWORD LastError; // [rsp+4Ch] [rbp-4h]
  ULONG v16; // [rsp+88h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+98h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      100LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v16 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v6,
      (int)&unk_180035C0E,
      v7,
      v8,
      (__int64)&v16);
  }
  hMem = 0LL;
  phToken = 0LL;
  if ( WTSQueryUserToken(a2, &phToken) )
  {
    v9 = hMem;
    if ( hMem )
    {
      v14[0] = 0;
      LastError = GetLastError();
      LocalFree(v9);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v14);
    }
    hMem = 0LL;
    GetLogonSessionSid(phToken, (LPWSTR *)&hMem);
  }
  v10 = (const WCHAR *)hMem;
  if ( IsUserOOBE()
    || IsCredentialReset()
    || IsCamCxhOnlyUser(v10)
    || !a3
    || !CServiceModule::_DelayStartTabtip(this, a2) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
    {
      v11 = CServiceModule::EnsurePenSession(this, a2);
      v12 = v11;
      if ( v11 )
      {
        if ( *((_BYTE *)v11 + 9) )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
            WPP_SF_sl(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              101,
              (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::OnSessionLogon",
              *((_DWORD *)v11 + 1));
          CServiceModule::_RemovePenProcessesWorker(this, 1u, 0x24u, *((_DWORD *)v12 + 1));
          *((_BYTE *)v12 + 9) = 0;
        }
      }
    }
    CServiceModule::_StartPenProcessesWorker(this, a2, WTSActive, 0, 1, 0, 0);
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      102LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  if ( hMem )
    LocalFree(hMem);
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phToken);
}
