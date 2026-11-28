/*
 * XREFs of AleReleseDeactivateNotifyContext @ 0x1C0165CAC
 * Callers:
 *     AleNotifyEndpointDeactivateComplete @ 0x1C00DE9A0 (AleNotifyEndpointDeactivateComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpAleDisableWaitRef @ 0x1C004E324 (WfpAleDisableWaitRef.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DC680 (InetInspectDereferenceEndpoint.c)
 */

unsigned __int64 __fastcall AleReleseDeactivateNotifyContext(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // rdi
  KSPIN_LOCK *v3; // rbx
  struct _KLOCK_QUEUE_HANDLE v4; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = v5;
    v3 = (KSPIN_LOCK *)*((_QWORD *)v5 + 1);
    memset(&v4, 0, sizeof(v4));
    AleAcquireEndpointLockEx(v3, &v4, (__int64)"AleReleseDeactivateNotifyContext");
    WfpAleDisableWaitRef((unsigned __int64)(v3 + 16));
    AleReleaseEndpointLock((__int64)v3, &v4);
    InetInspectDereferenceEndpoint(*((_QWORD *)v2 + 2), *((_DWORD *)v2 + 6));
    return WfpPoolFree((void **)&v5);
  }
  return result;
}
