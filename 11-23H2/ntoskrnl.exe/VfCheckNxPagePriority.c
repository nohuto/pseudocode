/*
 * XREFs of VfCheckNxPagePriority
 * Callers:
 *     <none>
 * Callees:
 *     VfCheckPagePriority
 */

void __fastcall VfCheckNxPagePriority(int a1, ULONG_PTR a2)
{
  if ( ViVerifierEnabled )
  {
    VfCheckPagePriority(a1, a2);
  }
}
