/*
 * XREFs of RtlClearBitsEx
 * Callers:
 *     ExpSaPageGroupFreeMemory
 *     IopAddPageRangeToPageMaps
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopRemovePageFromPageMap
 *     MiActOnMirrorBitmap
 *     MiActOnPartitionNodePages
 *     MiAddRangeToPartitionTree
 *     MiApplyHotPatchToDriverDataPages
 *     MiClearRangeInPartitionTree
 *     MiClearVadCellBits
 *     MiCopyToCfgBitMap
 *     MiDeleteAweInfoPages
 *     MiExtendDynamicBitMap
 *     MiFreeToSubAllocatedRegion
 *     MiHotRemoveHugeRange
 *     MiInitializeDriverImages
 *     MiMakeSystemRangeAvailable
 *     MiMarkRetpolineBits
 *     MiMarkSystemVaAllocated
 *     MiMirrorOmitPagesFromCopy
 *     MiMoveDirtyBitsToPfns
 *     MiObtainRelocationBits
 *     MiReturnImageBase
 *     MiUpdateLargePageBitMap
 *     RtlFindSetBitsAndClearEx
 *     RtlpHpFixedVsFree
 *     RtlShiftLeftBitMapEx
 * Callees:
 *     memset
 */

void __fastcall RtlClearBitsEx(_RTL_BITMAP_EX *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rdx
  _BYTE *v5; // rsi
  unsigned __int64 v6; // rdi
  char v7; // al

  if ( a3 )
  {
    v4 = a2 & 7;
    v5 = (char *)a1->Buffer + (a2 >> 3);
    v6 = a3;
    if ( v4 + a3 <= 8 )
    {
      v7 = ~(byte_140019010[a3] << v4);
LABEL_4:
      *v5 &= v7;
      return;
    }
    if ( (_DWORD)v4 )
    {
      *v5++ &= byte_140019010[v4];
      v6 = a3 - (unsigned int)(8 - v4);
    }
    if ( v6 > 8 )
    {
      memset(v5, 0, v6 >> 3);
      v5 += v6 >> 3;
      v6 &= 7u;
    }
    if ( v6 )
    {
      v7 = byte_140016F30[v6];
      goto LABEL_4;
    }
  }
}
