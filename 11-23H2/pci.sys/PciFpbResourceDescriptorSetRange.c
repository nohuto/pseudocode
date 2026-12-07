/*
 * XREFs of PciFpbResourceDescriptorSetRange
 * Callers:
 *     PciFpbpChangeBusNumberRange
 *     PciFpbPdoSetResourceDescriptor
 *     PciFpbpRemoveBusNumbers
 *     PciFpbReleaseBusNumberRange
 * Callees:
 *     PciFpbAddMemoryRange
 *     PciFpbDeleteMemoryRange
 */

__int64 __fastcall PciFpbResourceDescriptorSetRange(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3, char a4)
{
  _QWORD *v5; // rcx
  RTL_BITMAP *v6; // rcx
  ULONG v7; // r8d

  if ( *a1 == 1 )
  {
    v6 = (RTL_BITMAP *)(a1 + 2);
    v7 = a3 - a2 + 1;
    if ( a4 )
    {
      RtlClearBits(v6, a2, v7);
    }
    else
    {
      RtlSetBits(v6, a2, v7);
    }
    return 0LL;
  }
  else if ( (unsigned int)(*a1 - 2) < 2 )
  {
    v5 = a1 + 2;
    if ( a4 )
    {
      return PciFpbAddMemoryRange(v5, a2, a3);
    }
    else
    {
      return PciFpbDeleteMemoryRange(v5, a2, a3);
    }
  }
  else
  {
    return 3221225473LL;
  }
}
