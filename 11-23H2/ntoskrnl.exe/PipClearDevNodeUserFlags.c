/*
 * XREFs of PipClearDevNodeUserFlags
 * Callers:
 *     IopRemoveDevice
 *     PiDevCfgProcessDevice
 *     PiProcessNewDeviceNode
 *     PiProcessQueryDeviceState
 *     PnpCancelRemoveLockedDeviceNode
 *     PnpProcessAssignResources
 *     PnpQueryRemoveLockedDeviceNode
 *     PnpRemoveLockedDeviceNode
 *     PnpRestartDeviceNode
 *     PnpTrackQueryRemoveDevices
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 */

char __fastcall PipClearDevNodeUserFlags(__int64 a1, int a2)
{
  int v2; // edi
  int v3; // edx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax

  v2 = *(_DWORD *)(a1 + 400);
  v3 = v2 & ~a2;
  *(_DWORD *)(a1 + 400) = v3;
  if ( (((unsigned __int16)v2 ^ (unsigned __int16)v3) & 0x347) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 48);
    if ( v5 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(a1, v5, 11);
      v7 = *(_DWORD *)(a1 + 400) ^ v2;
      if ( ((*(_BYTE *)(a1 + 400) ^ (unsigned __int8)v2) & 0x40) != 0 )
      {
        LOBYTE(v7) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(_QWORD *)(a1 + 48), 29);
      }
      if ( ((*(_BYTE *)(a1 + 400) ^ (unsigned __int8)v2) & 4) != 0 )
      {
        LOBYTE(v7) = PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v6, *(_QWORD *)(a1 + 48), 30);
      }
    }
  }
  return v7;
}
