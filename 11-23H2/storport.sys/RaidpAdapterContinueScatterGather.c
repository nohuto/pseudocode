/*
 * XREFs of RaidpAdapterContinueScatterGather
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRequestComplete
 *     RaidUpdateZoneIoMetadata
 *     RaidXrbSetDataBufferAddress
 */

void __fastcall RaidpAdapterContinueScatterGather(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  int v6; // esi
  __int64 v7; // rax
  _DEVICE_OBJECT *v8; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  a4[14] = a3;
  a4[27] = v4;
  if ( (int)RaidXrbSetDataBufferAddress(a4, v4, 0) < 0 )
  {
    *(_BYTE *)(a4[21] + 3LL) = 48;
    v7 = a4[21];
    if ( *(_BYTE *)(v7 + 2) == 40 )
    {
      *(_DWORD *)(v7 + 44) = -1073741670;
    }
    else
    {
      *(_DWORD *)(v7 + 64) = -1073741670;
    }
    RaidUpdateZoneIoMetadata(a4[28], 0LL, (__int64)a4);
    goto LABEL_11;
  }
  v6 = RaidAdapterPostScatterGatherExecute(v4, (__int64)a4);
  if ( *(_BYTE *)(v4 + 105) )
  {
    v8 = *(_DEVICE_OBJECT **)(v4 + 32);
    *(_BYTE *)(v4 + 105) = 0;
    IoInvalidateDeviceRelations(v8, BusRelations);
  }
  if ( v6 < 0 )
  {
    *(_BYTE *)(a4[21] + 3LL) = 4;
LABEL_11:
    RaidAdapterRequestComplete(v4, (__int64)a4, 1);
  }
}
