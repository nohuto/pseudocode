/*
 * XREFs of CpcSetTimeWindow
 * Callers:
 *     <none>
 * Callees:
 *     WriteGenAddrMaybeHiddenEx
 */

void __fastcall CpcSetTimeWindow(__int64 *a1, unsigned int a2)
{
  WriteGenAddrMaybeHiddenEx(*a1, (char *)(a1[18] + 224), a2);
}
