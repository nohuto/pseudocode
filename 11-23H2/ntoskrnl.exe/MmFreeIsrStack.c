/*
 * XREFs of MmFreeIsrStack
 * Callers:
 *     KiFreeProcessorStacks
 * Callees:
 *     KasanMarkAddressValid
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MmFreeIndependentPages
 */

char __fastcall MmFreeIsrStack(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 PteAddress; // rax

  v1 = a1 - 24576;
  KasanMarkAddressValid(a1 - 24576, 0x6000uLL);
  MmFreeIndependentPages(v1, 0x6000uLL);
  PteAddress = MiGetPteAddress(v1 - 4096);
  return MiReleasePtes((__int64)&qword_140C69A00, PteAddress, 1u);
}
