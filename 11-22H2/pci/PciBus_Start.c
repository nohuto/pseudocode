/*
 * XREFs of PciBus_Start @ 0x1C0054A60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001691C (WPP_RECORDER_SF_qD.c)
 *     PciBus_ArmForWake @ 0x1C001776C (PciBus_ArmForWake.c)
 *     PciCancelStateTransition @ 0x1C004AB44 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     PciProgramMemoryArbiter @ 0x1C0054074 (PciProgramMemoryArbiter.c)
 *     PciRootFilterStartResources @ 0x1C0054CF4 (PciRootFilterStartResources.c)
 *     PciProgramIoArbiter @ 0x1C0054D64 (PciProgramIoArbiter.c)
 *     PciInitializeArbiters @ 0x1C0054DDC (PciInitializeArbiters.c)
 *     PciRootSetCustomProperties @ 0x1C0054FA0 (PciRootSetCustomProperties.c)
 *     BusPowerRegisterPep @ 0x1C0055964 (BusPowerRegisterPep.c)
 *     PciBridgeStart @ 0x1C0069190 (PciBridgeStart.c)
 *     Usb4RegisterDriverCallback @ 0x1C006ADF0 (Usb4RegisterDriverCallback.c)
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C0071208 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C0071354 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     ExpressBridgeCalculateLtrValues @ 0x1C0078114 (ExpressBridgeCalculateLtrValues.c)
 *     PciThermalRegisterDeviceInterface @ 0x1C007B934 (PciThermalRegisterDeviceInterface.c)
 *     PciThermalUnregisterDeviceInterface @ 0x1C007BA08 (PciThermalUnregisterDeviceInterface.c)
 */

