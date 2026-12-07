/*
 * XREFs of HvlFlushAddressSpaceTb
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KiFlushAddressSpaceTb
 * Callees:
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpUseExtendedProcessorSetHypercalls
 */

char __fastcall HvlFlushAddressSpaceTb(__int64 a1, __int64 a2, __int64 a3)
{
  LONGLONG v3; // r9

  v3 = a1;
  if ( a2 && HvlpUseExtendedProcessorSetHypercalls(a1, a2, a3, a1) )
  {
    if ( ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 )
    {
      return HvlpSlowFlushAddressSpaceTbEx(v3, a2, a3);
    }
    else
    {
      return HvlpFastFlushAddressSpaceTbEx(v3, a2, a3);
    }
  }
  else if ( (HvlEnlightenments & 0x80u) == 0 )
  {
    return HvlpSlowFlushAddressSpaceTb(v3, a2, a3);
  }
  else
  {
    return HvlpFastFlushAddressSpaceTb(v3, a2, a3);
  }
}
