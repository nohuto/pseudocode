/*
 * XREFs of WdipSemSqmLogInflightLimitExceededDataPoints
 * Callers:
 *     WdipTimeoutCheckRoutine
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     WdipSemFastFree
 *     WdipSemGetGuidKey
 *     WdipSemSqmAddToStream
 *     WdipSemSqmIncrementDword
 */

__int64 WdipSemSqmLogInflightLimitExceededDataPoints()
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v1; // edi
  __int64 v2; // rcx
  __int64 v3; // rbx
  unsigned int i; // esi
  __int64 *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v9 = 0;
  v1 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&qword_140C34F48, 0);
  v3 = (unsigned int)dword_140C34F40;
  if ( dword_140C34F40 )
  {
    v1 = WdipSemSqmIncrementDword(v2, dword_140C34F40);
    if ( v1 < 0 )
    {
      v1 = 0;
    }
    if ( (_DWORD)v3 )
    {
      v6 = WdipSemFrequentScenarioTable;
      do
      {
        v7 = *v6;
        if ( (int)WdipSemGetGuidKey(*v6, &v9) >= 0 )
        {
          v10[0] = v9;
          v10[1] = *(unsigned __int16 *)(v7 + 16);
          v10[2] = *(_DWORD *)(v7 + 20);
          v1 = WdipSemSqmAddToStream((_DWORD *)0x426, 3u, (ULONGLONG)v10);
          if ( v1 < 0 )
          {
            v1 = 0;
          }
        }
        else
        {
          v1 = 0;
        }
        ++v6;
        --v3;
      }
      while ( v3 );
    }
  }
  for ( i = 0; i < dword_140C34F40; WdipSemFrequentScenarioTable[v8] = 0LL )
  {
    v8 = i;
    WdipSemFastFree(5, (_SLIST_ENTRY *)WdipSemFrequentScenarioTable[i++]);
  }
  dword_140C34F40 = 0;
  ExReleasePushLockEx(&qword_140C34F48, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v1;
}
