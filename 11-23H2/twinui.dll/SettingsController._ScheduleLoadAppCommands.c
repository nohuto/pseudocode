/*
 * XREFs of ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     shell::TaskScheduler::AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___
 */

__int64 __fastcall SettingsController::_ScheduleLoadAppCommands(SettingsController *this)
{
  int v2; // edi
  SettingsController *v4; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 8);
  v4 = this;
  v2 = shell::TaskScheduler::AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___(*((_QWORD *)this + 25), &v4);
  if ( v2 < 0 )
  {
    CSafeElementProxy::Release(this);
  }
  return (unsigned int)v2;
}
