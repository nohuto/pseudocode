/*
 * XREFs of ExpressBridgePcInterruptRoutine @ 0x1C0025FAC
 * Callers:
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C00264F0 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x1C0027000 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C0025C70 (ExpressBridgeFindPcTriggeredDevice.c)
 */

void __fastcall ExpressBridgePcInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  bool v4; // zf
  __int64 v7; // rcx
  __int64 PcTriggeredDevice; // rdx

  v4 = LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) == 0;
  *a2 = 0;
  *a3 = 0;
  if ( !v4 )
  {
    if ( *(_WORD *)(a1 + 82) )
    {
      if ( *(_WORD *)(a1 + 84) )
      {
        v7 = **(_QWORD **)(a1 + 8);
        if ( (*(_BYTE *)(*(_QWORD *)(v7 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          PcTriggeredDevice = ExpressBridgeFindPcTriggeredDevice(*(_QWORD **)(v7 + 104));
          if ( PcTriggeredDevice )
          {
            *a2 = 1;
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1784), 0, 0) & 8) == 0
              && !_InterlockedExchange((volatile __int32 *)(a1 + 1840), 1) )
            {
              _InterlockedOr64((volatile signed __int64 *)(**(_QWORD **)(a1 + 8) + 728LL), 0x4000000000uLL);
              _InterlockedOr((volatile signed __int32 *)(a1 + 1784), 8u);
              *(_QWORD *)(a1 + 1856) = PcTriggeredDevice;
              *a3 = 1;
              *(_QWORD *)(a1 + 1848) = a1;
              ExInterlockedInsertTailList(&ExpressPcWorkQueue, (PLIST_ENTRY)(a1 + 1824), &SpinLock);
            }
          }
        }
      }
    }
  }
}
