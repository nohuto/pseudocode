/*
 * XREFs of ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006E7D4
 * Callers:
 *     ExpressProcessNewVirtualBridge @ 0x1C006EFB4 (ExpressProcessNewVirtualBridge.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0028B70 (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x1C0065978 (ExpressBridgeInitializeLinkPowerManagement.c)
 *     ExpressBridgeProcessLinkSpeeds @ 0x1C006DE0C (ExpressBridgeProcessLinkSpeeds.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C006E1CC (ExpressBridgeProcessNewHotPlugController.c)
 */

__int64 __fastcall ExpressProcessNewDownstreamSwitchPortBridge(__int64 a1)
{
  __int64 v1; // rbp
  _WORD *v3; // rbx
  __int64 result; // rax
  __int64 *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rdx
  __int64 v8; // rbx

  v1 = a1 + 1728;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1736),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(v1 + 12),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
    4u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(v1 + 16),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 24));
  if ( (*(_BYTE *)(a1 + 80) & 0xFu) >= 2 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(v1 + 20),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 44,
      4u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(v1 + 18),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 48,
      2u);
  }
  ExpressBridgeProcessLinkSpeeds(a1);
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
    && (v3 = (_WORD *)(a1 + 82), *(_WORD *)(a1 + 82))
    && *(_WORD *)(a1 + 84)
    && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0) )
  {
    *(_QWORD *)(a1 + 136) = a1;
    *(_DWORD *)(a1 + 128) = 6;
    *(_QWORD *)(a1 + 144) = a1 + 152;
    *(_DWORD *)(a1 + 132) = 0;
    WheaAddErrorSource();
  }
  else
  {
    v3 = (_WORD *)(a1 + 82);
  }
  result = ExpressBridgeProcessNewHotPlugController(a1, v1, (_BYTE *)(a1 + 1792), (_QWORD *)(a1 + 1800));
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1816));
    if ( *(_BYTE *)(a1 + 1792) )
    {
      *(_DWORD *)(a1 + 1808) |= 2u;
    }
    else if ( !LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
           || !*v3
           || !*(_WORD *)(a1 + 84)
           || (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) == 0
           && (PciSystemWideHackFlags & 0x80u) == 0 )
    {
LABEL_23:
      v7 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL) + 144LL) + 992LL);
      *(_QWORD *)(a1 + 24) = v7;
      *(_QWORD *)(a1 + 16) = v7[2];
      *(_QWORD *)(a1 + 1904) = v7[216];
      v8 = v7[217];
      *(_QWORD *)(a1 + 1912) = v8;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
      *(_QWORD *)(a1 + 72) = *(_QWORD *)(v8 + 8);
      *(_QWORD *)(v8 + 8) = a1;
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      return ExpressBridgeInitializeLinkPowerManagement((_DWORD *)a1, v1);
    }
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *v3
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0) )
    {
      *(_DWORD *)(a1 + 1808) |= 8u;
    }
    ExpressDownstreamSwitchPortDisableInterrupts(a1);
    v5 = *(__int64 **)(a1 + 8);
    v6 = *v5;
    ObfReferenceObject(*(PVOID *)(*v5 + 264));
    KeInitializeDpc(
      (PRKDPC)(*(_QWORD *)(v6 + 264) + 200LL),
      (PKDEFERRED_ROUTINE)ExpressDownstreamSwitchPortInterruptDpc,
      *(PVOID *)(v6 + 264));
    goto LABEL_23;
  }
  return result;
}
