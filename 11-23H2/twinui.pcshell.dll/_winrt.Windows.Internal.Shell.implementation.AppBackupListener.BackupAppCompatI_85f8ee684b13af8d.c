/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart_::_1_::catch$80
 * Callers:
 *     <none>
 * Callees:
 *     ??$CompatInfoBackup_Error@AEAY0CK@$$CBGUhresult@winrt@@PEBG@CAppBackupListenerTelemetry@@SAXAEAY0CK@$$CBG$$QEAUhresult@winrt@@$$QEAPEBG@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart_::_1_::catch_80(
        __int64 a1,
        __int64 a2)
{
  _DWORD *v3; // rax
  __int64 v4; // rcx

  *(_QWORD *)(a2 + 72) = std::wstring::c_str((_QWORD *)(a2 + 656));
  v3 = winrt::to_hresult((_DWORD *)(a2 + 64));
  CAppBackupListenerTelemetry::CompatInfoBackup_Error<unsigned short const (&)[42],winrt::hresult,unsigned short const *>(
    v4,
    v3,
    (__int64 *)(a2 + 72));
  return 0LL;
}
