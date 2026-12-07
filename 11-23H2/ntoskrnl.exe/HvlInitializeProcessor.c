/*
 * XREFs of HvlInitializeProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     HvlpAllocateOverlayPages
 *     HvlpEnableRootVirtualProcessor
 *     HvlpFreeOverlayPages
 *     HvlpSetupCachedHypercallPages
 *     KeGetProcessorNodeNumber
 *     memset
 *     MmAllocateIndependentPagesEx
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlInitializeProcessor(_SLIST_HEADER *a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // r14
  void *v5; // rdi
  void *v6; // rsi
  PVOID OverlayPages; // rax
  PVOID v8; // rax
  unsigned __int16 ProcessorNodeNumber; // ax
  __int64 IndependentPages; // rax
  PHYSICAL_ADDRESS *v11; // rbp

  if ( !HvlHypervisorConnected )
  {
    return 0LL;
  }
  v4 = 2LL;
  if ( (HvlpFlags & 2) == 0 || (result = HvlpEnableRootVirtualProcessor((__int64)a1, a2), (int)result >= 0) )
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( (HvlpFlags & 0x80000) != 0 && (HvlpFlags & 2) == 0 )
    {
      OverlayPages = HvlpAllocateOverlayPages();
      v6 = OverlayPages;
      if ( !OverlayPages )
      {
        return 3221225626LL;
      }
      a1[2160].Region = (unsigned __int64)OverlayPages;
    }
    if ( (HvlpFlags & 2) == 0 && (HvlpFlags & 0x8000) != 0 )
    {
      v8 = HvlpAllocateOverlayPages();
      v5 = v8;
      if ( !v8 )
      {
LABEL_18:
        if ( v6 )
        {
          HvlpFreeOverlayPages(v6);
          a1[2160].Region = 0LL;
        }
        if ( v5 )
        {
          HvlpFreeOverlayPages(v5);
          a1[2187].Region = 0LL;
        }
        return 3221225626LL;
      }
      memset(v8, 0, 0x80uLL);
      a1[2187].Region = (unsigned __int64)v5;
    }
    ProcessorNodeNumber = KeGetProcessorNodeNumber((__int64)a1);
    IndependentPages = MmAllocateIndependentPagesEx(0x6000uLL, ProcessorNodeNumber, 0LL, 0);
    v11 = (PHYSICAL_ADDRESS *)IndependentPages;
    if ( IndependentPages )
    {
      a1[2160].Alignment = IndependentPages;
      do
      {
        v11[2] = MmGetPhysicalAddress(v11);
        v11 += 512;
        --v4;
      }
      while ( v4 );
      HvlpSetupCachedHypercallPages(a1);
      return 0LL;
    }
    goto LABEL_18;
  }
  return result;
}
