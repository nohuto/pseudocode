/*
 * XREFs of FlpUninitializePacketProviderInterface @ 0x1C0089D5C
 * Callers:
 *     FlUnbindAdapter @ 0x1C00899C0 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C008C7D0 (FlpAddInterfaceComplete.c)
 *     FlPnpEvent @ 0x1C009C52C (FlPnpEvent.c)
 *     FlRdmaPnpEvent @ 0x1C00A3510 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C01C3F50 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     FlpWaitForMiniportToReturnNDKBinding @ 0x1C0247234 (FlpWaitForMiniportToReturnNDKBinding.c)
 *     FlpWaitForMiniportToReturnTransmittedPackets @ 0x1C0247254 (FlpWaitForMiniportToReturnTransmittedPackets.c)
 */

__int64 __fastcall FlpUninitializePacketProviderInterface(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 96), 1, 0);
  if ( !(_DWORD)result )
  {
    if ( (*(_DWORD *)(a1 + 160) & 1) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL)
                                                      + 112LL))(
        *(_QWORD *)(a1 + 216),
        3LL,
        0LL);
    FlpWaitForMiniportToReturnTransmittedPackets(a1);
    return FlpWaitForMiniportToReturnNDKBinding(a1);
  }
  return result;
}
