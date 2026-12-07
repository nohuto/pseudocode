/*
 * XREFs of RtlQueryProcessPlaceholderCompatibilityMode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CHAR RtlQueryProcessPlaceholderCompatibilityMode(void)
{
  struct _PEB *v0; // rax

  v0 = NtCurrentPeb();
  if ( v0 )
  {
    return v0->PlaceholderCompatibilityMode;
  }
  else
  {
    return -3;
  }
}
