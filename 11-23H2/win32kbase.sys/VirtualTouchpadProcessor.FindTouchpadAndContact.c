/*
 * XREFs of ?FindTouchpadAndContact@VirtualTouchpadProcessor@@AEAA_NQEAUtagHID_POINTER_DEVICE_INFO@@PEBUCPointerInfoNode@@PEAPEAVVPTPTouchpad@@PEAPEAVVPTPContact@@@Z
 * Callers:
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0VPTPContact@@QEAA@UVPTP_ID@@PEAU_LIST_ENTRY@@@Z
 *     ?CaptureContact@VirtualTouchpad@InputTraceLogging@@SAXAEBTPOINTERINFOUNION@@UVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _lambda_d5bddfc2fe24e4274cd124852b066150_::operator()
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

char __fastcall VirtualTouchpadProcessor::FindTouchpadAndContact(
        VirtualTouchpadProcessor **this,
        struct tagHID_POINTER_DEVICE_INFO *const a2,
        const struct CPointerInfoNode *a3,
        struct VPTPTouchpad **a4,
        struct VPTPContact **a5)
{
  VirtualTouchpadProcessor *v5; // rsi
  char *v6; // r13
  VirtualTouchpadProcessor **v8; // r14
  char v9; // di
  struct VPTPContact **v10; // r12
  NSInstrumentation::CLeakTrackingAllocator *v11; // rdi
  int v12; // eax
  __int64 Pool2; // rbx
  __int64 *v14; // rbx
  __int64 *v15; // rax
  __int64 v16; // xmm0_8
  struct VPTPTouchpad **v17; // rax
  _QWORD *v19; // rax
  ULONG v20; // r10d
  POOL_FLAGS v21; // r11
  __int64 v22; // rbx
  struct tagHID_POINTER_DEVICE_INFO *v23; // r8
  struct VPTPTouchpad **v24; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v26; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[16]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i BackTrace[14]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Tag; // [rsp+150h] [rbp+50h] BYREF
  struct tagHID_POINTER_DEVICE_INFO *v31; // [rsp+158h] [rbp+58h]
  unsigned __int64 v32; // [rsp+160h] [rbp+60h] BYREF
  struct VPTPTouchpad **v33; // [rsp+168h] [rbp+68h]

  v33 = a4;
  v31 = a2;
  v5 = *this;
  v6 = (char *)a3 + 168;
  v8 = this;
  v9 = 0;
  if ( *this == (VirtualTouchpadProcessor *)this )
  {
    goto LABEL_17;
  }
  v10 = a5;
  while ( 1 )
  {
    if ( (*((_DWORD *)v6 + 3) & 0x10000) == 0 )
    {
      v14 = (__int64 *)*((_QWORD *)v5 + 2);
      if ( v14 != (__int64 *)((char *)v5 + 16) )
      {
        this = (VirtualTouchpadProcessor **)*((unsigned __int16 *)a3 + 80);
        while ( *((_WORD *)v14 + 8) != (_WORD)this )
        {
          v14 = (__int64 *)*v14;
          if ( v14 == (__int64 *)((char *)v5 + 16) )
          {
            goto LABEL_16;
          }
        }
        if ( *((_DWORD *)a3 + 119) != *((_DWORD *)v5 + 52) )
        {
          Tag = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 639);
        }
        v15 = (__int64 *)lambda_d5bddfc2fe24e4274cd124852b066150_::operator()(
                           (__int64)this,
                           (__int64)v28,
                           v31,
                           (__int64)v6,
                           (float *)v5 + 15);
        *v10 = (struct VPTPContact *)v14;
        v9 = 1;
        v16 = *v15;
        v17 = v33;
        *(__int64 *)((char *)v14 + 20) = v16;
        *v17 = v5;
      }
      goto LABEL_16;
    }
    if ( *((_DWORD *)a3 + 119) == *((_DWORD *)v5 + 52) )
    {
      break;
    }
LABEL_16:
    v5 = *(VirtualTouchpadProcessor **)v5;
    if ( v5 == (VirtualTouchpadProcessor *)v8 )
    {
      goto LABEL_17;
    }
  }
  v11 = gpLeakTrackingAllocator;
  Tag = 1886680661;
  v25 = 260LL;
  v12 = *(_DWORD *)gpLeakTrackingAllocator;
  v26 = 40LL;
  if ( !v12 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x28uLL, 'ptvU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v11 + 14);
    }
    goto LABEL_36;
  }
  if ( v12 != 1 )
  {
    if ( v12 == 2 )
    {
      v32 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886680661, &v32) )
      {
        v27[0] = &v25;
        v27[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v11,
                           (__int64)v27,
                           &v26);
        goto LABEL_36;
      }
      Pool2 = (__int64)ExAllocatePool2(v21, 0x38uLL, v20);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v11 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v11,
                 (unsigned __int64 *)Pool2,
                 v32,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_36;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v11,
                    Pool2,
                    v32,
                    BackTrace) )
        {
          goto LABEL_37;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v11 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    goto LABEL_32;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70747655u) )
  {
    goto LABEL_32;
  }
  v19 = ExAllocatePool2((POOL_FLAGS)(v25 & 0xFFFFFFFFFFFFFFFDuLL), 0x38uLL, Tag);
  Pool2 = (__int64)v19;
  if ( !v19
    || (_InterlockedIncrement64((volatile signed __int64 *)v11 + 14),
        *v19 = 1886680661LL,
        Pool2 = (__int64)(v19 + 2),
        v19 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v11 + 1),
      0x70747655uLL);
  }
LABEL_36:
  if ( !Pool2 )
  {
LABEL_32:
    v22 = 0LL;
    goto LABEL_33;
  }
LABEL_37:
  v22 = VPTPContact::VPTPContact(Pool2, *((_DWORD *)v5 + 52), (_QWORD *)v5 + 2);
LABEL_33:
  v23 = v31;
  *(_WORD *)(v22 + 16) = *((_WORD *)a3 + 80);
  *(_QWORD *)(v22 + 20) = *(_QWORD *)lambda_d5bddfc2fe24e4274cd124852b066150_::operator()(
                                       (__int64)this,
                                       (__int64)&v32,
                                       v23,
                                       (__int64)v6,
                                       (float *)v5 + 15);
  InputTraceLogging::VirtualTouchpad::CaptureContact((__int64)v6, *((unsigned int *)v5 + 52));
  v24 = v33;
  v9 = 1;
  *v10 = (struct VPTPContact *)v22;
  *v24 = v5;
LABEL_17:
  if ( v9 != (*((_DWORD *)a3 + 119) != 0) )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 654);
  }
  return v9;
}
