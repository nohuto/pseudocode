/*
 * XREFs of AlpcRegisterLogRoutine
 * Callers:
 *     EtwpEnableKernelTrace
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 AlpcRegisterLogRoutine()
{
  _QWORD *Pool2; // rax
  unsigned int v1; // edi
  _QWORD *v2; // rbx
  void (__fastcall **i)(__int64, int); // rax
  _QWORD *v5; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'cLlA');
  v1 = 0;
  v2 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2[2] = EtwpTraceALPC;
  ExAcquirePushLockExclusiveEx(&AlpcpLogLock, 0);
  for ( i = (void (__fastcall **)(__int64, int))AlpcpLogCallbackListHead;
        i != (void (__fastcall **)(__int64, int))&AlpcpLogCallbackListHead;
        i = (void (__fastcall **)(__int64, int))*i )
  {
    if ( i[2] == EtwpTraceALPC )
    {
      ExFreePoolWithTag(v2, 0);
      v1 = -1073740008;
      goto LABEL_11;
    }
  }
  v5 = off_140C090C0;
  if ( *(PVOID **)off_140C090C0 != &AlpcpLogCallbackListHead )
  {
    __fastfail(3u);
  }
  *v2 = &AlpcpLogCallbackListHead;
  v2[1] = v5;
  *v5 = v2;
  off_140C090C0 = v2;
  AlpcpLogEnabled = 1;
LABEL_11:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&AlpcpLogLock);
  }
  KeAbPostRelease((ULONG_PTR)&AlpcpLogLock);
  return v1;
}
