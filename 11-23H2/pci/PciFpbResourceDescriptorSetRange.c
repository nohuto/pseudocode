/*
 * XREFs of PciFpbResourceDescriptorSetRange @ 0x1C00736B8
 * Callers:
 *     PciFpbPdoSetResourceDescriptor @ 0x1C00233D0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C00733F8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpChangeBusNumberRange @ 0x1C00739A0 (PciFpbpChangeBusNumberRange.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C0073EF8 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbAddMemoryRange @ 0x1C00740F8 (PciFpbAddMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C00742E4 (PciFpbDeleteMemoryRange.c)
 */

__int64 __fastcall PciFpbResourceDescriptorSetRange(_DWORD *a1, ULONG a2, int a3, char a4)
{
  _DWORD *v5; // rcx
  _RTL_BITMAP *v6; // rcx
  ULONG v7; // r8d

  if ( *a1 == 1 )
  {
    v6 = (_RTL_BITMAP *)(a1 + 2);
    v7 = a3 - a2 + 1;
    if ( a4 )
      RtlClearBits(v6, a2, v7);
    else
      RtlSetBits(v6, a2, v7);
    return 0LL;
  }
  else if ( (unsigned int)(*a1 - 2) < 2 )
  {
    v5 = a1 + 2;
    if ( a4 )
      return PciFpbAddMemoryRange(v5);
    else
      return PciFpbDeleteMemoryRange(v5);
  }
  else
  {
    return 3221225473LL;
  }
}
