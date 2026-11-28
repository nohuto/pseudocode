/*
 * XREFs of ExpressLinkPowerSchemeCallback @ 0x1C00555A0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C000931C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00097C4 (ExpressLinkEnableL0sState.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0016238 (ExpressLinkEnableL0sL1State.c)
 */

__int64 __fastcall ExpressLinkPowerSchemeCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, char *Context)
{
  __int64 v5; // r10
  int v6; // ebx
  bool v7; // zf
  __int64 v8; // rbp
  NTSTATUS v9; // r14d
  int v10; // ebx

  v5 = *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 == *(_QWORD *)&SettingGuid->Data1 )
    v5 = *(_QWORD *)GUID_PCIEXPRESS_ASPM_POLICY.Data4 - *(_QWORD *)SettingGuid->Data4;
  if ( v5 || !Value || ValueLength != 4 )
    return 3221225473LL;
  v6 = *Value;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(Context + 1528, Executive, 0, 0, 0LL);
  v7 = Context[1524] == 0;
  Context[1525] = v6;
  if ( !v7 )
  {
    KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v8 = **((_QWORD **)Context + 1);
  PciBus_PowerReference(v8, 5);
  v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 32), 0LL, File, 1u, 0x20u);
  if ( v9 >= 0 )
  {
    if ( v6 )
    {
      v10 = v6 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          ExpressLinkEnableL0sL1State((__int64)Context);
      }
      else
      {
        ExpressLinkEnableL0sState((__int64)Context);
      }
    }
    else
    {
      ExpressLinkDisableL0sL1State((__int64)Context);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 32), 0LL, 0x20u);
    KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
    KeLeaveCriticalRegion();
    PciBus_PowerDereference((volatile signed __int32 *)v8, 5);
    return 0LL;
  }
  KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
  KeLeaveCriticalRegion();
  PciBus_PowerDereference((volatile signed __int32 *)v8, 5);
  return (unsigned int)v9;
}
