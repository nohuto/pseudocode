/*
 * XREFs of AleReleseDeactivateNotifyContext
 * Callers:
 *     AleNotifyEndpointDeactivateComplete
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     InetInspectDereferenceEndpoint
 *     WfpAleDisableWaitRef
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AleReleseDeactivateNotifyContext(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // rdi
  KSPIN_LOCK *v3; // rbx
  __int64 v4; // r8
  _KLOCK_QUEUE_HANDLE v5; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = v6;
    v3 = (KSPIN_LOCK *)*((_QWORD *)v6 + 1);
    memset(&v5, 0, sizeof(v5));
    AleAcquireEndpointLockEx(v3, &v5, (__int64)"AleReleseDeactivateNotifyContext");
    WfpAleDisableWaitRef((unsigned __int64)(v3 + 16));
    AleReleaseEndpointLock((__int64)v3, &v5);
    InetInspectDereferenceEndpoint(*((_QWORD *)v2 + 2), *((unsigned int *)v2 + 6), v4);
    return WfpPoolFree((void **)&v6);
  }
  return result;
}
