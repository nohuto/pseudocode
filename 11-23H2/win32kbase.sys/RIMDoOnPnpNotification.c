/*
 * XREFs of RIMDoOnPnpNotification
 * Callers:
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceNotifyAsyncWorkItem
 *     RIMDiscoverSpecificDevice
 *     RIMOnPnpNotification
 *     RIMVirtDeviceClassNotifyAsyncWorkItem
 *     RIMVirtDeviceNotifyAsyncWorkItem
 *     RIMVirtDeviceRootPnpEndSyncAsyncWorkItem
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     RIMFreeDev
 *     rimOnPnpArrived
 *     rimOnPnpQueryRemove
 *     rimOnPnpRemoveCancelled
 *     rimOnPnpRemoveComplete
 *     rimOnPnpRemoveCompleteInUserCrit
 *     rimQueueRimDevChangeAsyncWorkItem
 */

__int64 __fastcall RIMDoOnPnpNotification(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // esi
  int v7; // r8d
  __int64 v8; // rdx
  _QWORD *v9; // rcx

  if ( (*(_DWORD *)(a2 + 184) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1061);
  }
  if ( *(_QWORD *)(a1 + 32) != PsGetCurrentProcess(a1, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1062);
  }
  v5 = *(_DWORD *)(a2 + 184);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    v6 = rimOnPnpArrived(a1, a2, -1LL);
    if ( v6 >= 0 )
    {
      v7 = 2;
      v8 = a2;
      v9 = (_QWORD *)a1;
      if ( (*(_DWORD *)(a2 + 184) & 0x40) != 0 )
      {
        rimDoRimDevChange(a1, a2, 2LL);
        return (unsigned int)v6;
      }
LABEL_17:
      rimQueueRimDevChangeAsyncWorkItem(v9, v8, v7);
    }
  }
  else
  {
    if ( (v5 & 2) != 0 )
    {
      rimOnPnpQueryRemove(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 184) & 4) != 0 )
    {
      rimOnPnpRemoveCancelled(a1, a2);
      *(_DWORD *)(a2 + 184) |= 1u;
      rimOnPnpArrived(a1, a2, -1LL);
    }
    if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
    {
      v6 = rimOnPnpRemoveComplete(a1, a2);
      if ( v6 >= 0 )
      {
        v8 = a2;
        v9 = (_QWORD *)a1;
        if ( (*(_DWORD *)(a2 + 184) & 0x40) == 0 )
        {
          v7 = 3;
          goto LABEL_17;
        }
        if ( (unsigned int)rimOnPnpRemoveCompleteInUserCrit(a1, a2) )
        {
          rimDoRimDevChange(a1, a2, 3LL);
          RIMFreeDev(a1, a2);
        }
      }
    }
  }
  return (unsigned int)v6;
}
