/*
 * XREFs of RIMGetMaxCountFeatureDetails
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetMaxCount@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMGetFeatureReport
 *     rimHidP_GetSpecificValueCaps
 *     rimHidP_GetUsageValue
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMGetMaxCountFeatureDetails(
        struct RIMDEV *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct _HIDP_CAPS *a5,
        _DEVICE_OBJECT *a6,
        _FILE_OBJECT *a7)
{
  unsigned int v9; // r13d
  int SpecificValueCaps; // edi
  NSInstrumentation::CLeakTrackingAllocator *v11; // rdi
  SIZE_T FeatureReportByteLength; // rbx
  int v13; // eax
  LARGE_INTEGER *Pool2; // rbx
  LARGE_INTEGER *v15; // rax
  POOL_FLAGS v16; // r10
  char v17; // si
  unsigned int i; // esi
  struct RIMDEV *v19; // rdi
  char v20; // dl
  NTSTATUS v21; // edi
  char v22; // dl
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  _DEVICE_OBJECT *v26; // rax
  __int64 v27; // rsi
  struct _HIDP_CAPS *v28; // r13
  unsigned int *v29; // rsi
  unsigned int v30; // ecx
  __int64 v31; // r14
  char v32; // dl
  char v33; // dl
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int16 v36; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Tag; // [rsp+58h] [rbp-A8h] BYREF
  SIZE_T v38; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h]
  struct RIMDEV *v41; // [rsp+78h] [rbp-88h] BYREF
  _DEVICE_OBJECT *v42; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *QuadPart; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  struct _HIDP_CAPS *v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h]
  _QWORD v47[2]; // [rsp+B0h] [rbp-50h] BYREF
  LARGE_INTEGER Interval; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-30h]
  __m128i BackTrace[10]; // [rsp+E0h] [rbp-20h] BYREF
  char v52[80]; // [rsp+180h] [rbp+80h] BYREF

  v50 = a2;
  v40 = a3;
  v41 = a1;
  v46 = a4;
  v45 = a5;
  v42 = a6;
  memset(v52, 0, 0x48uLL);
  v9 = 1;
  v36 = 1;
  SpecificValueCaps = rimHidP_GetSpecificValueCaps(2LL, 0xDu, 0, 0x55u, (__int64)v52, (__int64)&v36, a4);
  if ( SpecificValueCaps < 0 )
  {
    return (unsigned int)SpecificValueCaps;
  }
  v11 = gpLeakTrackingAllocator;
  FeatureReportByteLength = a5->FeatureReportByteLength;
  Tag = 1768321874;
  v44 = 68LL;
  v13 = *(_DWORD *)gpLeakTrackingAllocator;
  v38 = FeatureReportByteLength;
  if ( !v13 )
  {
    Pool2 = (LARGE_INTEGER *)ExAllocatePool2(
                               POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                               (unsigned int)FeatureReportByteLength,
                               'ifsR');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v11 + 14, 1uLL);
    }
    goto LABEL_22;
  }
  if ( v13 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x69667352u)
      && FeatureReportByteLength + 16 >= FeatureReportByteLength )
    {
      v15 = (LARGE_INTEGER *)ExAllocatePool2(
                               (POOL_FLAGS)(v44 & 0xFFFFFFFFFFFFFFFDuLL),
                               FeatureReportByteLength + 16,
                               Tag);
      Pool2 = v15;
      if ( !v15
        || (_InterlockedAdd64((volatile signed __int64 *)v11 + 14, 1uLL),
            v15->QuadPart = 1768321874LL,
            Pool2 = v15 + 2,
            v15 == (LARGE_INTEGER *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v11 + 1),
          0x69667352uLL);
      }
LABEL_22:
      if ( Pool2 )
      {
        goto LABEL_25;
      }
LABEL_75:
      SpecificValueCaps = -1073741668;
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x22u,
          (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
      }
      goto LABEL_83;
    }
LABEL_74:
    Pool2 = 0LL;
    goto LABEL_75;
  }
  if ( v13 != 2 )
  {
    goto LABEL_74;
  }
  v39 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1768321874, &v39) )
  {
    v47[0] = &v44;
    v47[1] = &Tag;
    Pool2 = (LARGE_INTEGER *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                               (__int64)v11,
                               (__int64)v47,
                               &v38);
    goto LABEL_22;
  }
  v17 = 0;
  if ( FeatureReportByteLength < 0x1000 || (FeatureReportByteLength & 0xFFF) != 0 )
  {
    FeatureReportByteLength += 16LL;
    v17 = 1;
    v38 = FeatureReportByteLength;
  }
  Pool2 = (LARGE_INTEGER *)ExAllocatePool2(v16, FeatureReportByteLength, 'ifsR');
  if ( !Pool2 )
  {
    goto LABEL_74;
  }
  _InterlockedAdd64((volatile signed __int64 *)v11 + 16, 1uLL);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( v17 && (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v11,
           (unsigned __int64 *)&Pool2->QuadPart,
           v39,
           BackTrace) )
    {
      Pool2 += 2;
      goto LABEL_22;
    }
    goto LABEL_73;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v11,
          (__int64)Pool2,
          v39,
          BackTrace) )
  {
LABEL_73:
    _InterlockedAdd64((volatile signed __int64 *)v11 + 17, 1uLL);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
    goto LABEL_74;
  }
LABEL_25:
  if ( *(_DWORD *)(a3 + 24) == 7 )
  {
    v9 = 10;
  }
  QuadPart = (const WCHAR *)KeQueryPerformanceCounter(0LL).QuadPart;
  for ( i = 0; i < v9; ++i )
  {
    v19 = v41;
    InputTraceLogging::RIM::GetMaxCount(v41);
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v20,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x1Fu,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
        v19);
    }
    v21 = RIMGetFeatureReport(Pool2, v45->FeatureReportByteLength, v52[2], v42, a7);
    if ( !v21 )
    {
      break;
    }
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v35) = v21;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v22,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x20u,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
        v35);
    }
    if ( i < v9 - 1 )
    {
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(1, 0, &Interval);
    }
  }
  KeQueryPerformanceCounter(0LL);
  if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
  {
    v25 = v23 - (_QWORD)QuadPart;
    v26 = (_DEVICE_OBJECT *)(i + 1);
    v27 = v40;
    v42 = v26;
    LODWORD(v39) = v21;
    QuadPart = *(const WCHAR **)(v40 + 376);
    v49 = *(int *)(v40 + 952);
    v47[0] = *(int *)(v40 + 24);
    v41 = (struct RIMDEV *)(unsigned int)(1000 * v25 / gliQpcFreq.QuadPart);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v41,
      byte_1C024F89C,
      v25,
      v24,
      (__int64)v47,
      (__int64)&v49,
      &QuadPart,
      (__int64)&v41,
      (__int64)&v42,
      (__int64)&v39);
  }
  else
  {
    v27 = v40;
  }
  if ( v21 )
  {
    SpecificValueCaps = -1073741668;
LABEL_84:
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    return (unsigned int)SpecificValueCaps;
  }
  v28 = v45;
  v29 = (unsigned int *)(v27 + 768);
  SpecificValueCaps = rimHidP_GetUsageValue(
                        2LL,
                        0xDu,
                        0,
                        0x55u,
                        (__int64)v29,
                        v46,
                        (__int64)Pool2,
                        v45->FeatureReportByteLength);
  if ( SpecificValueCaps < 0 || (v30 = *v29) == 0 )
  {
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v35) = SpecificValueCaps;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v32,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x21u,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
        v35);
    }
    goto LABEL_72;
  }
  if ( v30 > 0x100 )
  {
LABEL_72:
    SpecificValueCaps = -1073741668;
    goto LABEL_83;
  }
  if ( v28->Usage == 5 )
  {
    *v29 = v30 + 1;
  }
  else if ( *(_DWORD *)(v50 + 720) + v30 > 0xA00 )
  {
    goto LABEL_72;
  }
  if ( v28->Usage == 5 )
  {
    v31 = v40;
    LODWORD(v38) = 0;
    *(_DWORD *)(v40 + 952) = 3;
    SpecificValueCaps = rimHidP_GetUsageValue(
                          2LL,
                          0xDu,
                          0,
                          0x59u,
                          (__int64)&v38,
                          v46,
                          (__int64)Pool2,
                          v28->FeatureReportByteLength);
    if ( SpecificValueCaps >= 0 )
    {
      *(_DWORD *)(v31 + 952) = ((v38 & 1) != 0) + 1;
    }
  }
LABEL_83:
  if ( Pool2 )
  {
    goto LABEL_84;
  }
  return (unsigned int)SpecificValueCaps;
}
