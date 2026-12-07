/*
 * XREFs of MiSetPfnOriginalPte
 * Callers:
 *     MmFreeNonCachedMemory
 *     SymCryptModExpWindowed
 * Callees:
 *     <none>
 */

void __fastcall MiSetPfnOriginalPte(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 16) = a2;
}
