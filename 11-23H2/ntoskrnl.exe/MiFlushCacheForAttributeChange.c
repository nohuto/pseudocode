/*
 * XREFs of MiFlushCacheForAttributeChange
 * Callers:
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiChangePageAttributeContiguous
 *     MiFlushCacheRange
 *     MiInitializeCacheFlushing
 * Callees:
 *     KeInvalidateRangeAllCachesNoIpi
 *     KeQueryPerformanceCounter
 *     MiFlushEntireTbDueToAttributeChange
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 */

void __fastcall MiFlushCacheForAttributeChange(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v6; // rbp
  LARGE_INTEGER v8; // rdi
  int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // r12
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // rcx
  signed __int32 v14[8]; // [rsp+0h] [rbp-58h] BYREF
  LARGE_INTEGER v15; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+10h] BYREF

  v6 = a2;
  v8.QuadPart = 0LL;
  v9 = 2;
  if ( a3 != 2 )
  {
    v9 = 0;
  }
  if ( a2 )
  {
    v10 = v9 | 0xC0000000;
    do
    {
      v11 = MiMapPageInHyperSpaceWorker(a1, 0LL, v10);
      if ( a4 )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( PerformanceFrequency.QuadPart != 10000000 )
        {
          v8.QuadPart = 10000000 * v8.QuadPart / PerformanceFrequency.QuadPart;
        }
        _InterlockedOr(v14, 0);
      }
      KeInvalidateRangeAllCachesNoIpi(v11, 0x1000u);
      if ( a4 )
      {
        _InterlockedOr(v14, 0);
        v15.QuadPart = 0LL;
        v12 = KeQueryPerformanceCounter(&v15);
        if ( v15.QuadPart != 10000000 )
        {
          v12.QuadPart = 10000000 * v12.QuadPart / v15.QuadPart;
        }
        v13 = v8;
        if ( v12.QuadPart >= (unsigned __int64)v8.QuadPart )
        {
          v13 = v12;
        }
        *a4 += v13.QuadPart - v8.QuadPart;
      }
      MiUnmapPageInHyperSpaceWorker(v11, 0x11u, 0x80000000LL);
      ++a1;
      --v6;
    }
    while ( v6 );
  }
  if ( a3 == 3 )
  {
    MiFlushEntireTbDueToAttributeChange();
  }
}
