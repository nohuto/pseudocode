/*
 * XREFs of PciBus_Start @ 0x1C0053D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciBus_ArmForWake @ 0x1C0018458 (PciBus_ArmForWake.c)
 *     PciInitializeArbiters @ 0x1C004849C (PciInitializeArbiters.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 *     PciCancelStateTransition @ 0x1C0053280 (PciCancelStateTransition.c)
 *     PciProgramMemoryArbiter @ 0x1C00540A4 (PciProgramMemoryArbiter.c)
 *     PciProgramIoArbiter @ 0x1C00544D0 (PciProgramIoArbiter.c)
 *     BusPowerRegisterPep @ 0x1C0054748 (BusPowerRegisterPep.c)
 *     PciRootSetCustomProperties @ 0x1C005D308 (PciRootSetCustomProperties.c)
 *     PciRootFilterStartResources @ 0x1C005D730 (PciRootFilterStartResources.c)
 *     PciBridgeStart @ 0x1C005DDEC (PciBridgeStart.c)
 *     Usb4RegisterDriverCallback @ 0x1C0069A28 (Usb4RegisterDriverCallback.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C006D828 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C006D974 (PciFpbArbMem_ValidateDecodingUpstream.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  int started; // ebp
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  _DWORD *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // rdi
  ULONGLONG v19; // rax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rdi
  void (__fastcall *v23)(_QWORD, __int64, __int64); // rax
  unsigned int *v24; // r14
  unsigned int v25; // r8d
  __int64 v26; // rcx
  bool v27; // zf
  int v28; // r9d
  int v29; // r9d
  unsigned int v30; // r8d
  __int64 v31; // r10
  unsigned int v32; // r8d
  __int64 v33; // rcx
  int v34; // edx
  int v35; // edx
  unsigned int v36; // r8d
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rcx
  void *v40; // rbx
  ULONGLONG Start; // [rsp+88h] [rbp+20h] BYREF

  Start = 0LL;
  result = PciBeginStateTransition(a3, 1);
  if ( (int)result >= 0 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    v7 = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(a3 + 728) & 0x40) == 0 )
    {
      started = BusPowerRegisterPep(a3);
      if ( started < 0 )
        goto LABEL_71;
    }
    v9 = *(_DWORD *)(a3 + 728) & 0x40;
    _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x40uLL);
    v10 = *(_QWORD *)(a3 + 144);
    if ( v10 )
    {
      started = PciBridgeStart(v10, v6, v7);
      if ( started < 0 )
      {
LABEL_71:
        PciCancelStateTransition(a3, 1);
        return (unsigned int)started;
      }
      v12 = 6;
      v21 = *(_QWORD *)(a3 + 144);
      v13 = v21 + 776;
      if ( !*(_DWORD *)(a3 + 4) )
      {
        v22 = *(_QWORD *)(v21 + 936);
        if ( v22 )
        {
          if ( v21 && ((*(_DWORD *)v22 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v22 + 1760) )
            PciBus_ArmForWake(a3);
          if ( !v9 )
          {
            v23 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v22 + 40);
            if ( v23 )
            {
              v24 = (unsigned int *)(v22 + 1484);
              v23(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 968LL), v22 + 1484, v22 + 1488);
              v25 = *(_DWORD *)(v22 + 1484);
              if ( *(_DWORD *)v22 == 5 )
              {
                if ( v25 )
                {
                  v26 = ((unsigned __int64)(v25 & 0x3FF) << (5 * ((v25 >> 10) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v28, HIDWORD(v26));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v29, v26);
                  else
                    v29 = v28 + 32;
                  v30 = v25 & 0xFFFFE3FF;
                  if ( v29 >= 10 )
                  {
                    v31 = (v29 - 5) / 5u;
                    do
                    {
                      v26 >>= 5;
                      v30 ^= ((unsigned __int16)v30 ^ (unsigned __int16)(v30 + 1024)) & 0x1C00;
                      --v31;
                    }
                    while ( v31 );
                  }
                  v32 = (v30 ^ v26) & 0x3FF ^ v30;
                  v33 = ((((unsigned __int64)v32 >> 16) & 0x3FF) << (5 * ((v32 >> 26) & 7))) + 1024;
                  v27 = !_BitScanReverse((unsigned int *)&v34, HIDWORD(v33));
                  if ( v27 )
                    _BitScanReverse((unsigned int *)&v35, v33);
                  else
                    v35 = v34 + 32;
                  v36 = v32 & 0xE3FFFFFF;
                  if ( v35 >= 10 )
                  {
                    v37 = (v35 - 5) / 5u;
                    do
                    {
                      v33 >>= 5;
                      v36 ^= (v36 ^ (v36 + 0x4000000)) & 0x1C000000;
                      --v37;
                    }
                    while ( v37 );
                  }
                  *v24 = v36 ^ (v36 ^ ((_DWORD)v33 << 16)) & 0x3FF0000;
                }
                else
                {
                  *v24 = 0;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      started = PciRootFilterStartResources(0LL, v6, v7);
      if ( started < 0 )
        goto LABEL_71;
      started = PciRootSetCustomProperties(*(_QWORD *)(a3 + 136));
      if ( started < 0 )
        goto LABEL_71;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
      if ( !*(_QWORD *)PciSegmentList && !*((_WORD *)PciSegmentList + 4) )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(a3 + 136) + 8LL);
        if ( *(_QWORD *)(v11 + 16) == *(_QWORD *)(v11 + 24) && !*(_BYTE *)(a3 + 292) && !*(_BYTE *)(a3 + 296) )
        {
          RtlAreBitsClear((PRTL_BITMAP)(v11 + 40), 1u, 0xFFu);
          v38 = *(_QWORD *)(a3 + 136);
          *(_DWORD *)(a3 + 296) = 255;
          RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v38 + 8) + 40LL), 1u, 0xFFu);
        }
      }
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
      KeLeaveCriticalRegion();
      if ( v6 )
      {
        v12 = *(_DWORD *)(v6 + 16);
        v13 = v6 + 20;
      }
      else
      {
        v13 = 0LL;
        v12 = 0;
      }
    }
    if ( (*(_BYTE *)(a3 + 728) & 4) == 0 )
    {
      started = PciInitializeArbiters(a3);
      if ( started < 0 )
        goto LABEL_71;
    }
    if ( v13 )
    {
      v14 = *(_QWORD *)(a3 + 680);
      if ( v14 )
      {
        v15 = *(_DWORD **)(v14 + 312);
        if ( *v15 != 2 )
        {
          if ( *v15 == 1 )
          {
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v14 + 40));
            v14 = *(_QWORD *)(a3 + 680);
          }
          started = PciProgramMemoryArbiter(a3, v14, v13, v12, *(_QWORD *)(v14 + 40));
          if ( started < 0 )
            goto LABEL_71;
        }
        *v15 = 1;
      }
      v16 = *(_QWORD *)(a3 + 688);
      if ( v16 )
      {
        v17 = *(_QWORD *)(v16 + 312);
        if ( v17 != 2 )
        {
          if ( v17 == 1 )
          {
            RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v16 + 40));
            v16 = *(_QWORD *)(a3 + 688);
          }
          started = PciProgramIoArbiter(a3, v16, v13, v12, *(PRTL_RANGE_LIST *)(v16 + 40));
          if ( started < 0 )
            goto LABEL_71;
        }
        *(_QWORD *)(*(_QWORD *)(a3 + 688) + 312LL) = 1LL;
      }
      v18 = v13 + 20LL * v12;
      while ( v13 < v18 )
      {
        if ( ((*(_BYTE *)v13 - 3) & 0xFB) == 0 && (*(_BYTE *)(v13 + 2) & 0x40) != 0 )
        {
          v19 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v13, &Start);
          if ( (*(_BYTE *)(v13 + 2) & 4) != 0 )
          {
            *(_QWORD *)(a3 + 712) = Start;
            *(_QWORD *)(a3 + 720) = v19;
          }
          else
          {
            *(_DWORD *)(a3 + 704) = Start;
            *(_DWORD *)(a3 + 708) = v19;
          }
        }
        v13 += 20LL;
      }
    }
    if ( !*(_WORD *)(a3 + 1264) || *(_QWORD *)(a3 + 1320) )
    {
      v20 = *(_DWORD *)(a3 + 1200);
      started = 0;
      if ( (v20 & 1) != 0 && (v20 & 2) == 0 )
      {
        v39 = *(_QWORD *)(a3 + 680);
        if ( v39 )
        {
          PciFpbArbMem_TraceDumpCurrentDecoding(v39, "PciBus_Start", a3 + 1008);
          v40 = (void *)(*(_QWORD *)(a3 + 1016) + 168LL);
          KeEnterCriticalRegion();
          KeWaitForSingleObject(v40, Executive, 0, 0, 0LL);
          PciFpbArbMem_ValidateDecodingUpstream(*(_QWORD *)(a3 + 680), a3 + 1008);
          KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 1016) + 168LL), 0, 0);
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      started = Usb4RegisterDriverCallback((PVOID)a3);
      if ( started < 0 )
        goto LABEL_71;
    }
    PciCommitStateTransition(a3, 1);
    return (unsigned int)started;
  }
  return result;
}
