/*
 * XREFs of KiUnshadowProcessorAllocation
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     MmDeleteShadowMapping
 */

void __fastcall KiUnshadowProcessorAllocation(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rbx
  __int64 v6; // rsi

  if ( KiKvaShadow )
  {
    MmDeleteShadowMapping(*(_QWORD *)(a2 + 88) - 12208LL, 0x5000uLL);
    MmDeleteShadowMapping(a1 + 40576, 0x1000uLL);
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v5 = a3 + 24;
      v6 = 4LL;
      do
      {
        MmDeleteShadowMapping(*v5++ - 0x2000LL, 0x1000uLL);
        --v6;
      }
      while ( v6 );
      MmDeleteShadowMapping(a3[28], 0x1000uLL);
      MmDeleteShadowMapping(a3[17] - 0x2000LL, 0x1000uLL);
    }
  }
}
