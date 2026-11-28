/*
 * XREFs of PciInitializeArbiters @ 0x1C0054DDC
 * Callers:
 *     PciBus_Start @ 0x1C0054A60 (PciBus_Start.c)
 * Callees:
 *     PciApplyArbiterInitializationHack @ 0x1C000B5F8 (PciApplyArbiterInitializationHack.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0054EA0 (PciInitializeBusNumberArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0055634 (PciInitializeIoArbiter.c)
 *     PciInitializeMemoryArbiter @ 0x1C0055B40 (PciInitializeMemoryArbiter.c)
 *     PciDestroyArbiters @ 0x1C0064DC4 (PciDestroyArbiters.c)
 */

__int64 __fastcall PciInitializeArbiters(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  __int64 v4; // r15
  int v5; // edi

  if ( (*(_BYTE *)(a1 + 728) & 4) != 0 )
    return 3221225485LL;
  v2 = a1 + 680;
  *(_QWORD *)(a1 + 680) = 0LL;
  v3 = a1 + 688;
  *(_QWORD *)(a1 + 688) = 0LL;
  v4 = a1 + 696;
  *(_QWORD *)(a1 + 696) = 0LL;
  v5 = PciApplyArbiterInitializationHack();
  if ( v5 < 0
    || (v5 = PciInitializeMemoryArbiter(a1, v2), v5 < 0)
    || (v5 = PciInitializeIoArbiter(a1, v3), v5 < 0)
    || (v5 = PciInitializeBusNumberArbiter(a1, v4), v5 < 0) )
  {
    PciDestroyArbiters(a1);
    return (unsigned int)v5;
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 4uLL);
    return 0LL;
  }
}
