/*
 * XREFs of EtwpAdjustSiloTraceBuffers
 * Callers:
 *     EtwpAdjustTraceBuffers
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpDequeueBuffer
 *     EtwpFreeTraceBuffer
 *     EtwpLockBufferList
 *     EtwpQueryUsedProcessorCount
 *     EtwpReleaseLoggerContext
 *     EtwpRemoveBufferFromGlobalList
 *     EtwpUnlockBufferList
 *     ExFreePoolWithTag
 */

void __fastcall EtwpAdjustSiloTraceBuffers(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // r14
  unsigned int *v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // ebp
  int UsedProcessorCount; // eax
  char *v8; // rax
  char *v9; // rbp
  unsigned __int8 i; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; v1 < *(_DWORD *)(a1 + 16); ++v1 )
  {
    v3 = 0LL;
    v4 = EtwpAcquireLoggerContextByLoggerId(a1, v1, 0);
    v5 = (__int64)v4;
    if ( v4 )
    {
      if ( (v4[3] & 0x400) == 0 )
      {
        v6 = v4[57];
        UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)v4);
        if ( v6 > *(_DWORD *)(v5 + 224) && v6 > 2 * UsedProcessorCount )
        {
          EtwpLockBufferList(v5, &i);
          v8 = (char *)EtwpDequeueBuffer((_SLIST_HEADER *)v5, (_QWORD *)(v5 + 48));
          v9 = v8;
          if ( v8 )
          {
            v3 = EtwpRemoveBufferFromGlobalList(v5, (__int64)v8);
          }
          EtwpUnlockBufferList(v5, &i);
          if ( v9 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v5 + 232));
            _InterlockedDecrement((volatile signed __int32 *)(v5 + 228));
            _InterlockedExchangeAdd(
              (volatile signed __int32 *)(*(_QWORD *)(v5 + 1096) + 4LL * (*(_DWORD *)(v5 + 300) & 1) + 4124),
              -*(_DWORD *)(v5 + 4));
            EtwpFreeTraceBuffer(v5, v9);
            if ( v3 )
            {
              ExFreePoolWithTag(v3, 0);
            }
          }
        }
      }
      EtwpReleaseLoggerContext((unsigned int *)v5, 0);
    }
  }
}
