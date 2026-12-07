/*
 * XREFs of RtlSetAllBits
 * Callers:
 *     ?SmStOutSwapPrepareStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@PEAU_RTL_BITMAP@@PEAKK@Z
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaInitializeMasterAdapter
 *     HalpPowerInitDiscard
 *     MiBuildMdlForMappedFileFault
 *     MiCaptureImageExceptionValues
 *     MiCreateBootSlabEntries
 *     MiCreatePagefile
 *     MiExtendPagingFileMaximum
 *     MiPrepareToHotPatchImage
 *     MiReserveDriverPtes
 *     PnprMmAddRange
 *     PopAllocateHiberContext
 *     PopSaveHiberContext
 *     SmcStoreResize
 *     VfInitBootDriversLoaded
 * Callees:
 *     <none>
 */

void __stdcall RtlSetAllBits(PRTL_BITMAP BitMapHeader)
{
  unsigned int *Buffer; // r8
  unsigned __int64 v2; // rdx

  Buffer = BitMapHeader->Buffer;
  v2 = (unsigned __int64)(4 * (((BitMapHeader->SizeOfBitMap & 0x1F) != 0) + (BitMapHeader->SizeOfBitMap >> 5))) >> 2;
  if ( v2 )
  {
    if ( ((unsigned __int8)Buffer & 4) != 0 )
    {
      *Buffer = -1;
      if ( !--v2 )
      {
        return;
      }
      ++Buffer;
    }
    memset(Buffer, 0xFFu, 8 * (v2 >> 1));
    if ( (v2 & 1) != 0 )
    {
      Buffer[v2 - 1] = -1;
    }
  }
}
