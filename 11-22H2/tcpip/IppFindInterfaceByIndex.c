/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C007B478
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C004AFD0 (IpNlpReferenceLocalAddress.c)
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     IppEvaluateSortInformation @ 0x1C0071464 (IppEvaluateSortInformation.c)
 *     IppCreateMulticastSessionState @ 0x1C007AE60 (IppCreateMulticastSessionState.c)
 *     IppGetInterface @ 0x1C007B444 (IppGetInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C009C2D0 (IppFindInterfaceByRequest.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C009F868 (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A04C4 (IppAddOrDeletePersistentRoutes.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     OlmTcpRscGetAllStats @ 0x1C00B2478 (OlmTcpRscGetAllStats.c)
 *     IppInspectInjectReceiveEx @ 0x1C00DF910 (IppInspectInjectReceiveEx.c)
 *     IppRefreshForwardPathUnderLock @ 0x1C0185868 (IppRefreshForwardPathUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C018EABC (IppGetForwardInjectionParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0193DD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C01946E0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C01948C0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0194C70 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0194FE0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsInjectPackets @ 0x1C0196440 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C01965C4 (IppIpsL2ForwardPackets.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C019A468 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C019B5B0 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByIndex(__int64 a1, int a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  _QWORD *i; // rax
  volatile signed __int32 *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
      break;
  }
  _InterlockedIncrement(v7 + 38);
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v5);
  return v7;
}
