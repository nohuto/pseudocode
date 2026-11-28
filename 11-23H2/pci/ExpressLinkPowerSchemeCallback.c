/*
 * XREFs of ExpressLinkPowerSchemeCallback @ 0x1C0065EB0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C001443C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0014674 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0014944 (ExpressLinkEnableL0sState.c)
 */

__int64 __fastcall ExpressLinkPowerSchemeCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, char *Context)
{
  __int64 v5; // r10
  int v6; // ebx
  __int64 v7; // r8
  bool v8; // zf
  __int64 v10; // rbp
  NTSTATUS v11; // r14d
  int v12; // ebx

  v5 = *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 == *(_QWORD *)&SettingGuid->Data1 )
    v5 = *(_QWORD *)GUID_PCIEXPRESS_ASPM_POLICY.Data4 - *(_QWORD *)SettingGuid->Data4;
  if ( v5 || !Value || ValueLength != 4 )
    return 3221225473LL;
  v6 = *Value;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(Context + 1528, Executive, 0, 0, 0LL);
  v8 = Context[1524] == 0;
  Context[1525] = v6;
  if ( !v8 )
  {
    KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v10 = **((_QWORD **)Context + 1);
  PciBus_PowerReference(v10, 5, v7);
  v11 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 32), 0LL, File, 1u, 0x20u);
  if ( v11 >= 0 )
  {
    if ( v6 )
    {
      v12 = v6 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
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
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 32), 0LL, 0x20u);
    KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
    KeLeaveCriticalRegion();
    PciBus_PowerDereference((volatile signed __int32 *)v10, 5);
    return 0LL;
  }
  KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
  KeLeaveCriticalRegion();
  PciBus_PowerDereference((volatile signed __int32 *)v10, 5);
  return (unsigned int)v11;
}
