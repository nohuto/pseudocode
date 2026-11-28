/*
 * XREFs of ExpressProcessNewRootPortBridge @ 0x1C00572BC
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C0057768 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C000A858 (ExpressRootPortDisableInterrupts.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C0055854 (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C00575B8 (ExpressBridgeProcessNewHotPlugController.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C0057644 (PciRpRcecInitAerAndWheaSupport.c)
 */

__int64 __fastcall ExpressProcessNewRootPortBridge(__int64 a1)
{
  int v2; // r8d
  _DWORD *v3; // rdx
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int16 v7; // [rsp+80h] [rbp+8h] BYREF

  v7 = 0;
  _InterlockedExchange64((volatile __int64 *)(a1 + 2008), 0LL);
  _InterlockedExchange64((volatile __int64 *)(a1 + 2016), 0LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
    2u);
  *(_WORD *)(a1 + 1864) = (unsigned __int8)v7 >> 5;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1868),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1720),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  *(_WORD *)(a1 + 1866) = (*(_WORD *)(a1 + 1720) >> 3) & 1;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1724),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1728),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  v2 = *(unsigned __int16 *)(a1 + 82);
  if ( (_WORD)v2 )
  {
    v3 = *(_DWORD **)(a1 + 8);
    *(_DWORD *)(a1 + 128) = 4;
    *(_QWORD *)(a1 + 136) = a1;
    *(_DWORD *)(a1 + 132) = 0;
    *(_QWORD *)(a1 + 144) = a1 + 152;
    PciRpRcecInitAerAndWheaSupport(
      *(_QWORD *)(*(_QWORD *)v3 + 104LL),
      v3[2],
      v2,
      a1 + 152,
      a1 + 128,
      a1 + 2028,
      a1 + 2024,
      0LL,
      0LL);
    ((void (__fastcall *)(void (*)()))HalDispatchTable->HalSetPciErrorHandlerCallback)(PciWheaUninitErrorSource);
  }
  result = ExpressBridgeProcessNewHotPlugController(a1, a1 + 1712, a1 + 1752, a1 + 1760);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 1928) = a1 + 1920;
    *(_QWORD *)(a1 + 1920) = a1 + 1920;
    if ( *(_BYTE *)(a1 + 1752) )
      *(_DWORD *)(a1 + 1768) |= 2u;
    v5 = **(_QWORD **)(a1 + 8);
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 136) + 24LL);
    *(_QWORD *)(a1 + 16) = v6;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v6 + 32), Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v6 + 24) = a1;
    KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
    KeLeaveCriticalRegion();
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1776));
    KeInitializeEvent((PRKEVENT)(a1 + 1888), SynchronizationEvent, 1u);
    ExpressRootPortDisableInterrupts(a1);
    ObfReferenceObject(*(PVOID *)(v5 + 264));
    KeInitializeDpc(
      (PRKDPC)(*(_QWORD *)(v5 + 264) + 200LL),
      (PKDEFERRED_ROUTINE)ExpressRootPortInterruptDpc,
      *(PVOID *)(v5 + 264));
    return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, a1 + 1712);
  }
  return result;
}
