/*
 * XREFs of ExpressProcessNewRootPortBridge @ 0x1C006EB94
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C006F004 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00299DC (ExpressRootPortDisableInterrupts.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C00659C8 (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressBridgeProcessLinkSpeeds @ 0x1C006DE5C (ExpressBridgeProcessLinkSpeeds.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C006E21C (ExpressBridgeProcessNewHotPlugController.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C007D994 (PciRpRcecInitAerAndWheaSupport.c)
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
  _InterlockedExchange64((volatile __int64 *)(a1 + 2048), 0LL);
  _InterlockedExchange64((volatile __int64 *)(a1 + 2056), 0LL);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
    2u);
  *(_WORD *)(a1 + 1904) = (unsigned __int8)v7 >> 5;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1908),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1736),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  *(_WORD *)(a1 + 1906) = (*(_WORD *)(a1 + 1736) >> 3) & 1;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1740),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1744),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1752));
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1748),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 44,
      4u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a1 + 1746),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 48,
      2u);
  }
  ExpressBridgeProcessLinkSpeeds(a1);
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
      a1 + 2068,
      a1 + 2064,
      0LL,
      0LL);
    ((void (__fastcall *)(void (*)()))HalDispatchTable->HalSetPciErrorHandlerCallback)(PciWheaUninitErrorSource);
  }
  result = ExpressBridgeProcessNewHotPlugController(a1, a1 + 1728, (_BYTE *)(a1 + 1792), (_QWORD *)(a1 + 1800));
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 1968) = a1 + 1960;
    *(_QWORD *)(a1 + 1960) = a1 + 1960;
    if ( *(_BYTE *)(a1 + 1792) )
      *(_DWORD *)(a1 + 1808) |= 2u;
    v5 = **(_QWORD **)(a1 + 8);
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 136) + 24LL);
    *(_QWORD *)(a1 + 16) = v6;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v6 + 32), Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v6 + 24) = a1;
    KeSetEvent((PRKEVENT)(v6 + 32), 0, 0);
    KeLeaveCriticalRegion();
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1816));
    KeInitializeEvent((PRKEVENT)(a1 + 1928), SynchronizationEvent, 1u);
    ExpressRootPortDisableInterrupts(a1);
    ObfReferenceObject(*(PVOID *)(v5 + 264));
    KeInitializeDpc(
      (PRKDPC)(*(_QWORD *)(v5 + 264) + 200LL),
      (PKDEFERRED_ROUTINE)ExpressRootPortInterruptDpc,
      *(PVOID *)(v5 + 264));
    return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, a1 + 1728);
  }
  return result;
}
