/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT @ 0x18036CAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180110B70 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___ @ 0x18036C0B4 (CSafeElementProxy--InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18036D288 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___::InternalResumeRT(
        __int64 a1)
{
  int AppAccountSettings; // eax
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  AppAccountSettings = AccountsSettingsController::_RetrieveAppAccountSettings(*(AccountsSettingsController **)(a1 + 72));
  v3 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v3 + 155) )
  {
    *(_QWORD *)&v5 = *(_QWORD *)(a1 + 72);
    DWORD2(v5) = AppAccountSettings;
    CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___(v3, &v5);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
