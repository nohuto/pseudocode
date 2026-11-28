/*
 * XREFs of ExpressAspmStateOverrideCallback @ 0x1C0055460
 * Callers:
 *     <none>
 * Callees:
 *     ExpressLinkDisableL0sL1State @ 0x1C000931C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00097C4 (ExpressLinkEnableL0sState.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0016238 (ExpressLinkEnableL0sL1State.c)
 */

__int64 __fastcall ExpressAspmStateOverrideCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, char *Context)
{
  __int64 v5; // r9
  int v6; // esi
  struct _IO_REMOVE_LOCK *v7; // r14
  NTSTATUS v8; // ebx
  int v9; // ecx
  int v11; // ecx

  v5 = *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 == *(_QWORD *)&SettingGuid->Data1 )
    v5 = *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4 - *(_QWORD *)SettingGuid->Data4;
  if ( v5 || !Value || ValueLength != 4 )
    return 3221225473LL;
  v6 = *Value;
  v7 = (struct _IO_REMOVE_LOCK *)**((_QWORD **)Context + 1);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(Context + 1528, Executive, 0, 0, 0LL);
  v8 = IoAcquireRemoveLockEx(v7 + 1, 0LL, File, 1u, 0x20u);
  if ( v8 >= 0 )
  {
    if ( v6 )
    {
      if ( v6 != 1 )
        goto LABEL_10;
      Context[1524] = 1;
    }
    else
    {
      v9 = (unsigned __int8)Context[1525];
      Context[1524] = 0;
      if ( !v9 )
      {
        ExpressLinkDisableL0sL1State((__int64)Context);
        goto LABEL_10;
      }
      v11 = v9 - 1;
      if ( !v11 )
      {
        ExpressLinkEnableL0sState((__int64)Context);
        goto LABEL_10;
      }
      if ( v11 != 1 )
      {
LABEL_10:
        IoReleaseRemoveLockEx(v7 + 1, 0LL, 0x20u);
        KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
        KeLeaveCriticalRegion();
        return 0LL;
      }
    }
    ExpressLinkEnableL0sL1State((__int64)Context);
    goto LABEL_10;
  }
  KeSetEvent((PRKEVENT)(Context + 1528), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}
