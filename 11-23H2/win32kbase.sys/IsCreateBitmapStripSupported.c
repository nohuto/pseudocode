/*
 * XREFs of IsCreateBitmapStripSupported
 * Callers:
 *     xxxResetDisplayDevice
 *     xxxSetSysColors
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsCreateBitmapStripSupported()
{
  if ( qword_1C028DF68 )
  {
    return qword_1C028DF68();
  }
  else
  {
    return 3221225659LL;
  }
}
