/*
 * XREFs of ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z @ 0x140099D28
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140099DBC (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiWrapper::DownloadLatestSettingsForNamespace2(
        Microsoft::Diagnostics::UtcApiWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  FARPROC ProcAddress; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ProcAddress = (FARPROC)*((_QWORD *)this + 8);
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(_QWORD, const wchar_t *, const wchar_t *))ProcAddress)(
             *(_QWORD *)this,
             L"windows",
             L"diag_ondemand");
  ProcAddress = GetProcAddress(*((HMODULE *)this + 1), "UtcDownloadLatestSettingsForNamespaceEx");
  *((_QWORD *)this + 8) = ProcAddress;
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(_QWORD, const wchar_t *, const wchar_t *))ProcAddress)(
             *(_QWORD *)this,
             L"windows",
             L"diag_ondemand");
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xB3,
             (unsigned int)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
             v5);
}
