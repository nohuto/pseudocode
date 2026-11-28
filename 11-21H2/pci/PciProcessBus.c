/*
 * XREFs of PciProcessBus @ 0x1C0056378
 * Callers:
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 * Callees:
 *     PciUpdateHotPlugSlotAfterBusScan @ 0x1C0009AF0 (PciUpdateHotPlugSlotAfterBusScan.c)
 *     PciBridgeUpdateD3Availability @ 0x1C000AB10 (PciBridgeUpdateD3Availability.c)
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C0054DF8 (ExpressBridgeProcessLinkForPowerManagement.c)
 *     PciBridgeSpreadExtraResources @ 0x1C00564C0 (PciBridgeSpreadExtraResources.c)
 *     PciBridgeFixChildrenResourceHintAlignments @ 0x1C0056B00 (PciBridgeFixChildrenResourceHintAlignments.c)
 *     PciConfigureBusNumbers @ 0x1C0056BC8 (PciConfigureBusNumbers.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0058928 (ExpressBridgeProcessMaxPayloadSize.c)
 *     PciBridgeReevaluateWindows @ 0x1C0068B08 (PciBridgeReevaluateWindows.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C006F260 (PciFpbConfigureChildrenBusNumbers.c)
 */

__int64 __fastcall PciProcessBus(__int64 a1)
{
  __int64 v2; // rdi
  struct _KEVENT *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 result; // rax
  __int16 v7; // ax
  __int64 i; // rdx

  PciUpdateHotPlugSlotAfterBusScan(a1);
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 && (*(_DWORD *)(v2 + 916) & 2) != 0 )
  {
    KeEnterCriticalRegion();
    v3 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(i + 48) - 1) <= 1u )
        *(_WORD *)(i + 1086) |= 4u;
    }
  }
  else
  {
    if ( (PciSystemWideHackFlags & 0x100) != 0 )
      goto LABEL_8;
    KeEnterCriticalRegion();
    v3 = (struct _KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(a1 + 152);
    v5 = v4;
    if ( v4 )
    {
      while ( 1 )
      {
        if ( (unsigned __int8)(*(_BYTE *)(v5 + 48) - 1) <= 1u )
        {
          v7 = *(_WORD *)(v5 + 1086);
          if ( (v7 & 8) != 0 && (v7 & 0x10) == 0 )
            break;
        }
        v5 = *(_QWORD *)(v5 + 152);
        if ( !v5 )
          goto LABEL_7;
      }
      do
      {
        if ( (unsigned __int8)(*(_BYTE *)(v4 + 48) - 1) <= 1u && v4 != v5 )
          *(_WORD *)(v4 + 1086) |= 4u;
        v4 = *(_QWORD *)(v4 + 152);
      }
      while ( v4 );
    }
  }
LABEL_7:
  KeSetEvent(v3, 0, 0);
  KeLeaveCriticalRegion();
LABEL_8:
  if ( (*(_DWORD *)(a1 + 728) & 0x80000LL) != 0 )
  {
    if ( *(_QWORD *)(a1 + 144) )
      PciBridgeReevaluateWindows();
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFF7FFFFuLL);
  }
  if ( v2 && *(_QWORD *)(v2 + 936) )
  {
    ExpressBridgeProcessMaxPayloadSize();
    ExpressBridgeProcessLinkForPowerManagement(*(_QWORD *)(v2 + 936));
  }
  if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    PciFpbConfigureChildrenBusNumbers(a1 + 1008);
  else
    PciConfigureBusNumbers(a1);
  PciBridgeFixChildrenResourceHintAlignments(a1);
  result = PciBridgeSpreadExtraResources(a1);
  if ( v2 )
    return PciBridgeUpdateD3Availability((unsigned int *)v2);
  return result;
}
