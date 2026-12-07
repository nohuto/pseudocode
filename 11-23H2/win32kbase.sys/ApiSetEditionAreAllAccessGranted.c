/*
 * XREFs of ApiSetEditionAreAllAccessGranted
 * Callers:
 *     NtUserGetDoubleClickTime
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionAreAllAccessGranted(unsigned int a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028EE88 && (int)qword_1C028EE88() >= 0 && qword_1C028EE90 )
  {
    return (unsigned int)qword_1C028EE90(a1, 2LL);
  }
  return v1;
}
