/*
 * XREFs of RaidAdapterRescanBus
 * Callers:
 *     RaidAdapterQueryDeviceRelationsIrp
 * Callees:
 *     memset_0
 *     RaCallMiniportAdapterControl
 *     RaidAdapterEnumerateBus
 *     RaidAdapterTargetedRescan
 *     RaidBusEnumeratorProcessModifiedNodes
 *     RaidDeleteBusEnumerator
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterRescanBus(__int64 a1, int *a2, _BYTE *a3)
{
  char v3; // r13
  char v4; // bl
  bool v5; // bp
  __int64 v9; // r8
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ebx
  int v14; // eax
  bool v15; // zf
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v19[112]; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD v20[3]; // [rsp+98h] [rbp-40h] BYREF

  v3 = *(_BYTE *)(a1 + 106);
  v4 = 0;
  v5 = 0;
  if ( !v3 && (*(_BYTE *)(a1 + 104) & 0x40) == 0 )
  {
    return 0LL;
  }
  memset_0(v19, 0, sizeof(v19));
  v18 = a1;
  v10 = 0;
  v20[1] = v20;
  v20[0] = v20;
  v11 = 1LL;
  if ( v3 )
  {
    *(_BYTE *)(a1 + 106) = 0;
    *(_QWORD *)(a1 + 4200) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( (unsigned int)RaidIsAdapterControlSupported(a1, 11) )
    {
      RaCallMiniportAdapterControl(a1 + 336, 11LL, 0LL);
    }
    v13 = *(_DWORD *)(a1 + 4760);
    v14 = RaidAdapterEnumerateBus((unsigned __int8 *)a1, v12, &v18);
    v11 = 1LL;
    v15 = v13 == *(_DWORD *)(a1 + 4760);
    v10 = v14;
    v4 = 1;
    v5 = !v15;
  }
  if ( (*(_BYTE *)(a1 + 104) & 0x40) != 0 )
  {
    if ( v5 )
    {
      if ( (*(_DWORD *)(a1 + 4764) & 4) != 0 && (*(_DWORD *)(a1 + 4768) & 1) != 0 && *(_QWORD *)(a1 + 4816) )
      {
        RtlSetBit((PRTL_BITMAP)(a1 + 4800), *(unsigned __int8 *)(*(_QWORD *)(a1 + 4776) + 8LL));
      }
    }
    else
    {
      v17 = RaidAdapterTargetedRescan(a1, 1LL, &v18, v4);
      if ( !v4 )
      {
        v10 = v17;
      }
      if ( a2 )
      {
        *a2 = v17;
      }
      if ( a3 )
      {
        *a3 = 1;
      }
    }
  }
  if ( v10 >= 0 )
  {
    RaidBusEnumeratorProcessModifiedNodes(&v18, v11, v9);
  }
  RaidDeleteBusEnumerator((__int64)&v18);
  return (unsigned int)v10;
}
