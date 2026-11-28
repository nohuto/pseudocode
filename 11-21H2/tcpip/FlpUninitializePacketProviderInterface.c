/*
 * XREFs of FlpUninitializePacketProviderInterface @ 0x1C0092114
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlpAddInterfaceComplete @ 0x1C00A3FF8 (FlpAddInterfaceComplete.c)
 *     FlPnpEvent @ 0x1C00A53EC (FlPnpEvent.c)
 *     FlRdmaPnpEvent @ 0x1C00AB090 (FlRdmaPnpEvent.c)
 *     FlRdmaUnbindAdapter @ 0x1C01B9550 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     FlpWaitForMiniportToReturnTransmittedPackets @ 0x1C023D604 (FlpWaitForMiniportToReturnTransmittedPackets.c)
 */

__int64 __fastcall FlpUninitializePacketProviderInterface(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 88), 1, 0);
  if ( !(_DWORD)result )
  {
    if ( (*(_DWORD *)(a1 + 156) & 0x20) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL)
                                                                          + 8LL)
                                                              + 112LL))(
        *(_QWORD *)(a1 + 208),
        3LL,
        0LL,
        0LL);
    return FlpWaitForMiniportToReturnTransmittedPackets(a1);
  }
  return result;
}
