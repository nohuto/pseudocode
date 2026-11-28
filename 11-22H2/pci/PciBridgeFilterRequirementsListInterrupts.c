/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts @ 0x1C0067CA4
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C00678E0 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     PciFilterRequirementsListInterrupts @ 0x1C007CF54 (PciFilterRequirementsListInterrupts.c)
 */

void __fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1)
{
  __int64 v1; // rax
  BOOL v2; // r8d

  if ( (*(_DWORD *)(a1 + 920) & 0x4000) == 0 )
  {
    v1 = *(_QWORD *)(a1 + 992);
    v2 = 0;
    if ( v1 )
    {
      if ( *(_DWORD *)v1 == 4
        || *(_DWORD *)v1 == 6
        && (*(_BYTE *)(v1 + 1792)
         || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
         && *(_WORD *)(v1 + 82)
         && *(_WORD *)(v1 + 84)
         && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(v1 + 8) + 136LL) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0)) )
      {
        v2 = 1;
      }
    }
    else
    {
      v2 = *(_BYTE *)(a1 + 12) == 2;
    }
    PciFilterRequirementsListInterrupts(v2);
  }
}
