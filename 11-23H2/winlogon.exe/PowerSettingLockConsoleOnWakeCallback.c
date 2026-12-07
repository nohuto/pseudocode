/*
 * XREFs of ?PowerSettingLockConsoleOnWakeCallback@@YAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PowerSettingLockConsoleOnWakeCallback(void *a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax
  unsigned __int8 *v4; // r8

  if ( a2 != 32787 )
  {
    return 87LL;
  }
  v3 = *(_QWORD *)&GUID_LOCK_CONSOLE_ON_WAKE.Data1 - *a3;
  if ( *(_QWORD *)&GUID_LOCK_CONSOLE_ON_WAKE.Data1 == *a3 )
  {
    v3 = *(_QWORD *)GUID_LOCK_CONSOLE_ON_WAKE.Data4 - a3[1];
  }
  if ( v3 )
  {
    return 87LL;
  }
  if ( *((_DWORD *)a3 + 4) != 4 )
  {
    return 87LL;
  }
  v4 = (unsigned __int8 *)a3 + 20;
  if ( !v4 )
  {
    return 87LL;
  }
  g_fLockConsoleOnWake = *v4;
  return 0LL;
}
