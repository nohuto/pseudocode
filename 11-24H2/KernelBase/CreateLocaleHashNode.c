/*
 * XREFs of CreateLocaleHashNode @ 0x1800E80E0
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800E7ECC (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CreateLocaleHashNode(int a1)
{
  _DWORD *result; // rax

  result = 0LL;
  if ( !BasepIsSecureProcess )
  {
    result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x70uLL);
    if ( result )
      *result = a1;
  }
  return result;
}
