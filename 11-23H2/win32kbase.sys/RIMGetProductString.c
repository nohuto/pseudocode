/*
 * XREFs of RIMGetProductString
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?RtlStringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     wcscmp_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetProductString(__int64 a1, _DEVICE_OBJECT *a2, _FILE_OBJECT *a3)
{
  NSInstrumentation::CLeakTrackingAllocator *v3; // rbx
  int v5; // eax
  unsigned __int32 Status; // r12d
  __int64 OutputBuffer; // rdi
  _QWORD *Pool2; // rax
  ULONG v11; // r10d
  POOL_FLAGS v12; // r11
  PIRP v13; // rax
  char v14; // dl
  char v15; // dl
  NSInstrumentation::CLeakTrackingAllocator *v16; // rsi
  SIZE_T v17; // rbx
  int v18; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *v20; // rax
  ULONG v21; // edx
  POOL_FLAGS v22; // r10
  char v23; // r15
  size_t Information; // r8
  void *v25; // rcx
  unsigned __int64 v26; // rdx
  const unsigned __int16 *v27; // rcx
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  ULONG v31[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v35; // [rsp+80h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v37; // [rsp+98h] [rbp-70h] BYREF
  ULONG *p_Tag; // [rsp+A0h] [rbp-68h]
  SIZE_T v39; // [rsp+A8h] [rbp-60h] BYREF
  _KEVENT Event; // [rsp+B0h] [rbp-58h] BYREF
  __m128i BackTrace[10]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v42[10]; // [rsp+168h] [rbp+60h] BYREF
  ULONG Tag; // [rsp+250h] [rbp+148h] BYREF

  v3 = gpLeakTrackingAllocator;
  Tag = 1802531666;
  v5 = *(_DWORD *)gpLeakTrackingAllocator;
  v33 = 68LL;
  v39 = 512LL;
  Status = -1073741811;
  memset(&Event, 0, sizeof(Event));
  v36 = 0LL;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      if ( v5 != 2 )
      {
        return Status;
      }
      v30 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1802531666, &v30) )
      {
        v37 = &v33;
        p_Tag = &Tag;
        OutputBuffer = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                  (__int64)v3,
                                  (__int64)&v37,
                                  &v39);
        goto LABEL_16;
      }
      OutputBuffer = (__int64)ExAllocatePool2(v12, 0x210uLL, v11);
      if ( !OutputBuffer )
      {
        return Status;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(OutputBuffer & 0xFFF) + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
               (__int64)v3,
               OutputBuffer,
               v30,
               BackTrace) )
        {
          goto LABEL_19;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v3,
                  (unsigned __int64 *)OutputBuffer,
                  v30,
                  BackTrace) )
      {
        OutputBuffer += 16LL;
        goto LABEL_16;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)OutputBuffer);
      return Status;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6B707352u) )
    {
      return Status;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v33 & 0xFFFFFFFFFFFFFFFDuLL), 0x210uLL, Tag);
    OutputBuffer = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
          *Pool2 = 1802531666LL,
          OutputBuffer = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v3 + 1),
        0x6B707352uLL);
    }
  }
  else
  {
    OutputBuffer = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, 0x200uLL, 'kpsR');
    if ( OutputBuffer )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
    }
  }
LABEL_16:
  if ( OutputBuffer )
  {
LABEL_19:
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v13 = IoBuildDeviceIoControlRequest(0xB01BEu, a2, 0LL, 0, (PVOID)OutputBuffer, 0x200u, 0, &Event, &v36);
    if ( !v13 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v14 = 0;
      }
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x14u,
          (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
      }
      goto LABEL_67;
    }
    v13->Tail.Overlay.CurrentStackLocation[-1].FileObject = a3;
    Status = IofCallDriver(a2, v13);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v36.Status;
    }
    if ( Status )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v15 = 0;
      }
      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(IoStatusBlock) = Status;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v15,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x15u,
          (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
          IoStatusBlock);
      }
      goto LABEL_67;
    }
    if ( v36.Information > 0x200 )
    {
      Status = -1073741811;
LABEL_67:
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)OutputBuffer);
      return Status;
    }
    v16 = gpLeakTrackingAllocator;
    v17 = v36.Information + 2;
    v35 = v36.Information + 2;
    v31[0] = 2003071826;
    v34 = 260LL;
    v18 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  v17,
                                                                                                  'wdsR');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
      }
      goto LABEL_61;
    }
    if ( v18 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x77647352u)
        && v17 + 16 >= v17 )
      {
        v20 = ExAllocatePool2((POOL_FLAGS)(v34 & 0xFFFFFFFFFFFFFFFDuLL), v17 + 16, v31[0]);
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v20;
        if ( !v20
          || (_InterlockedIncrement64((volatile signed __int64 *)v16 + 14),
              *v20 = 2003071826LL,
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v20 + 2),
              v20 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v16 + 1),
            0x77647352uLL);
        }
        goto LABEL_61;
      }
    }
    else if ( v18 == 2 )
    {
      v32 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2003071826, &v32) )
      {
        v37 = &v34;
        p_Tag = v31;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v16,
                                                                                                    (__int64)&v37,
                                                                                                    &v35);
        goto LABEL_61;
      }
      v23 = 0;
      if ( v17 < 0x1000 || (v17 & 0xFFF) != 0 )
      {
        v17 += 16LL;
        v23 = 1;
        v35 = v17;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v22,
                                                                                                  v17,
                                                                                                  v21);
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v42);
        if ( v23
          && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v16,
                 (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v32,
                 v42) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
            goto LABEL_61;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v16,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v32,
                    v42) )
        {
          goto LABEL_61;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
LABEL_61:
    *(_QWORD *)(a1 + 376) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      *(_WORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
               + 2 * (v36.Information >> 1)) = 0;
      Information = v36.Information;
      v25 = *(void **)(a1 + 376);
      *(_WORD *)(a1 + 370) = LOWORD(v36.Information) + 2;
      *(_WORD *)(a1 + 368) = Information;
      memmove(v25, (const void *)OutputBuffer, Information);
      v26 = *(unsigned __int16 *)(a1 + 370);
      v27 = *(const unsigned __int16 **)(a1 + 376);
      v30 = 0LL;
      if ( (int)RtlStringCbLengthW(v27, v26, &v30) >= 0 )
      {
        *(_WORD *)(a1 + 368) = v30;
      }
      if ( !wcscmp_0(*(const wchar_t **)(a1 + 376), L"VHidPen") )
      {
        *(_DWORD *)(a1 + 360) |= 0x4000u;
      }
    }
    goto LABEL_67;
  }
  return Status;
}
