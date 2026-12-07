/*
 * XREFs of VfFreeAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExFreeToNPagedLookasideList
 *     SUBTRACT_MAP_REGISTERS
 *     VF_ASSERT_IRQL
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViRemoveChannelWcb
 */

void __fastcall VfFreeAdapterChannel(ULONG_PTR a1)
{
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  __int64 RealDmaAdapter; // rax
  __int64 v4; // rbx
  _SLIST_ENTRY *v5; // rdx

  VF_ASSERT_IRQL(2u);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(RealDmaAdapter + 8) + 48LL))(RealDmaAdapter);
  if ( AdapterInformationInternal )
  {
    _InterlockedExchange((volatile __int32 *)&AdapterInformationInternal[13].Blink + 1, 0);
    v4 = ViRemoveChannelWcb((__int64)AdapterInformationInternal, 0LL, 0LL);
    if ( v4 )
    {
      DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
      SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, *(_DWORD *)(v4 + 48));
      v5 = *(_SLIST_ENTRY **)(v4 + 96);
      if ( v5 )
      {
        ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v5);
      }
      ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v4);
    }
  }
}
