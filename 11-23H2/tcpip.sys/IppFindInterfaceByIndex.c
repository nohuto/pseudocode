/*
 * XREFs of IppFindInterfaceByIndex
 * Callers:
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderQueryInterfaceInformation
 *     IpIpsProviderSendIcmpError
 *     IpIpsProviderSetInterfaceContext
 *     IpNlpReferenceLocalAddress
 *     IpNlpSetSessionInfo
 *     IppAddOrDeletePersistentRoutes
 *     IppCreateMulticastSessionState
 *     IppDispatchMfeQueuedPackets
 *     IppEvaluateSortInformation
 *     IppFindInterfaceByRequest
 *     IppGetForwardInjectionParameters
 *     IppGetInterface
 *     IppInspectFindInterfaceByIndex
 *     IppInspectInjectReceiveEx
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppRefreshForwardPathUnderLock
 *     IppValidateSetAllMfeParameters
 *     OlmTcpRscGetAllStats
 *     TcpGetConnectionObject
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 144;
  v5 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 160) )
    {
      v7 = 0LL;
      goto LABEL_9;
    }
    v7 = (volatile signed __int32 *)(i - 22);
    if ( *((_DWORD *)i - 42) == a2 )
    {
      break;
    }
  }
  _InterlockedIncrement(v7 + 38);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v5);
  return v7;
}
