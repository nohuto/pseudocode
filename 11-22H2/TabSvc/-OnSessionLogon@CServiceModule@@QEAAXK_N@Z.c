/*
 * XREFs of ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180003EA0
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180008360 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180004E30 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAF0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800165B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x180018C84 (-IsCamCxhOnlyUser@@YA_NPEBG@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x180018D7C (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x180018E20 (-IsUserOOBE@@YA_NXZ.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x18002DFF8 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::OnSessionLogon(CServiceModule *this, ULONG a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HLOCAL v9; // rbx
  const WCHAR *v10; // rbx
  int v11; // [rsp+20h] [rbp-20h]
  HANDLE phToken; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v13[4]; // [rsp+38h] [rbp-8h] BYREF
  DWORD LastError; // [rsp+3Ch] [rbp-4h]
  int v15; // [rsp+78h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+88h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      100LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
  {
    v15 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v6,
      (int)&unk_1800336FF,
      v7,
      v8,
      (__int64)&v15);
  }
  hMem = 0LL;
  phToken = 0LL;
  if ( WTSQueryUserToken(a2, &phToken) )
  {
    v9 = hMem;
    if ( hMem )
    {
      v13[0] = 0;
      LastError = GetLastError();
      LocalFree(v9);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v13);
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
    CServiceModule::_StartPenProcessesWorker(this, a2, WTSActive, 0, v11, 0);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      101LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogon");
  if ( hMem )
    LocalFree(hMem);
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phToken);
}
