/*
 * XREFs of NtCompareSigningLevels
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS NtCompareSigningLevels(SE_SIGNING_LEVEL FirstSigningLevel, SE_SIGNING_LEVEL SecondSigningLevel)
{
  int v2; // eax

  v2 = 0;
  if ( qword_140C37A40 )
  {
    v2 = qword_140C37A40(FirstSigningLevel, SecondSigningLevel);
  }
  return v2 == 0 ? 0xC0000428 : 0;
}
