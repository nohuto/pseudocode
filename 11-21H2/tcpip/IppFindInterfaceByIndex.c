/*
 * XREFs of IppFindInterfaceByIndex @ 0x1C008DFD4
 * Callers:
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     IppEvaluateSortInformation @ 0x1C0054060 (IppEvaluateSortInformation.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     IpNlpReferenceLocalAddress @ 0x1C0066DE0 (IpNlpReferenceLocalAddress.c)
 *     IppCreateMulticastSessionState @ 0x1C008CFBC (IppCreateMulticastSessionState.c)
 *     IppGetInterface @ 0x1C008DFA0 (IppGetInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A8304 (IppInspectFindInterfaceByIndex.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A8624 (IppAddOrDeletePersistentRoutes.c)
 *     IppFindInterfaceByRequest @ 0x1C00AF930 (IppFindInterfaceByRequest.c)
 *     IppInspectInjectReceiveEx @ 0x1C00D066E (IppInspectInjectReceiveEx.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01787D8 (IppValidateForwardPathUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C0180EB0 (IppGetForwardInjectionParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C01863B0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0186C80 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0186E60 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01872A0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0187600 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsInjectPackets @ 0x1C0188E24 (IppIpsInjectPackets.c)
 *     IppIpsL2ForwardPackets @ 0x1C0188FA8 (IppIpsL2ForwardPackets.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C018D0F8 (IppDispatchMfeQueuedPackets.c)
 *     IppValidateSetAllMfeParameters @ 0x1C018E240 (IppValidateSetAllMfeParameters.c)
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
  for ( i = *(_QWORD **)(a1 + 160); i != (_QWORD *)(a1 + 160); i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 22);
    if ( *((_DWORD *)i - 42) == a2 )
    {
      _InterlockedIncrement(v7 + 38);
      goto LABEL_8;
    }
  }
  v7 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v5);
  return v7;
}
