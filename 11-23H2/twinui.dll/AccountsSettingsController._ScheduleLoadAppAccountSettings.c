/*
 * XREFs of ?_ScheduleLoadAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___
 */

__int64 __fastcall AccountsSettingsController::_ScheduleLoadAppAccountSettings(AccountsSettingsController *this)
{
  int v2; // edi
  AccountsSettingsController *v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  *((_BYTE *)this + 153) = 0;
  v4 = this;
  v2 = shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(*((_QWORD *)this + 15), &v4);
  if ( v2 < 0 )
  {
    CSafeElementProxy::Release(this);
  }
  return (unsigned int)v2;
}
