/*
 * XREFs of ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     RIMApiSetCheckForLegacyTouchPad
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?SendSyncOutputIrpRequest@@YAJKPEADKPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 *     __security_check_cookie
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     rimHidP_GetCaps
 *     rimHidP_GetSpecificValueCaps
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall IsHIDMouseDeviceRelative(struct _FILE_OBJECT *a1, struct _DEVICE_OBJECT *a2)
{
  unsigned int v4; // ebx
  NSInstrumentation::CLeakTrackingAllocator *v6; // rsi
  SIZE_T v7; // rdi
  int v8; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  _QWORD *Pool2; // rax
  ULONG v11; // edx
  POOL_FLAGS v12; // r10
  char v13; // r14
  char v14; // dl
  int Caps; // r9d
  char v16; // dl
  char v17; // dl
  int v18; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Tag[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v20[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v22; // [rsp+80h] [rbp-88h] BYREF
  __m128i BackTrace[10]; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T NumberOfBytes; // [rsp+128h] [rbp+20h] BYREF
  int v25; // [rsp+130h] [rbp+28h]
  _WORD v26[32]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v27[80]; // [rsp+178h] [rbp+70h] BYREF

  memset(v26, 0, sizeof(v26));
  NumberOfBytes = 0LL;
  v25 = 0;
  v4 = 0;
  memset(v27, 0, 0x48uLL);
  LOWORD(v18) = 1;
  if ( (int)SendSyncOutputIrpRequest(0xB01A8u, &NumberOfBytes, 0xCu, a1, a2) < 0 )
  {
    return 0LL;
  }
  v6 = gpLeakTrackingAllocator;
  v7 = (unsigned int)NumberOfBytes;
  Tag[0] = 1147695957;
  v21 = 68LL;
  v8 = *(_DWORD *)gpLeakTrackingAllocator;
  v22 = (unsigned int)NumberOfBytes;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      if ( v8 != 2 )
      {
        goto LABEL_49;
      }
      v20[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1147695957, v20) )
      {
        v20[0] = (unsigned __int64)&v21;
        v20[1] = (unsigned __int64)Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v6,
                                                                                                    (__int64)v20,
                                                                                                    &v22);
        goto LABEL_23;
      }
      v13 = 0;
      if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
      {
        v7 += 16LL;
        v13 = 1;
        v22 = v7;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v12,
                                                                                                  v7,
                                                                                                  v11);
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_49;
      }
      _InterlockedAdd64((volatile signed __int64 *)v6 + 16, 1uLL);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v13
        && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v6,
               (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v20[0],
               BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_23;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v6,
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v20[0],
                  BackTrace) )
      {
        goto LABEL_26;
      }
      _InterlockedAdd64((volatile signed __int64 *)v6 + 17, 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_49;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x44687355u)
      || v7 + 16 < v7 )
    {
      goto LABEL_49;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v21 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, Tag[0]);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedAdd64((volatile signed __int64 *)v6 + 14, 1uLL),
          *Pool2 = 1147695957LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v6 + 1),
        0x44687355uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                                                                                                (unsigned int)NumberOfBytes,
                                                                                                'DhsU');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v6 + 14, 1uLL);
    }
  }
LABEL_23:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_26:
    if ( (int)SendSyncOutputIrpRequest(
                0xB0193u,
                (PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                NumberOfBytes,
                a1,
                a2) >= 0 )
    {
      Caps = rimHidP_GetCaps(
               UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               (__int64)v26);
      if ( Caps == 1114112 )
      {
        if ( v26[1] == 1
          && (unsigned __int16)(v26[0] - 1) <= 1u
          && (int)rimHidP_GetSpecificValueCaps(
                    0LL,
                    1u,
                    0,
                    0x30u,
                    (__int64)v27,
                    (__int64)&v18,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64) >= 0
          && !v27[15] )
        {
          v4 = 1;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v16 = 0;
        }
        if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v16,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0xFu,
            &WPP_3ba5ca1bd3d034373d45e0ad3df26bc4_Traceguids,
            Caps);
        }
      }
    }
    else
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
          0xEu,
          &WPP_3ba5ca1bd3d034373d45e0ad3df26bc4_Traceguids);
      }
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(
      gpLeakTrackingAllocator,
      (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    return v4;
  }
LABEL_49:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v17 = 0;
  }
  if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v17,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      3u,
      1u,
      0xDu,
      &WPP_3ba5ca1bd3d034373d45e0ad3df26bc4_Traceguids);
  }
  return v4;
}
