/*
 * XREFs of ExpressBridgeProcessLinkForPowerManagement
 * Callers:
 *     PciProcessBus
 * Callees:
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressLinkDisableL0sL1State
 *     ExpressOverrideLinkPowerManagement
 *     ExpressPortInitializeLinkPowerManagement
 *     ExpressUpdateBaselineLinkPowerManagementSupport
 *     ExpressUpdateBaselineVersion
 *     ExpressUpdateReceiveLaneExitLatency
 */

__int64 __fastcall ExpressBridgeProcessLinkForPowerManagement(__int64 a1)
{
  _KEVENT *Flink; // rdi
  _KEVENT *v4; // rsi
  _KEVENT *v5; // rcx
  unsigned int *v6; // rcx
  int v7; // edx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
    {
      return 3221225659LL;
    }
    Flink = **(_KEVENT ***)(a1 + 8);
    KeEnterCriticalRegion();
    v4 = Flink + 7;
    KeWaitForSingleObject(&Flink[7], Executive, 0, 0, 0LL);
    v5 = Flink + 7;
    if ( Flink[6].Header.WaitListHead.Flink )
    {
      KeSetEvent(v5, 0, 0);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x100) != 0 )
      {
        goto LABEL_7;
      }
      if ( (int)ExpressBridgeEnableCommonClockConfiguration(a1) >= 0 )
      {
        ExpressUpdateReceiveLaneExitLatency(a1 + 1728);
      }
      if ( ExpressOverrideLinkPowerManagement(a1) )
      {
LABEL_7:
        *(_DWORD *)(a1 + 1852) |= 0x20002u;
        *(_WORD *)(a1 + 1848) = 257;
      }
      else
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&Flink[7], Executive, 0, 0, 0LL);
        while ( 1 )
        {
          Flink = (_KEVENT *)Flink[6].Header.WaitListHead.Flink;
          if ( !Flink )
          {
            break;
          }
          v6 = (unsigned int *)Flink[8].Header.WaitListHead.Flink;
          if ( v6 && *v6 <= 7 )
          {
            v7 = 163;
            if ( _bittest(&v7, *v6) )
            {
              ExpressPortInitializeLinkPowerManagement(
                (__int64)v6,
                (_BYTE *)(a1 + 1848),
                (_BYTE *)(a1 + 1849),
                (_DWORD *)(a1 + 1852));
            }
          }
        }
        KeSetEvent(v4, 0, 0);
        KeLeaveCriticalRegion();
        ExpressUpdateBaselineLinkPowerManagementSupport(a1, (_BYTE *)(a1 + 1848), (_BYTE *)(a1 + 1849));
        ExpressUpdateBaselineVersion(a1);
      }
      ExpressLinkDisableL0sL1State(a1);
    }
    else
    {
      KeSetEvent(v5, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
  return 0LL;
}
