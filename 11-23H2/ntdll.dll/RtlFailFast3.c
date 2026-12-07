/*
 * XREFs of RtlFailFast3
 * Callers:
 *     RtlpHandleInvalidUserCallTarget
 * Callees:
 *     <none>
 */

void __fastcall __noreturn RtlFailFast3(unsigned int a1)
{
  __fastfail(a1);
}
