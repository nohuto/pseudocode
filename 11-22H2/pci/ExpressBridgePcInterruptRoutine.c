/*
 * XREFs of ExpressBridgePcInterruptRoutine @ 0x1C0028954
 * Callers:
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C0028EA0 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x1C0029C60 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002862C (ExpressBridgeFindPcTriggeredDevice.c)
 */

void __fastcall ExpressBridgePcInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  bool v4; // zf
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
        if ( (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          PcTriggeredDevice = ExpressBridgeFindPcTriggeredDevice(*(_QWORD **)(**(_QWORD **)(a1 + 8) + 104LL));
          if ( PcTriggeredDevice )
          {
            *a2 = 1;
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1824), 0, 0) & 8) == 0
              && !_InterlockedExchange((volatile __int32 *)(a1 + 1880), 1) )
            {
              _InterlockedOr64((volatile signed __int64 *)(**(_QWORD **)(a1 + 8) + 728LL), 0x4000000000uLL);
              _InterlockedOr((volatile signed __int32 *)(a1 + 1824), 8u);
              *(_QWORD *)(a1 + 1896) = PcTriggeredDevice;
              *a3 = 1;
              *(_QWORD *)(a1 + 1888) = a1;
              ExInterlockedInsertTailList(&ExpressPcWorkQueue, (PLIST_ENTRY)(a1 + 1864), &SpinLock);
            }
          }
        }
      }
    }
  }
}
