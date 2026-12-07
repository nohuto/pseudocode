/*
 * XREFs of RaidAdapterRemoveDeviceIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     RaCallMiniportCompleteServiceIrp
 *     RaCheckAllMiniportSystemThreadsExit
 *     RaForwardIrpSynchronous
 *     RaidAdapterDeleteChildren
 *     RaidAdapterDisableDeviceInterface
 *     RaidAdapterDisableMFNDInterface
 *     RaidAdapterDisableNonPoFxMiniportInterface
 *     RaidAdapterDisableRpmbInterface
 *     RaidAdapterReleaseResources
 *     RaidCompleteRequestEx
 *     RaidDeleteAdapter
 *     RaidReleaseAdapterRemoveLockAndWait
 */

__int64 __fastcall RaidAdapterRemoveDeviceIrp(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v4; // rbp
  unsigned int v5; // eax
  _DEVICE_OBJECT *v6; // rsi
  __int64 v7; // r8
  unsigned int v8; // ebx

  RaCallMiniportCompleteServiceIrp(a1);
  v4 = *(_DEVICE_OBJECT **)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 88) - 5;
  v6 = *(_DEVICE_OBJECT **)(a1 + 24);
  *(_DWORD *)(a1 + 88) = 6;
  if ( v5 > 1 )
  {
    RaidAdapterDisableDeviceInterface(a1);
    RaidAdapterDisableMFNDInterface(a1);
    RaidAdapterDisableNonPoFxMiniportInterface(a1);
    RaidAdapterDisableRpmbInterface((UNICODE_STRING *)a1);
    RaidReleaseAdapterRemoveLockAndWait(a1);
    RaidAdapterReleaseResources(a1, (__int64)a2, v7);
  }
  if ( (*(_DWORD *)(a1 + 5920) & 1) != 0 )
  {
    RaCheckAllMiniportSystemThreadsExit(a1);
  }
  RaidAdapterDeleteChildren(a1);
  RaidDeleteAdapter(a1);
  RaForwardIrpSynchronous(v6, a2);
  v8 = RaidCompleteRequestEx(a2, 0, 0);
  IoDetachDevice(v6);
  IoDeleteDevice(v4);
  return v8;
}
