/*
 * XREFs of PciProcessBus
 * Callers:
 *     PciScanBus
 * Callees:
 *     ExpressBridgeProcessLinkForPowerManagement
 *     ExpressBridgeProcessMaxPayloadSize
 *     PciBridgeFixChildrenResourceHintAlignments
 *     PciBridgeReevaluateWindows
 *     PciBridgeSpreadExtraResources
 *     PciBridgeUpdateD3Availability
 *     PciConfigureBusNumbers
 *     PciFpbConfigureChildrenBusNumbers
 *     PciUpdateHotPlugSlotAfterBusScan
 */

void __fastcall PciProcessBus(__int64 a1)
{
  __int64 v2; // rdi
  _KEVENT *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 i; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx

  PciUpdateHotPlugSlotAfterBusScan(a1);
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 && (*(_DWORD *)(v2 + 916) & 2) != 0 )
  {
    KeEnterCriticalRegion();
    v3 = (_KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (unsigned __int8)(*(_BYTE *)(i + 48) - 1) <= 1u )
      {
        *(_WORD *)(i + 1086) |= 4u;
      }
    }
  }
  else
  {
    if ( (PciSystemWideHackFlags & 0x100) != 0 )
    {
      goto LABEL_7;
    }
    KeEnterCriticalRegion();
    v3 = (_KEVENT *)(a1 + 168);
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    v4 = *(_QWORD *)(a1 + 152);
    v5 = v4;
    if ( v4 )
    {
      while ( (unsigned __int8)(*(_BYTE *)(v5 + 48) - 1) > 1u || (*(_BYTE *)(v5 + 1086) & 0x18) != 8 )
      {
        v5 = *(_QWORD *)(v5 + 152);
        if ( !v5 )
        {
          goto LABEL_6;
        }
      }
      do
      {
        if ( (unsigned __int8)(*(_BYTE *)(v4 + 48) - 1) <= 1u && v4 != v5 )
        {
          *(_WORD *)(v4 + 1086) |= 4u;
        }
        v4 = *(_QWORD *)(v4 + 152);
      }
      while ( v4 );
    }
  }
LABEL_6:
  KeSetEvent(v3, 0, 0);
  KeLeaveCriticalRegion();
LABEL_7:
  if ( (*(_DWORD *)(a1 + 728) & 0x80000) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 144);
    if ( v10 )
    {
      PciBridgeReevaluateWindows(v10);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFF7FFFFuLL);
  }
  if ( v2 )
  {
    v11 = *(_QWORD *)(v2 + 992);
    if ( v11 )
    {
      ExpressBridgeProcessMaxPayloadSize(v11);
      ExpressBridgeProcessLinkForPowerManagement(*(_QWORD *)(v2 + 992));
    }
  }
  if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
  {
    PciFpbConfigureChildrenBusNumbers(a1 + 1008);
  }
  else
  {
    PciConfigureBusNumbers(a1);
  }
  PciBridgeFixChildrenResourceHintAlignments(a1);
  PciBridgeSpreadExtraResources(a1, v6, v7, v8);
  if ( v2 )
  {
    PciBridgeUpdateD3Availability((unsigned int *)v2);
  }
}
