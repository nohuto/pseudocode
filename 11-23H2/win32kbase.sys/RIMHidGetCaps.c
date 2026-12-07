/*
 * XREFs of RIMHidGetCaps
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMHidGetCaps(__int64 a1, _DEVICE_OBJECT *a2, __int64 a3, __int64 a4)
{
  NSInstrumentation::CLeakTrackingAllocator *v4; // rdi
  int v7; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *v10; // rax
  ULONG v11; // r10d
  POOL_FLAGS v12; // r11
  NSInstrumentation::CLeakTrackingAllocator *v13; // r14
  int v14; // eax
  unsigned __int64 *Pool2; // rdi
  unsigned __int64 *v16; // rax
  ULONG v17; // r10d
  POOL_FLAGS v18; // r11
  PIRP v19; // rax
  _IRP *v20; // r14
  char v21; // dl
  NTSTATUS Status; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IO_STACK_LOCATION *v24; // rdi
  char v25; // dl
  char v27; // dl
  unsigned __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Tag; // [rsp+60h] [rbp-A8h] BYREF
  ULONG v30[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-88h] BYREF
  __int64 *v34; // [rsp+88h] [rbp-80h] BYREF
  ULONG *p_Tag; // [rsp+90h] [rbp-78h]
  SIZE_T v36; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v37; // [rsp+A0h] [rbp-68h] BYREF
  _KEVENT Event; // [rsp+A8h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-48h] BYREF
  __m128i BackTrace[10]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v41[10]; // [rsp+178h] [rbp+70h] BYREF

  v4 = gpLeakTrackingAllocator;
  Tag = 1886417746;
  v36 = 40LL;
  v7 = *(_DWORD *)gpLeakTrackingAllocator;
  v32 = 68LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      if ( v7 != 2 )
      {
        goto LABEL_68;
      }
      v28 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, &v28) )
      {
        v34 = &v32;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v4,
                                                                                                    (__int64)&v34,
                                                                                                    &v36);
        goto LABEL_16;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v12,
                                                                                                  0x38uLL,
                                                                                                  v11);
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_68;
      }
      _InterlockedAdd64((volatile signed __int64 *)v4 + 16, 1uLL);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
               (__int64)v4,
               UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v28,
               BackTrace) )
        {
LABEL_19:
          *(_DWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 65576;
          if ( *(_QWORD *)(a1 + 416) )
          {
LABEL_40:
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v19 = IoBuildSynchronousFsdRequest(0x1Bu, a2, 0LL, 0, 0LL, &Event, &IoStatusBlock);
            v20 = v19;
            if ( v19 )
            {
              CurrentStackLocation = v19->Tail.Overlay.CurrentStackLocation;
              v19->RequestorMode = 0;
              v19->IoStatus.Status = STATUS_NOT_SUPPORTED;
              v24 = CurrentStackLocation - 1;
              if ( !v24 )
              {
                LODWORD(v28) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 891);
              }
              v24->MinorFunction = 8;
              v24->Parameters.WMI.ProviderId = *(_QWORD *)(a1 + 416);
              v24->Parameters.CreatePipe.Parameters = 0LL;
              v24->Parameters.Create.Options = 65576;
              v24->Parameters.Read.ByteOffset.QuadPart = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
              Status = IofCallDriver(a2, v20);
              if ( Status == STATUS_PENDING )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                Status = IoStatusBlock.Status;
              }
              if ( Status < 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
                {
                  v25 = 0;
                }
                if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v25,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gRimLog,
                    3u,
                    1u,
                    0x28u,
                    (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
                    a2);
                }
              }
              else
              {
                if ( !*(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32) )
                {
                  LODWORD(v28) = 0x20000;
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 916);
                }
                Status = (*(__int64 (__fastcall **)(__int64, __int64))(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                                                     + 32))(
                           a3,
                           a4);
              }
              goto LABEL_66;
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v21 = 0;
            }
            if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v21,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                3u,
                1u,
                0x27u,
                (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
            }
LABEL_50:
            Status = STATUS_INSUFFICIENT_RESOURCES;
LABEL_66:
            NSInstrumentation::CLeakTrackingAllocator::Free(
              gpLeakTrackingAllocator,
              (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            return (unsigned int)Status;
          }
          v13 = gpLeakTrackingAllocator;
          v33 = 68LL;
          v30[0] = 1886417746;
          v14 = *(_DWORD *)gpLeakTrackingAllocator;
          v37 = 16LL;
          switch ( v14 )
          {
            case 0:
              Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, 0x10uLL, 'ppsR');
              if ( Pool2 )
              {
                _InterlockedAdd64((volatile signed __int64 *)v13 + 14, 1uLL);
              }
              goto LABEL_35;
            case 1:
              if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                     gpLeakTrackingAllocator,
                     0x70707352u) )
              {
                v16 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v33 & 0xFFFFFFFFFFFFFFFDuLL), 0x20uLL, v30[0]);
                Pool2 = v16;
                if ( !v16
                  || (_InterlockedAdd64((volatile signed __int64 *)v13 + 14, 1uLL),
                      *v16 = 1886417746LL,
                      Pool2 = v16 + 2,
                      v16 == (unsigned __int64 *)-16LL) )
                {
                  NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                    *((NSInstrumentation::CPointerHashTable **)v13 + 1),
                    0x70707352uLL);
                }
LABEL_35:
                *(_QWORD *)(a1 + 416) = Pool2;
                if ( !Pool2 )
                {
                  goto LABEL_50;
                }
                goto LABEL_39;
              }
              break;
            case 2:
              v31 = 0LL;
              if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, &v31) )
              {
                v34 = &v33;
                p_Tag = v30;
                Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                              (__int64)v13,
                                              (__int64)&v34,
                                              &v37);
                goto LABEL_35;
              }
              Pool2 = (unsigned __int64 *)ExAllocatePool2(v18, 0x20uLL, v17);
              if ( Pool2 )
              {
                _InterlockedAdd64((volatile signed __int64 *)v13 + 16, 1uLL);
                NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v41);
                if ( (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 >= 0x1000 )
                {
                  if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                         (__int64)v13,
                         (__int64)Pool2,
                         v31,
                         v41) )
                  {
                    *(_QWORD *)(a1 + 416) = Pool2;
LABEL_39:
                    *(GUID *)Pool2 = GUID_HID_INTERFACE_HIDPARSE;
                    goto LABEL_40;
                  }
                }
                else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                            (__int64)v13,
                            Pool2,
                            v31,
                            v41) )
                {
                  Pool2 += 2;
                  goto LABEL_35;
                }
                _InterlockedAdd64((volatile signed __int64 *)v13 + 17, 1uLL);
                _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
              }
              break;
          }
          *(_QWORD *)(a1 + 416) = 0LL;
          goto LABEL_50;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v4,
                  (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v28,
                  BackTrace) )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
        goto LABEL_16;
      }
      _InterlockedAdd64((volatile signed __int64 *)v4 + 17, 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_68;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70707352u) )
    {
      goto LABEL_68;
    }
    v10 = ExAllocatePool2((POOL_FLAGS)(v32 & 0xFFFFFFFFFFFFFFFDuLL), 0x38uLL, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v10;
    if ( !v10
      || (_InterlockedAdd64((volatile signed __int64 *)v4 + 14, 1uLL),
          *v10 = 1886417746LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v10 + 2),
          v10 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v4 + 1),
        0x70707352uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                                                                                                0x28uLL,
                                                                                                'ppsR');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v4 + 14, 1uLL);
    }
  }
LABEL_16:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    goto LABEL_19;
  }
LABEL_68:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v27 = 0;
  }
  if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v27,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      3u,
      1u,
      0x26u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
  }
  return 3221225626LL;
}
