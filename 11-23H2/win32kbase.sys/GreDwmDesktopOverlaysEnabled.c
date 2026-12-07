/*
 * XREFs of GreDwmDesktopOverlaysEnabled
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*GreDwmDesktopOverlaysEnabled())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028CED8;
  if ( qword_1C028CED8 )
  {
    return (__int64 (*)(void))qword_1C028CED8();
  }
  return result;
}
