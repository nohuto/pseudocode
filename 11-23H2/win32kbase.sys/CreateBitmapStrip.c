/*
 * XREFs of CreateBitmapStrip
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*CreateBitmapStrip())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028DF70;
  if ( qword_1C028DF70 )
  {
    return (__int64 (*)(void))qword_1C028DF70();
  }
  return result;
}
