/*
 * XREFs of KsepShimDbChanged
 * Callers:
 *     KseQueryDeviceData
 *     KseQueryDeviceDataList
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KsepShimDatabaseTime
 */

__int64 KsepShimDbChanged()
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v1; // edi
  char v2; // bl
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&KsepShimDbLock, 0);
  v1 = 0;
  if ( (int)KsepShimDatabaseTime(L"\\SystemRoot\\AppPatch\\drvmain.sdb", &v4) >= 0 )
  {
    if ( qword_140C40CE8 )
    {
      if ( v4 != qword_140C40CE8 )
      {
        qword_140C40CE8 = v4;
        v1 = 1;
      }
    }
    else
    {
      qword_140C40CE8 = v4;
    }
    v4 = 0LL;
    if ( (int)KsepShimDatabaseTime(L"\\SystemRoot\\AppPatch\\drvpatch.sdb", &v4) >= 0 )
    {
      if ( qword_140C40D20 )
      {
        if ( v4 == qword_140C40D20 )
        {
          goto LABEL_6;
        }
        v1 = 1;
      }
      qword_140C40D20 = v4;
    }
  }
LABEL_6:
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)&KsepShimDbLock, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v2 & 2) != 0 && (v2 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KsepShimDbLock);
  }
  KeAbPostRelease((ULONG_PTR)&KsepShimDbLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v1;
}
