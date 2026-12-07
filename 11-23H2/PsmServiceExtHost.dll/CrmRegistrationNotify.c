/*
 * XREFs of CrmRegistrationNotify
 * Callers:
 *     CrmActivityStart
 *     CrmRegistrationReadyQueueRemove
 * Callees:
 *     CrmLogRegistrationNotify
 */

__int64 __fastcall CrmRegistrationNotify(PRTL_SRWLOCK SRWLock, WNF_STATE_NAME *a2, __int64 a3)
{
  NTSTATUS v3; // ebp
  unsigned int v4; // esi
  ULONG Buffer; // [rsp+50h] [rbp+18h] BYREF

  Buffer = a3;
  v3 = 0;
  v4 = 0;
  if ( a2[18].Value )
  {
    RtlAcquireSRWLockExclusive(SRWLock);
    LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
    if ( Buffer != a2[15].Data[1] )
    {
      v4 = 1;
      v3 = RtlPublishWnfStateData(a2[18], 0LL, &Buffer, 4u, 0LL);
      a2[15].Data[1] = Buffer;
    }
    LODWORD(SRWLock[1].Ptr) = 0;
    RtlReleaseSRWLockExclusive(SRWLock);
    a3 = Buffer;
  }
  CrmLogRegistrationNotify((__int64)SRWLock, v4, a3, v3);
  return v4;
}