__int64 __fastcall PciBus_Start(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r13
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  int started; // ebp
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned __int64 v14; // rdi
  __int64 v15; // rcx
  _DWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // r14
  void (__fastcall *v23)(_QWORD, __int64, __int64); // rax
  int v24; // ecx
  __int64 v25; // rax
  ULONGLONG v26; // rax
  __int64 v27; // rcx
  void *v28; // rbx
  ULONGLONG Start; // [rsp+98h] [rbp+20h] BYREF

  Start = 0LL;
  v5 = 0;
  result = PciBeginStateTransition(a3, 1LL);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a2 + 16);
    if ( (*(_BYTE *)(a3 + 728) & 0x40) != 0 || (started = BusPowerRegisterPep(a3), started >= 0) )
    {
      v10 = *(_DWORD *)(a3 + 728) & 0x40;
      _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x40uLL);
      v11 = *(_QWORD *)(a3 + 144);
      if ( v11 )
      {
        started = PciBridgeStart(v11, v7, v8);
        if ( started < 0 )
          goto LABEL_64;
        v13 = 6;
        v21 = *(_QWORD *)(a3 + 144);
        v14 = v21 + 776;
        if ( !*(_DWORD *)(a3 + 4) )
        {
          v22 = *(_QWORD *)(v21 + 992);
          if ( v22 )
          {
            if ( v21 && ((*(_DWORD *)v22 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v22 + 1800) )
              PciBus_ArmForWake(a3);
            if ( !v10 )
            {
              v23 = *(void (__fastcall **)(_QWORD, __int64, __int64))(v22 + 40);
              if ( v23 )
              {
                v23(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 1024LL), v22 + 1484, v22 + 1488);
                ExpressBridgeCalculateLtrValues(v22, *(unsigned int *)(v22 + 1484));
              }
            }
            if ( ((*(_DWORD *)v22 - 4) & 0xFFFFFFFD) == 0 )
            {
              v24 = PciThermalRegisterDeviceInterface(*(_QWORD *)(a3 + 144));
              if ( v24 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                {
                  WPP_RECORDER_SF_qD(
                    *(_QWORD *)(a3 + 864),
                    3u,
                    6u,
                    0xAu,
                    (__int64)&WPP_dfede8b3cf30375fd35bd05410e9608b_Traceguids,
                    a3,
                    v24);
                }
              }
              else
              {
                v5 = 1;
              }
            }
          }
        }
      }
      else
      {
        started = PciRootFilterStartResources(0LL, v7, v8);
        if ( started < 0 )
          goto LABEL_64;
        started = PciRootSetCustomProperties(*(_QWORD *)(a3 + 136));
        if ( started < 0 )
          goto LABEL_64;
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
        if ( !*(_QWORD *)PciSegmentList && !*((_WORD *)PciSegmentList + 4) )
        {
          v12 = *(_QWORD *)(*(_QWORD *)(a3 + 136) + 8LL);
          if ( *(_QWORD *)(v12 + 16) == *(_QWORD *)(v12 + 24) && !*(_BYTE *)(a3 + 292) && !*(_BYTE *)(a3 + 296) )
          {
            RtlAreBitsClear((PRTL_BITMAP)(v12 + 40), 1u, 0xFFu);
            v25 = *(_QWORD *)(a3 + 136);
            *(_DWORD *)(a3 + 296) = 255;
            RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(v25 + 8) + 40LL), 1u, 0xFFu);
          }
        }
        KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
        KeLeaveCriticalRegion();
        if ( v7 )
        {
          v13 = *(_DWORD *)(v7 + 16);
          v14 = v7 + 20;
        }
        else
        {
          v14 = 0LL;
          v13 = 0;
        }
      }
      if ( (*(_BYTE *)(a3 + 728) & 4) != 0 || (started = PciInitializeArbiters(a3), started >= 0) )
      {
        if ( v14 )
        {
          v15 = *(_QWORD *)(a3 + 680);
          if ( v15 )
          {
            v16 = *(_DWORD **)(v15 + 312);
            if ( *v16 != 2 )
            {
              if ( *v16 == 1 )
                RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v15 + 40));
              started = PciProgramMemoryArbiter(
                          a3,
                          *(_QWORD *)(a3 + 680),
                          (unsigned __int8 *)v14,
                          v13,
                          *(struct _RTL_RANGE_LIST **)(*(_QWORD *)(a3 + 680) + 40LL));
              if ( started < 0 )
                goto LABEL_64;
            }
            *v16 = 1;
          }
          v17 = *(_QWORD *)(a3 + 688);
          if ( v17 )
          {
            v18 = *(_QWORD *)(v17 + 312);
            if ( v18 != 2 )
            {
              if ( v18 == 1 )
                RtlFreeRangeList(*(PRTL_RANGE_LIST *)(v17 + 40));
              started = PciProgramIoArbiter(
                          a3,
                          *(_QWORD *)(a3 + 688),
                          v14,
                          v13,
                          *(PRTL_RANGE_LIST *)(*(_QWORD *)(a3 + 688) + 40LL));
              if ( started < 0 )
                goto LABEL_64;
            }
            *(_QWORD *)(*(_QWORD *)(a3 + 688) + 312LL) = 1LL;
          }
          v19 = v14 + 20LL * v13;
          while ( v14 < v19 )
          {
            if ( ((*(_BYTE *)v14 - 3) & 0xFB) == 0 && (*(_BYTE *)(v14 + 2) & 0x40) != 0 )
            {
              v26 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v14, &Start);
              if ( (*(_BYTE *)(v14 + 2) & 4) != 0 )
              {
                *(_QWORD *)(a3 + 712) = Start;
                *(_QWORD *)(a3 + 720) = v26;
              }
              else
              {
                *(_DWORD *)(a3 + 704) = Start;
                *(_DWORD *)(a3 + 708) = v26;
              }
            }
            v14 += 20LL;
          }
        }
        if ( !*(_WORD *)(a3 + 1264) || *(_QWORD *)(a3 + 1352) )
        {
          v20 = *(_DWORD *)(a3 + 1200);
          started = 0;
          if ( (v20 & 1) != 0 && (v20 & 2) == 0 )
          {
            v27 = *(_QWORD *)(a3 + 680);
            if ( v27 )
            {
              PciFpbArbMem_TraceDumpCurrentDecoding(v27, "PciBus_Start", a3 + 1008);
              v28 = (void *)(*(_QWORD *)(a3 + 1016) + 168LL);
              KeEnterCriticalRegion();
              KeWaitForSingleObject(v28, Executive, 0, 0, 0LL);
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
            goto LABEL_64;
        }
        PciCommitStateTransition(a3, 1LL);
        return (unsigned int)started;
      }
    }
LABEL_64:
    PciCancelStateTransition(a3, 1LL);
    if ( v5 )
      PciThermalUnregisterDeviceInterface(*(_QWORD *)(a3 + 144));
    return (unsigned int)started;
  }
  return result;
}
