/*
 * XREFs of AlpcpReferenceMessageByWaitingThread
 * Callers:
 *     AlpcpPortQueryServerInfo
 * Callees:
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpReferenceMessageByWaitingThread(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbp
  PVOID *v5; // rdi
  unsigned int v6; // r14d
  PVOID *i; // rsi
  __int64 result; // rax

  v4 = 0LL;
  v5 = 0LL;
  v6 = -1073741275;
  ExAcquirePushLockExclusiveEx(&AlpcpPortListLock, 0);
  for ( i = (PVOID *)AlpcpPortList; i != &AlpcpPortList; i = (PVOID *)*i )
  {
    if ( ObReferenceObjectSafe(i) )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpPortListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpPortListLock);
      }
      KeAbPostRelease((ULONG_PTR)&AlpcpPortListLock);
      if ( v5 )
      {
        ObfDereferenceObject(v5);
      }
      v5 = i;
      v4 = AlpcpReferenceMessageByWaitingThreadPort(a1, (__int64)i);
      if ( v4 )
      {
        v6 = 0;
        goto LABEL_14;
      }
      ExAcquirePushLockExclusiveEx(&AlpcpPortListLock, 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpPortListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpPortListLock);
  }
  KeAbPostRelease((ULONG_PTR)&AlpcpPortListLock);
LABEL_14:
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  result = v6;
  *a2 = v4;
  return result;
}
