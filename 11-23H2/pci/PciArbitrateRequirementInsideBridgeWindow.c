/*
 * XREFs of PciArbitrateRequirementInsideBridgeWindow @ 0x1C0059EB0
 * Callers:
 *     PciMemoryArbiter_QueryArbitrate @ 0x1C0059E20 (PciMemoryArbiter_QueryArbitrate.c)
 *     PciIoArbiter_QueryArbitrate @ 0x1C0059E70 (PciIoArbiter_QueryArbitrate.c)
 *     PciBridgeGetRequirementsForDevice @ 0x1C0067EE8 (PciBridgeGetRequirementsForDevice.c)
 * Callees:
 *     PciIsFixedRequirement @ 0x1C002C4DC (PciIsFixedRequirement.c)
 *     PciRequirementInsideWindow @ 0x1C0064F8C (PciRequirementInsideWindow.c)
 */

bool __fastcall PciArbitrateRequirementInsideBridgeWindow(
        __int64 a1,
        __int64 a2,
        struct _IO_RESOURCE_DESCRIPTOR *a3,
        unsigned int a4)
{
  char v5; // bl
  __int64 v6; // r8
  unsigned __int8 Type; // al
  unsigned __int16 Flags; // ax
  unsigned int v12; // ebp

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 144);
  if ( !v6 )
    return 1;
  if ( *(_BYTE *)(v6 + 12) == 2 )
    return *(void **)(a2 + 8) == WPP_MAIN_CB.Dpc.DpcData;
  if ( (*(_DWORD *)(v6 + 916) & 4) == 0 )
    return 1;
  if ( *(void **)(a2 + 8) != WPP_MAIN_CB.Dpc.DpcData )
    return 0;
  Type = a3->Type;
  if ( Type == 1 )
  {
    if ( *(_BYTE *)(v6 + 80) || (a3->Flags & 0x180) == 0 )
      goto LABEL_19;
LABEL_18:
    v5 = 1;
    goto LABEL_19;
  }
  if ( Type == 3 || Type == 7 )
  {
    Flags = a3->Flags;
    v5 = 0;
    if ( (Flags & 0xC0) != 0 && (!*(_BYTE *)(v6 + 16) || (Flags & 4) != 0 && !*(_BYTE *)(v6 + 48)) )
      goto LABEL_18;
  }
LABEL_19:
  v12 = 0;
  if ( !a4 )
    return v5;
  while ( ((a3->Type - 1) & 0xF9) != 0 || a3->Type == 5 || !PciIsFixedRequirement(a3) )
  {
LABEL_31:
    ++v12;
    ++a3;
    if ( v12 >= a4 )
      return v5;
  }
  if ( a3->Type == 1 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 696LL, a3) )
    v5 = 1;
  if ( ((a3->Type - 3) & 0xFB) != 0
    || !(unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 656LL, a3)
    && ((a3->Flags & 4) == 0 || !(unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 676LL, a3)) )
  {
    if ( v5 )
      return v5;
    goto LABEL_31;
  }
  return 1;
}
