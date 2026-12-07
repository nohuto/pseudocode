/*
 * XREFs of PciPreScanBus
 * Callers:
 *     PciConfigureBusNumbers
 *     PciFpbConfigureChildrenBusNumbers
 *     PciScanBus
 * Callees:
 *     PciFpbReleaseBusNumberRange
 *     PciPreScanAllocateBridgeRaw
 *     PciPreScanAssignBusNumbersSubtree
 *     PciPreScanFindAvailableBusNumberRange
 *     PciPreScanSubtree
 *     PciPreScanTraverseSubtree
 *     PciReadBusNumsRaw
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DDq
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall PciPreScanBus(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r13
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int8 v9; // di
  unsigned __int8 v10; // si
  int v11; // r12d
  __int64 v12; // rcx
  unsigned __int8 v13; // r9
  unsigned int v14; // eax
  char v15; // dl
  __int64 v16; // rcx
  unsigned __int64 v17; // r15
  char *BridgeRaw; // rax
  __int64 v19; // r14
  int v20; // eax
  bool v21; // zf
  __int64 v22; // r12
  char v23; // r13
  unsigned int v24; // r14d
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r15
  int Timeout; // [rsp+20h] [rbp-38h]
  unsigned __int8 v30; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v31; // [rsp+41h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+42h] [rbp-16h]
  __int64 v33; // [rsp+48h] [rbp-10h]
  unsigned __int8 v34; // [rsp+A0h] [rbp+48h] BYREF
  char v35; // [rsp+A8h] [rbp+50h]
  unsigned __int8 v36; // [rsp+B0h] [rbp+58h] BYREF
  char v37; // [rsp+B8h] [rbp+60h] BYREF

  v35 = a2;
  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0LL;
  v31 = 0;
  v34 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v37 = *(_BYTE *)(a1 + 292);
  v36 = 0;
  v33 = v5;
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, &v36, &v34);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
  {
    v9 = v34;
    v10 = v36;
  }
  else
  {
    v9 = v34;
    v10 = v36;
    WPP_RECORDER_SF_DDq(*(PVOID *)(a1 + 864), v6, v7, v8, Timeout);
  }
  if ( v10 > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_ddq(*(PVOID *)(a1 + 864), v6, v7, v8, Timeout);
    }
    return 3221225473LL;
  }
  if ( !v10 && !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a1 + 864),
        2u,
        4u,
        0xFu,
        (LPGUID)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL);
  v12 = *(_QWORD *)(a1 + 144);
  if ( v12 )
  {
    v15 = 0;
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
    v30 = v13;
    v14 = *(_DWORD *)(v12 + 8);
  }
  else
  {
    v13 = 0;
    v30 = 0;
    v14 = 0;
    v15 = 1;
  }
  v16 = *(_QWORD *)(a1 + 952);
  v17 = 0LL;
  if ( v16 )
  {
    v17 = *(_QWORD *)(v16 + 128);
    v3 = *(_QWORD *)(v16 + 160);
  }
  BridgeRaw = PciPreScanAllocateBridgeRaw(v5, 0LL, v11, v13, v14, v15, *(__int64 **)(a1 + 952));
  v19 = (__int64)BridgeRaw;
  if ( BridgeRaw )
  {
    *((_DWORD *)BridgeRaw + 29) = 0;
    *(_QWORD *)(a1 + 952) = *((_QWORD *)BridgeRaw + 13);
    BridgeRaw[62] = v30;
    *((_DWORD *)BridgeRaw + 17) = (v11 << 8) | v30;
    BridgeRaw[63] = v37;
    v20 = (v11 << 8) | (unsigned __int8)v37;
    *(_BYTE *)(v19 + 64) = v9;
    *(_DWORD *)(v19 + 72) = v20;
    *(_BYTE *)(v19 + 76) = v10;
    *(_BYTE *)(v19 + 77) = v9;
    v21 = (*(_BYTE *)(a1 + 1200) & 1) == 0;
    *(_BYTE *)(v19 + 136) = *(_BYTE *)(a1 + 1200) & 1;
    if ( !v21 )
    {
      *(_BYTE *)(v19 + 124) = 1;
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 64LL), Executive, 0, 0, 0LL);
    }
    v22 = v33;
    PciPreScanSubtree(v33, a1, v19, v9, v35);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 952);
      if ( v17 > *(_QWORD *)(v26 + 128) )
      {
        *(_QWORD *)(v26 + 120) = ~(v17 - 1) & (v17 + *(_QWORD *)(v26 + 120) - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 128LL) = v17;
      }
      v27 = *(_QWORD *)(a1 + 952);
      if ( v3 > *(_QWORD *)(v27 + 160) )
      {
        *(_QWORD *)(v27 + 152) = (v3 + *(_QWORD *)(v27 + 152) - 1LL) & ~(v3 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 160LL) = v3;
      }
    }
    v23 = AvailableBusNumberRange;
    if ( !AvailableBusNumberRange )
    {
      if ( v35 )
      {
        PciPreScanAssignBusNumbersSubtree(v19, v9 - v10 + 1, v9, *(_QWORD *)(a1 + 864));
        PciPreScanTraverseSubtree(
          v19,
          (void (__fastcall *)(__int64, __int64, __int64))PciPreScanCommitBridgeBusNumbers,
          v22,
          0LL,
          0);
        v28 = *(_QWORD *)(a1 + 152);
        if ( v28 )
        {
          do
          {
            if ( *(_BYTE *)(v28 + 48) && (*(_DWORD *)(v28 + 1408) & 0x100LL) != 0 )
            {
              PciReadBusNumsRaw(v22, *(_DWORD *)(v28 + 28), *(_DWORD *)(v28 + 32), &v30, (unsigned __int8 *)&v37, &v31);
              *(_BYTE *)(v28 + 1088) = v37;
              *(_BYTE *)(v28 + 1089) = v31;
              RtlSetBits((PRTL_BITMAP)(a1 + 304), (unsigned __int8)v37, v31 - (unsigned __int8)v37 + 1);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), (unsigned __int8)v37);
              _InterlockedOr64((volatile signed __int64 *)(v28 + 1408), 2uLL);
            }
            v28 = *(_QWORD *)(v28 + 152);
          }
          while ( v28 );
          v9 = v34;
          v10 = v36;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1016) + 64LL), 0, 0);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 1016) + 168LL), 0, 0);
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
    PciPreScanTraverseSubtree(v19, (void (__fastcall *)(__int64, __int64, __int64))PciPreScanFreeBridgeRaw, 0LL, 0LL, 1);
    v24 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 864), 2u, 4u, 0x10u, (LPGUID)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids);
      }
      v10 = v36;
      v9 = v34;
    }
    v23 = AvailableBusNumberRange;
    v24 = -1073741670;
  }
  if ( v23 && !v35 && (*(_DWORD *)(a1 + 1200) & 1) != 0 )
  {
    PciFpbReleaseBusNumberRange(a1 + 1008, v10, v9);
  }
  return v24;
}
