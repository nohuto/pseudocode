/*
 * XREFs of IsDeleteHrgnClipSupported
 * Callers:
 *     _GetDCEx
 *     ReleaseCacheDC
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsDeleteHrgnClipSupported()
{
  if ( qword_1C028DAC8 )
  {
    return qword_1C028DAC8();
  }
  else
  {
    return 3221225659LL;
  }
}
