/*
 * XREFs of CreateLocaleHashNode @ 0x18003635C
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x1800360EC (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18008000C (MakeConstructedLocaleFromHashNode.c)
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
