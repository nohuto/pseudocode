/*
 * XREFs of ?BuildSignatureFeatureReport@@YAJPEAU_HIDP_CAPS@@PEAU_HIDP_VALUE_CAPS@@PEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD4@Z
 * Callers:
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 *     ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall BuildSignatureFeatureReport(
        struct _HIDP_CAPS *a1,
        struct _HIDP_VALUE_CAPS *a2,
        struct _DEVICE_OBJECT *a3,
        struct _FILE_OBJECT *a4,
        char **Tag,
        char **a6)
{
  SIZE_T FeatureReportByteLength; // rbx
  NSInstrumentation::CLeakTrackingAllocator *v7; // rsi
  char **v8; // r15
  char **v9; // r13
  unsigned __int32 Status; // r14d
  int v11; // eax
  __int64 OutputBuffer; // rbx
  _QWORD *v13; // rax
  ULONG v14; // edx
  POOL_FLAGS v15; // r10
  char v16; // r12
  _DEVICE_OBJECT *v17; // rsi
  _FILE_OBJECT *v18; // r14
  PIRP v19; // rax
  char v20; // dl
  char v21; // dl
  char v22; // dl
  NSInstrumentation::CLeakTrackingAllocator *v23; // rbx
  int v24; // eax
  char *Pool2; // rsi
  char *v26; // rax
  POOL_FLAGS v27; // r10
  __int64 v28; // rsi
  __int64 v30; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  SIZE_T v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v35; // [rsp+78h] [rbp-90h] BYREF
  struct _HIDP_CAPS **p_Tag; // [rsp+80h] [rbp-88h]
  SIZE_T v37; // [rsp+88h] [rbp-80h] BYREF
  _KEVENT Event; // [rsp+90h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-60h] BYREF
  __m128i BackTrace[10]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v41[13]; // [rsp+158h] [rbp+50h] BYREF
  struct _HIDP_CAPS *v42; // [rsp+238h] [rbp+130h] BYREF
  struct _HIDP_VALUE_CAPS *v43; // [rsp+240h] [rbp+138h]
  PDEVICE_OBJECT DeviceObject; // [rsp+248h] [rbp+140h]
  struct _FILE_OBJECT *v45; // [rsp+250h] [rbp+148h]

  v45 = a4;
  DeviceObject = a3;
  v43 = a2;
  v42 = a1;
  FeatureReportByteLength = a1->FeatureReportByteLength;
  v7 = gpLeakTrackingAllocator;
  v8 = Tag;
  v9 = a6;
  Status = -1073741811;
  memset(&Event, 0, sizeof(Event));
  v11 = *(_DWORD *)gpLeakTrackingAllocator;
  v32 = 68LL;
  LODWORD(Tag) = 1768321877;
  v33 = FeatureReportByteLength;
  IoStatusBlock = 0LL;
  if ( !v11 )
  {
    OutputBuffer = (__int64)ExAllocatePool2(
                              POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                              (unsigned int)FeatureReportByteLength,
                              'ifsU');
    if ( OutputBuffer )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v7 + 14);
    }
    goto LABEL_21;
  }
  if ( v11 != 1 )
  {
    if ( v11 == 2 )
    {
      a6 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1768321877,
              (unsigned __int64 *)&a6) )
      {
        v35 = &v32;
        p_Tag = (struct _HIDP_CAPS **)&Tag;
        OutputBuffer = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                  (__int64)v7,
                                  (__int64)&v35,
                                  &v33);
        goto LABEL_21;
      }
      v16 = 0;
      if ( FeatureReportByteLength < 0x1000 || (FeatureReportByteLength & 0xFFF) != 0 )
      {
        FeatureReportByteLength += 16LL;
        v16 = 1;
        v33 = FeatureReportByteLength;
      }
      OutputBuffer = (__int64)ExAllocatePool2(v15, FeatureReportByteLength, v14);
      if ( OutputBuffer )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v7 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v16 && (unsigned __int64)(OutputBuffer & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v7,
                 (unsigned __int64 *)OutputBuffer,
                 (__int64)a6,
                 BackTrace) )
          {
            OutputBuffer += 16LL;
            goto LABEL_21;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v7,
                    OutputBuffer,
                    (__int64)a6,
                    BackTrace) )
        {
          *v8 = (char *)OutputBuffer;
LABEL_25:
          if ( v43 && (v17 = DeviceObject) != 0LL && (v18 = v45) != 0LL )
          {
            *(_BYTE *)OutputBuffer = v43->ReportID;
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v19 = IoBuildDeviceIoControlRequest(
                    0xB0192u,
                    v17,
                    0LL,
                    0,
                    (PVOID)OutputBuffer,
                    v42->FeatureReportByteLength,
                    0,
                    &Event,
                    &IoStatusBlock);
            if ( !v19 )
            {
              v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v20,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0xAu,
                  &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
              }
              goto LABEL_37;
            }
            v19->Tail.Overlay.CurrentStackLocation[-1].FileObject = v18;
            Status = IofCallDriver(v17, v19);
            if ( Status == 259 )
            {
              v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v21,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0xBu,
                  &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
              }
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
              Status = IoStatusBlock.Status;
            }
            if ( Status )
            {
              v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v30) = Status;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v22,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0xCu,
                  &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
                  v30);
              }
              goto LABEL_37;
            }
          }
          else
          {
            Status = 0;
          }
          v23 = gpLeakTrackingAllocator;
          v34 = 260LL;
          LODWORD(v42) = 1768321877;
          v24 = *(_DWORD *)gpLeakTrackingAllocator;
          v37 = 256LL;
          switch ( v24 )
          {
            case 0:
              Pool2 = (char *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x100uLL, 'ifsU');
              if ( Pool2 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v23 + 14);
              }
              goto LABEL_73;
            case 1:
              if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                     gpLeakTrackingAllocator,
                     0x69667355u) )
              {
                v26 = (char *)ExAllocatePool2((POOL_FLAGS)(v34 & 0xFFFFFFFFFFFFFFFDuLL), 0x110uLL, (ULONG)v42);
                Pool2 = v26;
                if ( !v26
                  || (_InterlockedIncrement64((volatile signed __int64 *)v23 + 14),
                      *(_QWORD *)v26 = 1768321877LL,
                      Pool2 = v26 + 16,
                      v26 == (char *)-16LL) )
                {
                  NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                    *((NSInstrumentation::CPointerHashTable **)v23 + 1),
                    0x69667355uLL);
                }
LABEL_73:
                *v9 = Pool2;
                if ( Pool2 )
                {
                  goto LABEL_81;
                }
                goto LABEL_37;
              }
              break;
            case 2:
              v31 = 0LL;
              if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1768321877, &v31) )
              {
                v35 = &v34;
                p_Tag = &v42;
                Pool2 = (char *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                  (__int64)v23,
                                  (__int64)&v35,
                                  &v37);
                goto LABEL_73;
              }
              v28 = (__int64)ExAllocatePool2(v27, 0x110uLL, 'ifsU');
              if ( v28 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v23 + 16);
                NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v41);
                if ( (unsigned __int64)(v28 & 0xFFF) + 16 >= 0x1000 )
                {
                  if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                         (__int64)v23,
                         v28,
                         v31,
                         v41) )
                  {
                    *v9 = (char *)v28;
                    goto LABEL_81;
                  }
                }
                else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                            (__int64)v23,
                            (unsigned __int64 *)v28,
                            v31,
                            v41) )
                {
                  Pool2 = (char *)(v28 + 16);
                  goto LABEL_73;
                }
                _InterlockedIncrement64((volatile signed __int64 *)v23 + 17);
                _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v28);
              }
              break;
          }
          *v9 = 0LL;
LABEL_37:
          Status = -1073741668;
          goto LABEL_81;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v7 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)OutputBuffer);
      }
    }
LABEL_80:
    *v8 = 0LL;
    goto LABEL_81;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x69667355u)
    || FeatureReportByteLength + 16 < FeatureReportByteLength )
  {
    goto LABEL_80;
  }
  v13 = ExAllocatePool2((POOL_FLAGS)(v32 & 0xFFFFFFFFFFFFFFFDuLL), FeatureReportByteLength + 16, (ULONG)Tag);
  OutputBuffer = (__int64)v13;
  if ( !v13
    || (_InterlockedIncrement64((volatile signed __int64 *)v7 + 14),
        *v13 = 1768321877LL,
        OutputBuffer = (__int64)(v13 + 2),
        v13 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v7 + 1),
      0x69667355uLL);
  }
LABEL_21:
  *v8 = (char *)OutputBuffer;
  if ( OutputBuffer )
  {
    goto LABEL_25;
  }
LABEL_81:
  if ( !*v9 && *v8 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v8);
    *v8 = 0LL;
  }
  return Status;
}
