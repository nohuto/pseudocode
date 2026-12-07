/*
 * XREFs of ?Initialize@DelayZonePalmRejection@@AEAAXXZ
 * Callers:
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Initialize@CInpLockGuard@@QEAAHXZ
 *     ?Initialize@DelayZoneTelemetry@@QEAAXKK@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?ReadSettingsFromRegKey@DelayZonePalmRejection@@AEAAXXZ
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DelayZonePalmRejection::Initialize(DelayZonePalmRejection *this)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  char v5; // r14
  DelayZoneTelemetry *v6; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v7; // rdi
  int v8; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *Pool2; // rax
  POOL_FLAGS v11; // r10
  _OWORD v12[6]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i BackTrace[13]; // [rsp+A0h] [rbp-60h] BYREF
  ULONG Tag; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int64 v15; // [rsp+188h] [rbp+88h] BYREF
  __int64 v16; // [rsp+190h] [rbp+90h] BYREF
  SIZE_T v17; // [rsp+198h] [rbp+98h] BYREF

  DelayZonePalmRejection::ReadSettingsFromRegKey(this);
  memset(&v12[1], 0, 0x48uLL);
  v2 = v12[2];
  *(_OWORD *)this = v12[1];
  v3 = v12[3];
  *((_OWORD *)this + 1) = v2;
  v4 = v12[4];
  *((_OWORD *)this + 2) = v3;
  *(_QWORD *)&v3 = *(_QWORD *)&v12[5];
  *((_OWORD *)this + 3) = v4;
  *((_QWORD *)this + 8) = v3;
  *((_QWORD *)this + 3) = 0LL;
  CInpLockGuard::Initialize((DelayZonePalmRejection *)((char *)this + 112));
  *((_DWORD *)this + 23) = 0;
  *((_QWORD *)this + 10) = (char *)this + 72;
  v5 = 1;
  *((_QWORD *)this + 9) = (char *)this + 72;
  v6 = (DelayZoneTelemetry *)*((_QWORD *)this + 16);
  *((_DWORD *)this + 22) = 1;
  if ( v6 )
  {
    DelayZoneTelemetry::Initialize(v6, *((_DWORD *)this + 26), *((_DWORD *)this + 25));
    return;
  }
  v7 = gpLeakTrackingAllocator;
  Tag = 2053403477;
  v16 = 260LL;
  v17 = 12304LL;
  v8 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v8 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x7A647355u) )
      {
        goto LABEL_22;
      }
      Pool2 = ExAllocatePool2((POOL_FLAGS)(v16 & 0xFFFFFFFFFFFFFFFDuLL), 0x3020uLL, Tag);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
      if ( !Pool2
        || (_InterlockedAdd64((volatile signed __int64 *)v7 + 14, 1uLL),
            *Pool2 = 2053403477LL,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
            Pool2 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v7 + 1),
          0x7A647355uLL);
      }
      goto LABEL_5;
    }
    if ( v8 != 2 )
    {
      goto LABEL_22;
    }
    v15 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2053403477, &v15) )
    {
      *(_QWORD *)&v12[0] = &v16;
      *((_QWORD *)&v12[0] + 1) = &Tag;
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                  (__int64)v7,
                                                                                                  (__int64)v12,
                                                                                                  &v17);
      goto LABEL_5;
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                v11,
                                                                                                0x3020uLL,
                                                                                                'zdsU');
    if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      goto LABEL_22;
    }
    _InterlockedAdd64((volatile signed __int64 *)v7 + 16, 1uLL);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF) + 16 >= 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
             (__int64)v7,
             UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
             v15,
             BackTrace) )
      {
        goto LABEL_6;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                (__int64)v7,
                (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                v15,
                BackTrace) )
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
      goto LABEL_5;
    }
    _InterlockedAdd64((volatile signed __int64 *)v7 + 17, 1uLL);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    goto LABEL_22;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                              POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                              0x3010uLL,
                                                                                              'zdsU');
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    _InterlockedAdd64((volatile signed __int64 *)v7 + 14, 1uLL);
  }
LABEL_5:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_6:
    DelayZoneTelemetry::Initialize(
      (DelayZoneTelemetry *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
      *((_DWORD *)this + 26),
      *((_DWORD *)this + 25));
    *((_QWORD *)this + 16) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    return;
  }
LABEL_22:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0x17u,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids);
  }
}
