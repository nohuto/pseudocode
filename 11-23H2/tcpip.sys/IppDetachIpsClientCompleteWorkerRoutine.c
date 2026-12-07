/*
 * XREFs of IppDetachIpsClientCompleteWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IppIpsNotifyNlClientsOnAllInterfaces
 *     IppUpdateIpsServiceChainsForClient
 *     WPP_SF_S
 */

void __fastcall IppDetachIpsClientCompleteWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  _QWORD *v5; // rcx
  PVOID *v6; // rax
  _IO_WORKITEM *v8; // rcx
  void *v9; // rcx
  _NDIS_GENERIC_OBJECT *v10; // rcx
  void *v11; // rcx

  v2 = *((_QWORD *)Context + 2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
      (const wchar_t *)Context + 14);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 19632), 0);
  --*(_DWORD *)(v2 + 19656);
  v5 = *(_QWORD **)Context;
  if ( *(PVOID *)(*(_QWORD *)Context + 8LL) != Context || (v6 = (PVOID *)*((_QWORD *)Context + 1), *v6 != Context) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  IppUpdateIpsServiceChainsForClient((__int64)Context, 0, v4);
  if ( *(_QWORD *)(v2 + 19640) == v2 + 19640 )
  {
    if ( (int *)v2 == &Ipv4Global )
    {
      _interlockedbittestandreset(&UroDisabledMask, 4u);
LABEL_12:
      _InterlockedIncrement(&UdpUsoEpoch);
      goto LABEL_13;
    }
    if ( (int *)v2 == &Ipv6Global )
    {
      _interlockedbittestandreset(&UroDisabledMask, 5u);
      goto LABEL_12;
    }
  }
LABEL_13:
  if ( !*((_BYTE *)Context + 63) && (*(_DWORD *)(v2 + 19660))-- == 1 )
  {
    IppIpsNotifyNlClientsOnAllInterfaces((__int64)Context);
    if ( (int *)v2 == &Ipv4Global )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 4u);
    }
    else if ( (int *)v2 == &Ipv6Global )
    {
      _interlockedbittestandreset(&TcpipGlobalRscDisabledMask, 5u);
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 19632), 0);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9));
  ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9));
  v8 = (_IO_WORKITEM *)*((_QWORD *)Context + 15);
  *((_QWORD *)Context + 9) = 0LL;
  IoFreeWorkItem(v8);
  v9 = (void *)*((_QWORD *)Context + 13);
  *((_QWORD *)Context + 15) = 0LL;
  NdisFreeNetBufferListPool(v9);
  v10 = (_NDIS_GENERIC_OBJECT *)*((_QWORD *)Context + 12);
  *((_QWORD *)Context + 13) = 0LL;
  NdisFreeGenericObject(v10);
  v11 = (void *)*((_QWORD *)Context + 14);
  *((_QWORD *)Context + 12) = 0LL;
  NmrProviderDetachClientComplete(v11);
}
