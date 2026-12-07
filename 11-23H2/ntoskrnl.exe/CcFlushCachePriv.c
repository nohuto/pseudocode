/*
 * XREFs of CcFlushCachePriv
 * Callers:
 *     CcCoherencyFlushAndPurgeCache
 *     CcFlushCache
 *     CcFlushCacheToLsn
 *     CcMapAndCopyInToCache
 *     CcWriteBehindInternal
 *     CcZeroData
 *     CcZeroEndOfLastPage
 *     MiFlushDataSection
 * Callees:
 *     CcFlushCacheAcquireRange
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     ExpAllocatePoolWithTagFromNode
 *     KeQueryPerformanceCounter
 *     memset
 */

void __fastcall CcFlushCachePriv(const void *a1, __int64 a2, __int64 a3, _QWORD *a4, char a5, __int128 *a6, __int64 a7)
{
  __int128 *v7; // rdi
  int v9; // r15d
  void *PoolWithTagFromNode; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF

  v7 = &v15;
  v15 = 0LL;
  v9 = a3;
  if ( a6 )
  {
    v7 = a6;
  }
  if ( a7 )
  {
    v13 = a7;
  }
  else
  {
    PoolWithTagFromNode = (void *)ExpAllocatePoolWithTagFromNode(512LL);
    v13 = (__int64)PoolWithTagFromNode;
    if ( !PoolWithTagFromNode )
    {
      *(_DWORD *)v7 = -1073741670;
      return;
    }
    memset(PoolWithTagFromNode, 0, 0x108uLL);
  }
  *(_QWORD *)(v13 + 72) = 0LL;
  *(_QWORD *)(v13 + 96) = a2;
  *(_DWORD *)(v13 + 104) = v9;
  *(_BYTE *)(v13 + 108) = a5;
  *(_QWORD *)(v13 + 112) = v7;
  *(_QWORD *)(v13 + 24) = a1;
  if ( a4 )
  {
    *(_QWORD *)(v13 + 80) = *a4;
    *(_QWORD *)(v13 + 88) = v13 + 80;
  }
  if ( CcFlushCachePreProcess(v13, a2, a3, (__int64)a4) )
  {
    if ( *(_BYTE *)(v13 + 132) )
    {
      *(_QWORD *)(v13 + 96) = 0LL;
    }
    v14 = *(_QWORD *)(v13 + 16);
    if ( v14 && (*(_DWORD *)(v14 + 152) & 0x4000000) == 0 )
    {
      do
      {
        if ( !CcFlushCacheAcquireRange(v13) )
        {
          break;
        }
        CcFlushCacheOneRange((__int64 *)v13);
      }
      while ( CcFlushCachePostProcessOneRange(v13) );
      if ( *(_QWORD *)(v13 + 224) && *(_DWORD *)(v13 + 240) )
      {
        *(LARGE_INTEGER *)(v13 + 232) = KeQueryPerformanceCounter(0LL);
      }
    }
    CcFlushCachePostProcess(v13);
  }
  else
  {
    DbgPrintEx(
      0x7Fu,
      3u,
      "[%04x:%04x]CcFlushCachePriv: PreProcess returned FALSE, nothing to do (SOP=%p, IoStatus=0x%x)\n",
      LODWORD(KeGetCurrentThread()[1].CycleTime),
      KeGetCurrentThread()[1].CurrentRunTime,
      a1,
      *(_DWORD *)v7);
  }
  if ( v13 != a7 )
  {
    ExFreePoolWithTag((PVOID)v13, 'BWcC');
  }
}
