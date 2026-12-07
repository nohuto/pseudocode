/*
 * XREFs of CcWriteBehindAsync
 * Callers:
 *     CcAsyncLazywriteWorker
 * Callees:
 *     CcFlushCacheAcquireRange
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     DbgPrintEx
 *     KeQueryPerformanceCounter
 *     KeWaitForSingleObject
 *     memset
 */

__int64 __fastcall CcWriteBehindAsync(__int64 a1, _DWORD *a2, void *a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  char v14; // al
  __int64 v16[34]; // [rsp+58h] [rbp-B0h] BYREF

  while ( 1 )
  {
    memset(v16, 0, 0x108uLL);
    LOWORD(v16[17]) = 0;
    v16[14] = (__int64)a2;
    v16[32] = a1;
    BYTE3(v16[17]) = 0;
    v6 = CcWriteBehindPreProcess((__int64)v16);
    if ( v6 == 1 )
    {
      break;
    }
    if ( v6 == 2 )
    {
      *(_QWORD *)(a1 + 16) = 0LL;
      return 2LL;
    }
    LODWORD(v16[13]) = 1;
    v16[12] = (__int64)&CcNoDelay;
    v16[9] = (__int64)a3;
    if ( CcFlushCachePreProcess((__int64)v16, v7, v8, v9) )
    {
      v10 = v16[9];
      v16[12] = 0LL;
      v11 = v16[2];
      *(_DWORD *)(v16[9] + 4) = 0;
      *(_WORD *)v10 = 1;
      *(_BYTE *)(v10 + 2) = 6;
      v10 += 8LL;
      *(_QWORD *)(v10 + 8) = v10;
      *(_QWORD *)v10 = v10;
      if ( v11 && (*(_DWORD *)(v11 + 152) & 0x4000000) == 0 )
      {
        do
        {
          if ( !CcFlushCacheAcquireRange((__int64)v16) )
          {
            break;
          }
          v12 = CcFlushCacheOneRange(v16);
          if ( !HIDWORD(v16[7]) && v12 >= 0 )
          {
            KeWaitForSingleObject(a3, Executive, 0, 0, 0LL);
          }
        }
        while ( CcFlushCachePostProcessOneRange((__int64)v16) );
        if ( v16[28] && LODWORD(v16[30]) )
        {
          v16[29] = KeQueryPerformanceCounter(0LL).QuadPart;
        }
      }
      CcFlushCachePostProcess((__int64)v16);
    }
    else
    {
      DbgPrintEx(
        0x7Fu,
        3u,
        "[%04x:%04x]CcWriteBehindAsync: PreProcess returned FALSE, nothing to do (SOP=%p, IoStatus=0x%x)\n",
        LODWORD(KeGetCurrentThread()[1].CycleTime),
        KeGetCurrentThread()[1].CurrentRunTime,
        (const void *)v16[3],
        *a2);
    }
    v13 = (unsigned __int8)CcWriteBehindPostProcess((__int64)v16, 0);
    v14 = BYTE1(v16[17]);
    if ( !(_BYTE)v13 || BYTE1(v16[17]) )
    {
      DbgPrintEx(
        0x7Fu,
        3u,
        "[%04x:%04x]CcWriteBehindAsync: PostProc:%d, Retry:%d, PVCM:%p(vid:%2lx)\n",
        LODWORD(KeGetCurrentThread()[1].CycleTime),
        KeGetCurrentThread()[1].CurrentRunTime,
        v13,
        BYTE1(v16[17]),
        *(const void **)(a1 + 144),
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL));
      v14 = BYTE1(v16[17]);
    }
    if ( (_BYTE)v13 || !v14 )
    {
      return 0LL;
    }
  }
  DbgPrintEx(
    0x7Fu,
    3u,
    "[%04x:%04x]CcWriteBehindAsync: WBPreProcess FAILED (%lx): PVCM:%p(vid:%2lx)\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    1,
    *(const void **)(a1 + 144),
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL));
  return 1LL;
}
