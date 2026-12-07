/*
 * XREFs of InbvIsBootDriverInstalled
 * Callers:
 *     BvgaReleaseResources
 *     DisplayBootBitmap
 *     StartFirstUserProcess
 * Callees:
 *     _guard_dispatch_icall
 */

char InbvIsBootDriverInstalled()
{
  __int64 (*v0)(void); // rax

  if ( qword_140C6AC18 && (v0 = *(__int64 (**)(void))(qword_140C6AC18 + 56)) != 0LL )
  {
    return v0();
  }
  else
  {
    return 0;
  }
}
