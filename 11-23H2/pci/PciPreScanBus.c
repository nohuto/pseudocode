/*
 * XREFs of PciPreScanBus @ 0x1C0053D38
 * Callers:
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciConfigureBusNumbers @ 0x1C0054E78 (PciConfigureBusNumbers.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C0072CE4 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDq @ 0x1C000B5FC (WPP_RECORDER_SF_DDq.c)
 *     PciReadBusNumsRaw @ 0x1C001B614 (PciReadBusNumsRaw.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C002BB0C (WPP_RECORDER_SF_ddq_ea_1C002BB0C.c)
 *     PciPreScanSubtree @ 0x1C0051F18 (PciPreScanSubtree.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0053F90 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C0054A7C (PciPreScanFindAvailableBusNumberRange.c)
 *     PciPreScanTraverseSubtree @ 0x1C005C0A0 (PciPreScanTraverseSubtree.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C00733F8 (PciFpbReleaseBusNumberRange.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0079560 (PciPreScanAssignBusNumbersSubtree.c)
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
  int v13; // eax
  char v14; // dl
  __int64 v15; // rcx
  unsigned __int64 v16; // r15
  __int64 BridgeRaw; // rax
  __int64 v18; // r14
  int v19; // eax
  bool v20; // zf
  __int64 v21; // r12
  __int64 v22; // r8
  char v23; // r13
  unsigned int v24; // r14d
  __int64 v26; // rdx
  __int64 v27; // r15
  int Timeout; // [rsp+20h] [rbp-38h]
  unsigned __int8 v29; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v30; // [rsp+41h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+42h] [rbp-16h]
  __int64 v32; // [rsp+48h] [rbp-10h]
  unsigned __int8 v33; // [rsp+A0h] [rbp+48h] BYREF
  char v34; // [rsp+A8h] [rbp+50h]
  unsigned __int8 v35; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int8 v36; // [rsp+B8h] [rbp+60h] BYREF

  v34 = a2;
  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0LL;
  v30 = 0;
  v33 = 0;
  v5 = *(_QWORD *)(v2 + 32);
  v36 = *(_BYTE *)(a1 + 292);
  v35 = 0;
  v32 = v5;
  AvailableBusNumberRange = PciPreScanFindAvailableBusNumberRange(a1, &v35, &v33);
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    v9 = v33;
    v10 = v35;
  }
  else
  {
    v9 = v33;
    v10 = v35;
    WPP_RECORDER_SF_DDq(*(_QWORD *)(a1 + 864), v6, v7, v8, Timeout);
  }
  if ( v10 > v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_ddq(*(_QWORD *)(a1 + 864), v6, v7, v8, Timeout);
    }
    return 3221225473LL;
  }
  if ( !v10 && !v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 864),
        2u,
        4u,
        0xFu,
        (__int64)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
        a1);
    }
    return 3221225473LL;
  }
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL) + 8LL);
  v12 = *(_QWORD *)(a1 + 144);
  if ( v12 )
  {
    v14 = 0;
    LOBYTE(v8) = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
    v29 = v8;
    v13 = *(_DWORD *)(v12 + 8);
  }
  else
  {
    LOBYTE(v8) = 0;
    v29 = 0;
    v13 = 0;
    v14 = 1;
  }
  v15 = *(_QWORD *)(a1 + 952);
  v16 = 0LL;
  if ( v15 )
  {
    v16 = *(_QWORD *)(v15 + 128);
    v3 = *(_QWORD *)(v15 + 160);
  }
  BridgeRaw = PciPreScanAllocateBridgeRaw(v5, 0, (unsigned __int16)v11, v8, v13, v14, *(_QWORD *)(a1 + 952));
  v18 = BridgeRaw;
  if ( BridgeRaw )
  {
    *(_DWORD *)(BridgeRaw + 116) = 0;
    *(_QWORD *)(a1 + 952) = *(_QWORD *)(BridgeRaw + 104);
    *(_BYTE *)(BridgeRaw + 62) = v29;
    *(_DWORD *)(BridgeRaw + 68) = (v11 << 8) | v29;
    *(_BYTE *)(BridgeRaw + 63) = v36;
    v19 = (v11 << 8) | v36;
    *(_BYTE *)(v18 + 64) = v9;
    *(_DWORD *)(v18 + 72) = v19;
    *(_BYTE *)(v18 + 76) = v10;
    *(_BYTE *)(v18 + 77) = v9;
    v20 = (*(_BYTE *)(a1 + 1200) & 1) == 0;
    *(_BYTE *)(v18 + 136) = *(_BYTE *)(a1 + 1200) & 1;
    if ( !v20 )
      *(_BYTE *)(v18 + 124) = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 64LL), Executive, 0, 0, 0LL);
    }
    v21 = v32;
    PciPreScanSubtree(v32, a1, v18, v9, v34);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 952);
      if ( v16 > *(_QWORD *)(v26 + 128) )
      {
        *(_QWORD *)(v26 + 120) = ~(v16 - 1) & (v16 + *(_QWORD *)(v26 + 120) - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 128LL) = v16;
      }
      v22 = *(_QWORD *)(a1 + 952);
      if ( v3 > *(_QWORD *)(v22 + 160) )
      {
        *(_QWORD *)(v22 + 152) = (v3 + *(_QWORD *)(v22 + 152) - 1LL) & ~(v3 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 160LL) = v3;
      }
    }
    v23 = AvailableBusNumberRange;
    if ( !AvailableBusNumberRange )
    {
      if ( v34 )
      {
        LOBYTE(v22) = v9;
        PciPreScanAssignBusNumbersSubtree(v18, v9 - (unsigned int)v10 + 1, v22, *(_QWORD *)(a1 + 864));
        PciPreScanTraverseSubtree(v18, (unsigned int)PciPreScanCommitBridgeBusNumbers, v21, 0, 0);
        v27 = *(_QWORD *)(a1 + 152);
        if ( v27 )
        {
          do
          {
            if ( *(_BYTE *)(v27 + 48) && (*(_DWORD *)(v27 + 1408) & 0x100LL) != 0 )
            {
              PciReadBusNumsRaw(v21, *(_DWORD *)(v27 + 28), *(_DWORD *)(v27 + 32), &v29, &v36, &v30);
              *(_BYTE *)(v27 + 1088) = v36;
              *(_BYTE *)(v27 + 1089) = v30;
              RtlSetBits((PRTL_BITMAP)(a1 + 304), v36, v30 - v36 + 1);
              RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v36);
              _InterlockedOr64((volatile signed __int64 *)(v27 + 1408), 2uLL);
            }
            v27 = *(_QWORD *)(v27 + 152);
          }
          while ( v27 );
          v9 = v33;
          v10 = v35;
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
    PciPreScanTraverseSubtree(v18, (unsigned int)PciPreScanFreeBridgeRaw, 0, 0, 1);
    v24 = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        WPP_RECORDER_SF_(
          *(_QWORD *)(a1 + 864),
          2u,
          4u,
          0x10u,
          (__int64)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids);
      v10 = v35;
      v9 = v33;
    }
    v23 = AvailableBusNumberRange;
    v24 = -1073741670;
  }
  if ( v23 && !v34 && (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    PciFpbReleaseBusNumberRange(a1 + 1008, v10, v9);
  return v24;
}
