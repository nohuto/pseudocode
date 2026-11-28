/*
 * XREFs of FlpUninitializePacketProviderInterface @ 0x1C008A4DC
 * Callers:
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C008CF50 (FlpAddInterfaceComplete.c)
 *     FlPnpEvent @ 0x1C009CCAC (FlPnpEvent.c)
 *     FlRdmaPnpEvent @ 0x1C00A3C90 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C01C4E00 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     FlpWaitForMiniportToReturnNDKBinding @ 0x1C0248234 (FlpWaitForMiniportToReturnNDKBinding.c)
 *     FlpWaitForMiniportToReturnTransmittedPackets @ 0x1C0248254 (FlpWaitForMiniportToReturnTransmittedPackets.c)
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
