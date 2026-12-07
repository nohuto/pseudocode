/*
 * XREFs of FlpUninitializePacketProviderInterface
 * Callers:
 *     FlpAddInterfaceComplete
 *     FlPnpEvent
 *     FlRdmaPnpEvent
 *     FlRdmaUnbindAdapter
 *     FlUnbindAdapter
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlpWaitForMiniportToReturnNDKBinding
 *     FlpWaitForMiniportToReturnTransmittedPackets
 */

void __fastcall FlpUninitializePacketProviderInterface(__int64 a1)
{
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 96), 1, 0) )
  {
    if ( (*(_DWORD *)(a1 + 160) & 1) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                      + 112LL))(
        *(_QWORD *)(a1 + 216),
        3LL,
        0LL);
    }
    FlpWaitForMiniportToReturnTransmittedPackets(a1);
    FlpWaitForMiniportToReturnNDKBinding((_EX_RUNDOWN_REF *)a1);
  }
}
