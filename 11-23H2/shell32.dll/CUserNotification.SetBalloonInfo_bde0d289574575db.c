/*
 * XREFs of ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z
 * Callers:
 *     ?SetBalloonInfo@CUserNotification@@W7EAAJPEBG0K@Z
 * Callees:
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ
 *     Str_SetPtrW
 */

__int64 __fastcall CUserNotification::SetBalloonInfo(
        LPWSTR *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  Str_SetPtrW(this + 12, a2);
  Str_SetPtrW(this + 13, a3);
  *((_DWORD *)this + 22) = a4;
  CUserNotification::_SyncInfo((CUserNotification *)this);
  return 0LL;
}
