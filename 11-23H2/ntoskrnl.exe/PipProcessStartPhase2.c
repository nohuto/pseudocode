/*
 * XREFs of PipProcessStartPhase2
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     IopAllocateLegacyBootResources
 *     IopDoDeferredSetInterfaceState
 *     IoRequestDeviceEject
 *     McTemplateK0dz_EtwWriteTransfer
 *     PipSetDevNodeState
 *     PnpRequestDeviceRemoval
 *     PnpUpdateRebootRequiredReason
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileCommitTransitioningDock
 */

__int64 __fastcall PipProcessStartPhase2(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // r8
  int v7; // eax
  unsigned int v8; // ebp

  if ( (byte_140C0E20B & 0x10) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Start,
      a3,
      2,
      *(const wchar_t **)(a1 + 48));
  }
  v4 = *(_DWORD *)(a1 + 392);
  if ( *(_DWORD *)(a1 + 568) )
  {
    if ( v4 >= 0 )
    {
      PpProfileCommitTransitioningDock(a1, 2);
LABEL_5:
      IopDoDeferredSetInterfaceState(a1);
      if ( !IopBootConfigsReserved )
      {
        v7 = *(_DWORD *)(a1 + 448);
        if ( v7 != -1 )
        {
          if ( v7 == 1 )
          {
            IopAllocateLegacyBootResources(2LL, *(_DWORD *)(a1 + 452));
          }
          IopAllocateLegacyBootResources(*(unsigned int *)(a1 + 448), *(_DWORD *)(a1 + 452));
        }
      }
      PipSetDevNodeState(a1, 777);
      goto LABEL_7;
    }
    PpProfileCancelHardwareProfileTransition();
  }
  else if ( v4 >= 0 )
  {
    goto LABEL_5;
  }
  if ( v4 == -1073741102 )
  {
    v8 = 14;
    PnpUpdateRebootRequiredReason(*(_QWORD *)(a1 + 48), a2, 0x40000000LL);
  }
  else
  {
    v8 = 10;
  }
  PnpRequestDeviceRemoval(a1, 0, v8, v4);
  if ( *(_DWORD *)(a1 + 568) )
  {
    IoRequestDeviceEject(*(PDEVICE_OBJECT *)(a1 + 32));
  }
LABEL_7:
  if ( (byte_140C0E20B & 0x10) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      *(_QWORD *)(a1 + 48),
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Stop,
      v5,
      2,
      *(const wchar_t **)(a1 + 48));
  }
  return (unsigned int)v4;
}
