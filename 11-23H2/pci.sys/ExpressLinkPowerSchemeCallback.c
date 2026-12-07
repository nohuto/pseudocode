/*
 * XREFs of ExpressLinkPowerSchemeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sState
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 */

__int64 __fastcall ExpressLinkPowerSchemeCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, char *Context)
{
  __int64 v5; // r10
  int v6; // ebx
  bool v7; // zf
  _IO_REMOVE_LOCK *v9; // rbp
  NTSTATUS v10; // r14d
  int v11; // ebx

  v5 = *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 == *(_QWORD *)&SettingGuid->Data1 )
  {
    v5 = *(_QWORD *)GUID_PCIEXPRESS_ASPM_POLICY.Data4 - *(_QWORD *)SettingGuid->Data4;
  }
  if ( v5 || !Value || ValueLength != 4 )
  {
    return 3221225473LL;
  }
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
  v9 = (_IO_REMOVE_LOCK *)**((_QWORD **)Context + 1);
  PciBus_PowerReference((__int64)v9, 5);
  v10 = IoAcquireRemoveLockEx(v9 + 1, 0LL, File, 1u, 0x20u);
  if ( v10 >= 0 )
  {
    if ( v6 )
    {
      v11 = v6 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          ExpressLinkEnableL0sL1State((__int64)Context);
        }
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
    IoReleaseRemoveLockEx(v9 + 1, 0LL, 0x20u);
    KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
    KeLeaveCriticalRegion();
    PciBus_PowerDereference((__int64)v9, 5);
    return 0LL;
  }
  KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
  KeLeaveCriticalRegion();
  PciBus_PowerDereference((__int64)v9, 5);
  return (unsigned int)v10;
}
