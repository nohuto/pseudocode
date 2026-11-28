/*
 * XREFs of ExpressBridgeProcessLinkForPowerManagement @ 0x1C0065A0C
 * Callers:
 *     PciProcessBus @ 0x1C0054CC8 (PciProcessBus.c)
 * Callees:
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C001414C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C001443C (ExpressLinkDisableL0sL1State.c)
 *     ExpressOverrideLinkPowerManagement @ 0x1C0066074 (ExpressOverrideLinkPowerManagement.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C00661C0 (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1C0066688 (ExpressUpdateBaselineLinkPowerManagementSupport.c)
 *     ExpressUpdateBaselineVersion @ 0x1C0066754 (ExpressUpdateBaselineVersion.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C0066890 (ExpressUpdateReceiveLaneExitLatency.c)
 */

__int64 __fastcall ExpressBridgeProcessLinkForPowerManagement(__int64 a1)
{
  struct _KEVENT *Flink; // rdi
  struct _KEVENT *v4; // rsi
  struct _KEVENT *v5; // rcx
  unsigned int *v6; // rcx
  int v7; // edx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) != 0 )
      return 3221225659LL;
    Flink = **(struct _KEVENT ***)(a1 + 8);
    KeEnterCriticalRegion();
    v4 = Flink + 7;
    KeWaitForSingleObject(&Flink[7], Executive, 0, 0, 0LL);
    v5 = Flink + 7;
    if ( Flink[6].Header.WaitListHead.Flink )
    {
      KeSetEvent(v5, 0, 0);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x100) != 0 )
        goto LABEL_7;
      if ( (int)ExpressBridgeEnableCommonClockConfiguration(a1) >= 0 )
        ExpressUpdateReceiveLaneExitLatency(a1 + 1728);
      if ( (unsigned __int8)ExpressOverrideLinkPowerManagement(a1) )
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
          Flink = (struct _KEVENT *)Flink[6].Header.WaitListHead.Flink;
          if ( !Flink )
            break;
          v6 = (unsigned int *)Flink[8].Header.WaitListHead.Flink;
          if ( v6 && *v6 <= 7 )
          {
            v7 = 163;
            if ( _bittest(&v7, *v6) )
              ExpressPortInitializeLinkPowerManagement(v6, a1 + 1848, a1 + 1849, a1 + 1852);
          }
        }
        KeSetEvent(v4, 0, 0);
        KeLeaveCriticalRegion();
        ExpressUpdateBaselineLinkPowerManagementSupport(a1, a1 + 1848, a1 + 1849);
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
