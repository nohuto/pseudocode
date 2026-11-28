/*
 * XREFs of ExpressBridgeProcessLinkForPowerManagement @ 0x1C0054DF8
 * Callers:
 *     PciProcessBus @ 0x1C0056378 (PciProcessBus.c)
 * Callees:
 *     ExpressLinkDisableL0sL1State @ 0x1C000931C (ExpressLinkDisableL0sL1State.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0054C80 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressUpdateBaselineVersion @ 0x1C0054FAC (ExpressUpdateBaselineVersion.c)
 *     ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1C0055078 (ExpressUpdateBaselineLinkPowerManagementSupport.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C0055148 (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1C005529C (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressOverrideLinkPowerManagement @ 0x1C00553B8 (ExpressOverrideLinkPowerManagement.c)
 */

__int64 __fastcall ExpressBridgeProcessLinkForPowerManagement(__int64 a1)
{
  struct _KEVENT *v2; // rbp
  struct _KEVENT *v3; // rcx
  _LIST_ENTRY *i; // rdi
  unsigned int *Blink; // rcx
  int v6; // edx

  if ( (PciSystemWideHackFlags & 0x40) != 0 )
    return 0LL;
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v2 = **(struct _KEVENT ***)(a1 + 8);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
    v3 = v2 + 7;
    if ( v2[6].Header.WaitListHead.Flink )
    {
      KeSetEvent(v3, 0, 0);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x100) != 0 )
        goto LABEL_20;
      if ( (int)ExpressBridgeEnableCommonClockConfiguration(a1, a1 + 1712) >= 0 )
        ExpressUpdateReceiveLaneExitLatency(a1 + 1712);
      if ( (unsigned __int8)ExpressOverrideLinkPowerManagement(a1) )
      {
LABEL_20:
        *(_DWORD *)(a1 + 1812) |= 0x20002u;
        *(_WORD *)(a1 + 1808) = 257;
      }
      else
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
        for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
        {
          Blink = (unsigned int *)i[12].Blink;
          if ( Blink && *Blink <= 7 )
          {
            v6 = 163;
            if ( _bittest(&v6, *Blink) )
              ExpressPortInitializeLinkPowerManagement(Blink, a1 + 1808, a1 + 1809, a1 + 1812);
          }
        }
        KeSetEvent(v2 + 7, 0, 0);
        KeLeaveCriticalRegion();
        ExpressUpdateBaselineLinkPowerManagementSupport(a1, a1 + 1808, a1 + 1809);
        ExpressUpdateBaselineVersion(a1);
      }
      ExpressLinkDisableL0sL1State(a1);
    }
    else
    {
      KeSetEvent(v3, 0, 0);
      KeLeaveCriticalRegion();
    }
    return 0LL;
  }
  return 3221225659LL;
}
