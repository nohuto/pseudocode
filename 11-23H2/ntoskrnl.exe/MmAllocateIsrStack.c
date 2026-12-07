/*
 * XREFs of MmAllocateIsrStack
 * Callers:
 *     KiAllocateProcessorStacks
 *     KiCompleteBootProcessorContextInitialization
 * Callees:
 *     KasanTrackAddress
 *     MiGetPteAddress
 *     MiMarkBootGuardPage
 *     MmAllocateIndependentPagesEx
 *     MmFreeIndependentPages
 *     MmSetPageProtection
 */

char __fastcall MmAllocateIsrStack(_QWORD *a1, int a2)
{
  int v2; // edi
  __int64 IndependentPages; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 PteAddress; // rax
  unsigned __int64 v9; // rbx

  v2 = 0;
  if ( *a1 )
  {
    v9 = *a1 - 24576LL;
    if ( !MmSetPageProtection(v9, 0x6000uLL, 4u) )
    {
      return 0;
    }
    v6 = v9 - 4096;
  }
  else
  {
    IndependentPages = MmAllocateIndependentPagesEx(0x7000uLL, a2, 0LL, 0);
    v6 = IndependentPages;
    if ( !IndependentPages )
    {
      return 0;
    }
    v2 = 1;
    *a1 = IndependentPages + 28672;
  }
  if ( (int)KasanTrackAddress(v6 + 4096, 24576LL, a2 + 1) >= 0 )
  {
    PteAddress = MiGetPteAddress(v6);
    MiMarkBootGuardPage(PteAddress);
    return 1;
  }
  if ( v2 )
  {
    MmFreeIndependentPages(v6, 0x7000uLL);
  }
  return 0;
}
