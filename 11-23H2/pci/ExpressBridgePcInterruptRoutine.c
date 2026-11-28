/*
 * XREFs of ExpressBridgePcInterruptRoutine @ 0x1C0028A64
 * Callers:
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C00290A0 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x1C0029E90 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     Feature_3100787000__private_IsEnabledDeviceUsage @ 0x1C000DB7C (Feature_3100787000__private_IsEnabledDeviceUsage.c)
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002873C (ExpressBridgeFindPcTriggeredDevice.c)
 */

void __fastcall ExpressBridgePcInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  bool v4; // zf
  struct _IO_REMOVE_LOCK ***v7; // rdi
  __int64 PcTriggeredDevice; // rbp
  struct _IO_REMOVE_LOCK *v9; // rbx
  __int64 Default; // rax

  v4 = LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) == 0;
  *a2 = 0;
  *a3 = 0;
  if ( !v4 )
  {
    if ( *(_WORD *)(a1 + 82) )
    {
      if ( *(_WORD *)(a1 + 84) )
      {
        v7 = (struct _IO_REMOVE_LOCK ***)(a1 + 8);
        if ( (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          PcTriggeredDevice = ExpressBridgeFindPcTriggeredDevice(*(_QWORD **)&(**v7)[3].Common.RemoveEvent.Header.Lock);
          if ( PcTriggeredDevice )
          {
            *a2 = 1;
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1824), 0, 0) & 8) == 0 )
            {
              if ( (unsigned int)Feature_3100787000__private_IsEnabledDeviceUsage()
                && IoAcquireRemoveLockEx(**v7 + 1, 0LL, File, 1u, 0x20u) < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  v9 = **v7;
                  Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
                  WPP_RECORDER_SF_d(
                    Default,
                    2u,
                    2u,
                    0xBu,
                    (__int64)&WPP_f220247755173a7b644c9bef44d81801_Traceguids,
                    v9[9].Common.IoCount);
                }
              }
              else if ( _InterlockedExchange((volatile __int32 *)(a1 + 1880), 1) )
              {
                if ( (unsigned int)Feature_3100787000__private_IsEnabledDeviceUsage() )
                  IoReleaseRemoveLockEx(**v7 + 1, 0LL, 0x20u);
              }
              else
              {
                _InterlockedOr64(
                  (volatile signed __int64 *)&(**v7)[22].Common.RemoveEvent.Header.WaitListHead.Blink,
                  0x4000000000uLL);
                _InterlockedOr((volatile signed __int32 *)(a1 + 1824), 8u);
                *a3 = 1;
                *(_QWORD *)(a1 + 1896) = PcTriggeredDevice;
                *(_QWORD *)(a1 + 1888) = a1;
                ExInterlockedInsertTailList(&ExpressPcWorkQueue, (PLIST_ENTRY)(a1 + 1864), &SpinLock);
              }
            }
          }
        }
      }
    }
  }
}
