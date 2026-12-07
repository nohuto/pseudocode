/*
 * XREFs of ADD_MAP_REGISTERS
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAllocateCrashDumpRegisters
 *     VfHalAllocateMapRegisters
 *     ViScatterGatherCallback
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

void __fastcall ADD_MAP_REGISTERS(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v5; // esi
  __int64 v6; // rax
  __int64 v8; // rax

  v5 = a2 + _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 192), a2);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 188), a2);
  v6 = *(unsigned int *)(a1 + 184);
  if ( a2 > (unsigned int)v6 )
  {
    ViHalPreprocessOptions(
      byte_140C0DDF0,
      (__int64 *)"Allocating too many map registers at a time: %x (max %x).",
      12LL,
      a2,
      v6,
      0LL);
    VfReportIssueWithOptions(0xE6u, 0xCuLL, a2, *(unsigned int *)(a1 + 184), 0LL, byte_140C0DDF0);
  }
  if ( !a3 )
  {
    v8 = *(unsigned int *)(a1 + 184);
    if ( v5 > (unsigned int)v8 )
    {
      ViHalPreprocessOptions(
        byte_140C0DDF4,
        (__int64 *)"Allocated too many map registers : %x (max %x).",
        21LL,
        v5,
        v8,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x15uLL, v5, *(unsigned int *)(a1 + 184), 0LL, byte_140C0DDF4);
    }
  }
}
