/*
 * XREFs of CcDecrementOpenCount
 * Callers:
 *     CcCompleteAsyncRead
 *     CcFlushCachePostProcess
 *     CcGetFlushedValidData
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcNotifyOfMappedWrite
 *     CcNotifyOfMappedWriteComplete
 *     CcPerformReadAhead
 *     CcPurgeCacheSection
 *     CcSetFileSizesEx
 *     CcUnmapInactiveViewsInternal
 *     CcWriteBehindPreProcess
 * Callees:
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcScheduleLazyWriteScan
 */

char __fastcall CcDecrementOpenCount(__int64 a1)
{
  char v1; // dl
  _BYTE **v2; // rax
  _BYTE *v3; // rdi
  _BYTE *v4; // rbx
  int v5; // edx
  __int64 v6; // r11
  char v7; // r8
  char v8; // r9

  v1 = CcEnablePerVolumeLazyWriter;
  --*(_DWORD *)(a1 + 4);
  --*(_DWORD *)(a1 + 544);
  v2 = (_BYTE **)(a1 + 600);
  v3 = *(_BYTE **)(a1 + 536);
  if ( v1 )
  {
    v4 = *v2;
  }
  else
  {
    v4 = 0LL;
  }
  if ( !*(_DWORD *)(a1 + 4) )
  {
    if ( v1 )
    {
      v2 = (_BYTE **)(*v2 + 986);
    }
    else
    {
      v2 = (_BYTE **)(v3 + 1050);
    }
    *(_BYTE *)v2 = 1;
    v5 = *(_DWORD *)(a1 + 152);
    LODWORD(v2) = *(_DWORD *)(a1 + 112);
    if ( (v5 & 0x10000) != 0 )
    {
      if ( !(_DWORD)v2 )
      {
        CcInsertIntoDirtySharedCacheMapList(a1);
      }
      v8 = 1;
      v7 = 1;
    }
    else
    {
      if ( (_DWORD)v2 || (v5 & 0x20) != 0 )
      {
        return (char)v2;
      }
      CcInsertIntoDirtySharedCacheMapList(a1);
      v7 = v6 != 0;
      v8 = 0;
    }
    LOBYTE(v2) = CcScheduleLazyWriteScan(v3, v4, v7, v8);
  }
  return (char)v2;
}
