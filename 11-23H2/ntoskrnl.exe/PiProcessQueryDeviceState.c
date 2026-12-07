/*
 * XREFs of PiProcessQueryDeviceState
 * Callers:
 *     PipProcessStartPhase3
 *     PiProcessRequeryDeviceState
 * Callees:
 *     IopDecDisableableDepends
 *     IopIncDisableableDepends
 *     IopQueryDeviceState
 *     PipClearDevNodeUserFlags
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeUserFlags
 *     PiUpdateDeviceResourceLists
 *     PiUpdateGuestAssignedState
 *     PnpCheckForActiveDependencies
 *     PnpRequestDeviceAction
 *     PnpRequestDeviceRemoval
 *     PoFxActivateDevice
 *     PoFxIdleDevice
 */

__int64 __fastcall PiProcessQueryDeviceState(_QWORD *Object)
{
  __int64 v2; // rbx
  __int16 v3; // di
  int v4; // eax
  unsigned int updated; // esi
  PVOID **v6; // rcx
  unsigned int v8; // r8d
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(v9) = 0;
  P = 0LL;
  v2 = *(_QWORD *)(Object[39] + 40LL);
  PiPnpRtlBeginOperation((__int64 **)&P);
  PoFxActivateDevice(*(_QWORD *)(v2 + 32));
  *(_DWORD *)(v2 + 704) |= 0x100u;
  if ( (int)IopQueryDeviceState(Object, &v9) < 0 )
  {
    updated = 0;
    goto LABEL_15;
  }
  v3 = v9;
  if ( (v9 & 2) != 0 )
  {
    PipSetDevNodeUserFlags(v2, 2);
  }
  else
  {
    PipClearDevNodeUserFlags(v2, 2);
  }
  if ( (v3 & 0x40) != 0 )
  {
    PipSetDevNodeUserFlags(v2, 64);
  }
  else
  {
    PipClearDevNodeUserFlags(v2, 64);
  }
  v4 = *(_DWORD *)(v2 + 400) & 8;
  if ( (v3 & 0x20) != 0 )
  {
    if ( !v4 )
    {
      PipSetDevNodeUserFlags(v2, 8);
      IopIncDisableableDepends(v2);
    }
  }
  else if ( v4 )
  {
    IopDecDisableableDepends(v2);
    PipClearDevNodeUserFlags(v2, 8);
  }
  updated = PiUpdateGuestAssignedState(v2, HIBYTE(v3) & 1);
  if ( (v3 & 9) != 0 )
  {
LABEL_24:
    if ( PnpCheckForActiveDependencies(v2, 3u) )
    {
      v8 = 51;
      goto LABEL_32;
    }
    if ( (v3 & 9) != 0 )
    {
      v8 = (v3 & 1) != 0 ? 29 : 24;
      goto LABEL_32;
    }
    goto LABEL_11;
  }
  if ( (v3 & 4) != 0 )
  {
    if ( (v3 & 0x10) != 0 )
    {
      goto LABEL_28;
    }
    goto LABEL_24;
  }
LABEL_11:
  if ( (v3 & 0x10) == 0 )
  {
    if ( (v3 & 4) == 0 )
    {
      if ( (v3 & 0x80u) != 0 )
      {
        updated = PiUpdateDeviceResourceLists((_QWORD *)v2);
      }
      goto LABEL_15;
    }
    v8 = 43;
LABEL_32:
    PnpRequestDeviceRemoval(v2, 0, v8, 0);
    updated = -1073741823;
    goto LABEL_15;
  }
LABEL_28:
  v9 = 0LL;
  if ( (v3 & 4) != 0 )
  {
    LOBYTE(v9) = 1;
  }
  PnpRequestDeviceAction(Object, 0LL, 0LL, 0LL);
LABEL_15:
  PoFxIdleDevice(*(_QWORD *)(v2 + 32));
  v6 = (PVOID **)P;
  *(_DWORD *)(v2 + 704) &= ~0x100u;
  if ( v6 )
  {
    PiPnpRtlEndOperation(v6);
  }
  return updated;
}
