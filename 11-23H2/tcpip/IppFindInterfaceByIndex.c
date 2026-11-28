/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C007BE18
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C004B760 (IpNlpReferenceLocalAddress.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppCreateMulticastSessionState @ 0x1C007B800 (IppCreateMulticastSessionState.c)
 *     IppGetInterface @ 0x1C007BDE4 (IppGetInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C009CA50 (IppFindInterfaceByRequest.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C009FFE8 (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A0C44 (IppAddOrDeletePersistentRoutes.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     OlmTcpRscGetAllStats @ 0x1C00B2DA8 (OlmTcpRscGetAllStats.c)
 *     IppInspectInjectReceiveEx @ 0x1C00E0650 (IppInspectInjectReceiveEx.c)
 *     IppRefreshForwardPathUnderLock @ 0x1C01865C8 (IppRefreshForwardPathUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C018F81C (IppGetForwardInjectionParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0194B30 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0195440 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0195620 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01959D0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0195D40 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsInjectPackets @ 0x1C01971A0 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0197324 (IppIpsL2ForwardPackets.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C019B1C8 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C019C310 (IppValidateSetAllMfeParameters.c)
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
