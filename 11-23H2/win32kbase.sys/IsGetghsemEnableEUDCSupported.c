/*
 * XREFs of IsGetghsemEnableEUDCSupported
 * Callers:
 *     ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvReleaseChangeDisplaySettingLocks@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsGetghsemEnableEUDCSupported()
{
  if ( qword_1C028C800 )
  {
    return qword_1C028C800();
  }
  else
  {
    return 3221225659LL;
  }
}
