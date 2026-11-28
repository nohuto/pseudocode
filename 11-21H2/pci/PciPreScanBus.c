/*
 * XREFs of PciPreScanBus @ 0x1C00585CC
 * Callers:
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciConfigureBusNumbers @ 0x1C0056BC8 (PciConfigureBusNumbers.c)
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C006F260 (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     PciReadBusNumsRaw @ 0x1C0007FC8 (PciReadBusNumsRaw.c)
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDq @ 0x1C000AA6C (WPP_RECORDER_SF_DDq.c)
 *     WPP_RECORDER_SF_ddq @ 0x1C0028494 (WPP_RECORDER_SF_ddq_ea_1C0028494.c)
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0056F3C (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanFindAvailableBusNumberRange @ 0x1C0058820 (PciPreScanFindAvailableBusNumberRange.c)
 *     PciPreScanTraverseSubtree @ 0x1C005E230 (PciPreScanTraverseSubtree.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C006F7DC (PciFpbReleaseBusNumberRange.c)
 *     PciPreScanAssignBusNumbersSubtree @ 0x1C0073A60 (PciPreScanAssignBusNumbersSubtree.c)
 */

__int64 __fastcall PciPreScanBus(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r15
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
  unsigned __int64 v17; // r13
  __int64 BridgeRaw; // rax
  __int64 v19; // r14
  int v20; // eax
  bool v21; // zf
  char v22; // r12
  _QWORD *v23; // r8
  unsigned int v24; // r14d
  __int64 v26; // r13
  __int64 v27; // r15
  int Timeout; // [rsp+20h] [rbp-38h]
  unsigned __int8 v29; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v30; // [rsp+41h] [rbp-17h] BYREF
  char AvailableBusNumberRange; // [rsp+42h] [rbp-16h]
  int v32[2]; // [rsp+48h] [rbp-10h]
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
  *(_QWORD *)v32 = v5;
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
        (__int64)&WPP_9210f63625053a5bfa348b497fdb6ab8_Traceguids,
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
    v29 = v13;
    v14 = *(_DWORD *)(v12 + 8);
  }
  else
  {
    v13 = 0;
    v29 = 0;
    v14 = 0;
    v15 = 1;
  }
  v16 = *(_QWORD *)(a1 + 952);
  v17 = 0LL;
  if ( v16 )
  {
    v17 = *(_QWORD *)(v16 + 120);
    v3 = *(_QWORD *)(v16 + 152);
  }
  BridgeRaw = PciPreScanAllocateBridgeRaw(v5, 0LL, v11, v13, v14, v15, *(__int64 **)(a1 + 952));
  v19 = BridgeRaw;
  if ( BridgeRaw )
  {
    *(_DWORD *)(BridgeRaw + 116) = 0;
    *(_QWORD *)(a1 + 952) = *(_QWORD *)(BridgeRaw + 104);
    *(_BYTE *)(BridgeRaw + 62) = v29;
    *(_DWORD *)(BridgeRaw + 68) = (v11 << 8) | v29;
    *(_BYTE *)(BridgeRaw + 63) = v36;
    v20 = (v11 << 8) | v36;
    *(_BYTE *)(v19 + 64) = v9;
    *(_DWORD *)(v19 + 72) = v20;
    *(_BYTE *)(v19 + 76) = v10;
    *(_BYTE *)(v19 + 77) = v9;
    v21 = (*(_BYTE *)(a1 + 1200) & 1) == 0;
    *(_BYTE *)(v19 + 136) = *(_BYTE *)(a1 + 1200) & 1;
    if ( !v21 )
      *(_BYTE *)(v19 + 124) = 1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 168LL), Executive, 0, 0, 0LL);
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 1016) + 64LL), Executive, 0, 0, 0LL);
    }
    v22 = v34;
    PciPreScanSubtree(*(__int64 *)v32, a1, v19, v9, v34);
    if ( (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    {
      v23 = *(_QWORD **)(a1 + 952);
      if ( v17 > v23[15] )
      {
        v23[14] = (v17 + v23[14] - 1LL) & ~(v17 - 1);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 120LL) = v17;
        v23 = *(_QWORD **)(a1 + 952);
      }
      if ( v3 > v23[19] )
      {
        v23[18] = ~(v3 - 1) & (v3 + v23[18] - 1LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 952) + 152LL) = v3;
      }
    }
    if ( !AvailableBusNumberRange )
    {
      if ( v22 )
      {
        LOBYTE(v23) = v9;
        PciPreScanAssignBusNumbersSubtree(v19, v9 - (unsigned int)v10 + 1, v23, *(_QWORD *)(a1 + 864));
        v26 = *(_QWORD *)v32;
        PciPreScanTraverseSubtree(v19, (unsigned int)PciPreScanCommitBridgeBusNumbers, v32[0], 0, 0);
        v27 = *(_QWORD *)(a1 + 152);
        if ( v27 )
        {
          do
          {
            if ( *(_BYTE *)(v27 + 48) && (*(_DWORD *)(v27 + 1408) & 0x100LL) != 0 )
            {
              PciReadBusNumsRaw(v26, *(_DWORD *)(v27 + 28), *(_DWORD *)(v27 + 32), &v29, &v36, &v30);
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
    PciPreScanTraverseSubtree(v19, (unsigned int)PciPreScanFreeBridgeRaw, 0, 0, 1);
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
          (__int64)&WPP_9210f63625053a5bfa348b497fdb6ab8_Traceguids);
      v10 = v35;
      v9 = v33;
    }
    v22 = v34;
    v24 = -1073741670;
  }
  if ( AvailableBusNumberRange && !v22 && (*(_DWORD *)(a1 + 1200) & 1) != 0 )
    PciFpbReleaseBusNumberRange(a1 + 1008, v10, v9);
  return v24;
}
