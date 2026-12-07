/*
 * XREFs of HaliLocateHiberRanges
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaMarkHiberAdapter
 *     HalpExtEnvMarkHiberRegions
 *     HalpExtMarkHiberPhase
 *     HalpIommuMarkHiberPhase
 *     HalpMmAllocCtxMarkHiberPhase
 *     HalpPciMarkHiberPhase
 *     HalpTimerMarkHiberPhase
 *     PoSetHiberRange
 */

void __fastcall HaliLocateHiberRanges(PVOID MemoryMap)
{
  if ( MemoryMap )
  {
    if ( dword_140C64080 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)((unsigned __int64)(unsigned int)qword_140C64088 >> 12),
        (unsigned __int64)(unsigned int)dword_140C64080 >> 12,
        'mlah');
    }
    if ( dword_140C64260 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)((unsigned __int64)(unsigned int)qword_140C64268 >> 12),
        (unsigned __int64)(unsigned int)dword_140C64260 >> 12,
        'mlah');
    }
    if ( dword_140C64160 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)(qword_140C64168 >> 12),
        (unsigned __int64)(unsigned int)dword_140C64160 >> 12,
        'mlah');
    }
    if ( dword_140C64340 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)(qword_140C64348 >> 12),
        (unsigned __int64)(unsigned int)dword_140C64340 >> 12,
        'mlah');
    }
    HalpPciMarkHiberPhase(MemoryMap);
    HalpIommuMarkHiberPhase(MemoryMap);
    HalpExtEnvMarkHiberRegions(MemoryMap);
    HalpDmaMarkHiberAdapter(MemoryMap);
  }
  else
  {
    HalpMmAllocCtxMarkHiberPhase();
    HalpDmaMarkHiberAdapter(0LL);
    HalpIommuMarkHiberPhase(0LL);
    HalpExtEnvMarkHiberRegions(0LL);
    PoSetHiberRange(0LL, 0x10000u, HalpCR3Root, 0x1000uLL, 'tlah');
    PoSetHiberRange(0LL, 0x10000u, HaliLocateHiberRanges, 0LL, 'tlah');
    HalpExtMarkHiberPhase();
    if ( HalpMceErrorSource )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpMceErrorSource, 0x3CCuLL, 'tlah');
    }
    if ( HalpCmcErrorSource )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpCmcErrorSource, 0x3CCuLL, 'tlah');
    }
    PshedMarkHiberPhase();
    PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(PmAcpiDispatchTable + 8), 0LL, 'clah');
    (*(void (**)(void))(PmAcpiDispatchTable + 32))();
    PoSetHiberRange(0LL, 0x10000u, off_140C01BD0, 0LL, 'clah');
    off_140C01C10[0]();
    if ( HalpMcUpdateMicrocodeFunc )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpMcUpdateMicrocodeFunc, 0LL, 'clah');
    }
    if ( HalpMcUpdateData )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpMcUpdateData, (unsigned int)HalpMcUpdateDataSize, 'clah');
    }
    HalpTimerMarkHiberPhase(0LL);
    HalpReEnableDiagnosticEventsOnResume = HalpDiagnosticEventsRegistered;
    if ( HalpDiagnosticEventsRegistered )
    {
      HalpDiagnosticEventsRegistered = 0;
    }
  }
}
