/*
 * XREFs of RtlLockHeap
 * Callers:
 *     RtlExitUserProcess
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpLockUlockAllHeapsCallback
 *     RtlpQueryExtendedHeapInformation
 *     RtlValidateHeap
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlEnterCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlpCheckHeapSignature
 *     RtlpHpHeapLock
 *     RtlpLogHeapLockEvent
 */

BOOLEAN RtlLockHeap(HANDLE HeapHandle)
{
  bool v1; // zf
  _BYTE *v3; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)HeapHandle + 4) == -571548178;
  v5 = -1;
  if ( v1 )
  {
    RtlpHpHeapLock((__int64)HeapHandle, &v5);
  }
  else
  {
    if ( (*((_DWORD *)HeapHandle + 29) & 0x1000000) != 0 )
    {
      return ((__int64 (*)(void))qword_180181290)();
    }
    if ( !RtlpCheckHeapSignature(HeapHandle, "RtlLockHeap") )
    {
      return 0;
    }
    if ( (*((_BYTE *)HeapHandle + 112) & 1) == 0 )
    {
      RtlEnterCriticalSection(*((PRTL_CRITICAL_SECTION *)HeapHandle + 44));
      ++*((_WORD *)HeapHandle + 208);
    }
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v3 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v3 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v3 )
  {
    if ( (NtCurrentPeb()->TracingFlags & 1) != 0 )
    {
      RtlpLogHeapLockEvent((__int64)HeapHandle);
    }
  }
  return 1;
}
