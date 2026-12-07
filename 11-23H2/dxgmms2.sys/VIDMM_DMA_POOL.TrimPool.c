/*
 * XREFs of ?TrimPool@VIDMM_DMA_POOL@@QEAAXE@Z
 * Callers:
 *     ?GetNextBuffersContractedSize@VIDMM_DMA_POOL@@QEAAXPEA_KPEAI1@Z
 *     VidMmTrimDmaPoolToMinimum
 * Callees:
 *     ?NeedToBeTrimmed@VIDMM_DMA_POOL@@IEAAHXZ
 *     ?RemoveDmaBufferFromPool@VIDMM_DMA_POOL@@IEAAXPEAU_VIDMM_DMA_BUFFER@@@Z
 *     ?WaitDmaBufferNotBusy@VIDMM_DMA_POOL@@IEAAXPEAU_VIDMM_DMA_BUFFER@@EPEAE@Z
 */

void __fastcall VIDMM_DMA_POOL::TrimPool(VIDMM_DMA_POOL *this, char a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // r8
  VIDMM_DMA_POOL *v7; // rsi
  VIDMM_DMA_POOL *v8; // rbx
  unsigned __int8 v9; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  WdLogSingleEntry1(4LL, *((_QWORD *)this + 2));
  v7 = (VIDMM_DMA_POOL *)*((_QWORD *)this + 12);
  while ( (a2 || (unsigned int)VIDMM_DMA_POOL::NeedToBeTrimmed(this, v5, v6))
       && v7 != (VIDMM_DMA_POOL *)((char *)this + 96) )
  {
    v8 = v7;
    v7 = *(VIDMM_DMA_POOL **)v7;
    if ( v4 >= 2 || *((_BYTE *)v8 + 25) )
    {
      v9 = 0;
      VIDMM_DMA_POOL::WaitDmaBufferNotBusy(this, v8, 1, &v9);
      if ( v9 )
      {
        WdLogSingleEntry2(4LL, (__int64)v8, (__int64)this);
        return;
      }
      VIDMM_DMA_POOL::RemoveDmaBufferFromPool((struct VIDMM_DEVICE **)this, v8);
    }
    else
    {
      ++v4;
    }
  }
}
