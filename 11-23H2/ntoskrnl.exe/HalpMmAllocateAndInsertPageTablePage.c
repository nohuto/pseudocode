/*
 * XREFs of HalpMmAllocateAndInsertPageTablePage
 * Callers:
 *     HalpMmGetPteAddressSafe
 * Callees:
 *     HalpAllocPhysicalMemory
 *     HalpMmZeroPageWithTemporaryMapping
 */

char __fastcall HalpMmAllocateAndInsertPageTablePage(unsigned __int64 *a1)
{
  char v2; // di
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rbx
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = 0;
  v3 = HalpAllocPhysicalMemory(HalpMmLoaderBlock, 0LL, 1u, 0);
  v4 = v3;
  if ( v3 && (int)HalpMmZeroPageWithTemporaryMapping(v3) >= 0 )
  {
    _InterlockedOr(v6, 0);
    v2 = 1;
    *a1 = v4 & 0xFFFFFFFFFF000LL | 0x8000000000000003uLL;
  }
  return v2;
}
