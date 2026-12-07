/*
 * XREFs of VfCancelAdapterChannel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DECREMENT_ADAPTER_CHANNELS
 *     ExFreeToNPagedLookasideList
 *     SUBTRACT_MAP_REGISTERS
 *     ViFreeMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViRemoveChannelWcb
 */

char __fastcall VfCancelAdapterChannel(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  __int64 RealDmaAdapter; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbp
  char v8; // al
  char v9; // di
  __int64 v10; // rbx
  _SLIST_ENTRY *v11; // rdx

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(RealDmaAdapter + 8) + 176LL))(
         RealDmaAdapter,
         a2,
         a3);
  v9 = v8;
  if ( AdapterInformationInternal )
  {
    if ( v8 )
    {
      v10 = ViRemoveChannelWcb((__int64)AdapterInformationInternal, 0LL, a3);
      if ( v10 )
      {
        DECREMENT_ADAPTER_CHANNELS((__int64)AdapterInformationInternal);
        SUBTRACT_MAP_REGISTERS((__int64)AdapterInformationInternal, *(_DWORD *)(v10 + 48));
        v11 = *(_SLIST_ENTRY **)(v10 + 96);
        if ( v11 )
        {
          ViFreeMapRegisterFile((__int64)AdapterInformationInternal, v11);
        }
        ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, (PVOID)v10);
      }
    }
  }
  return v9;
}
