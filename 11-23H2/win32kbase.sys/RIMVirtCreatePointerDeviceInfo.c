/*
 * XREFs of RIMVirtCreatePointerDeviceInfo
 * Callers:
 *     RIMVirtAllocateHidDesc
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _tlgKeywordOn
 *     ApiSetRetrieveCalibrationData
 *     HMValidateSharedHandleNoRip
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMCmAllocPointerDeviceContacts
 *     RimDeviceTypeToRimInputTypeString
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreePointerDevice
 *     RIMFreeQDCActivePathsData
 *     RIMGetDeviceParent
 *     RIMGetMonitorPhysicalSize
 *     RIMGetQDCActivePathsData
 *     RIMInitializeDeadzone
 *     RIMIsDeviceExcluded
 *     RIMIsRunningOnDesktop
 *     RIMSetDeviceOutputConfig
 *     rimSetupPalmTelemetry
 *     RIMValidatePTPProperties
 *     RIMVirtAssignTouchType
 *     RIMVirtGetDeviceButtons
 *     RIMVirtGetProductString
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMVirtCreatePointerDeviceInfo(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, int a5, __int64 a6)
{
  NSInstrumentation::CLeakTrackingAllocator *v6; // rsi
  __int64 v7; // r15
  int v8; // eax
  __int64 Pool2; // rbx
  _QWORD *v12; // rax
  ULONG v13; // r10d
  POOL_FLAGS v14; // r11
  __int64 v15; // rsi
  const UNICODE_STRING *v16; // rdx
  int ProductString; // r14d
  char v18; // dl
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int16 v23; // cx
  __int64 v24; // rcx
  int v25; // r13d
  __int64 v26; // rdx
  __int64 v27; // rcx
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  char v29; // dl
  int *v30; // r12
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __m128i v33; // xmm2
  int v34; // eax
  int v35; // eax
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  int v39; // ecx
  _DWORD *v40; // r12
  __int64 v41; // rcx
  _DWORD *v42; // rax
  __int64 v43; // r14
  __int64 v44; // r13
  _DWORD *v45; // r11
  _WORD *v46; // r10
  __int16 v47; // ax
  int v48; // eax
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int16 v51; // cx
  int v52; // edx
  int v53; // r8d
  int v54; // r9d
  unsigned int v55; // edx
  unsigned int *v56; // rax
  unsigned int v57; // ecx
  __int64 v58; // r14
  unsigned int v59; // edx
  __int64 v60; // rax
  int v61; // eax
  __int128 v62; // xmm1
  __int64 v63; // r12
  __int64 v64; // r9
  __int128 v65; // xmm0
  int v66; // eax
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int64 v73; // rcx
  __int64 v74; // r8
  char v75; // dl
  __int64 v76; // r8
  _QWORD *v77; // rdx
  _QWORD *v78; // rcx
  char v79; // dl
  unsigned __int64 v81; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v82; // [rsp+50h] [rbp-B8h]
  __int64 v83; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v84; // [rsp+60h] [rbp-A8h]
  __m256i v85; // [rsp+70h] [rbp-98h]
  __int64 v86; // [rsp+90h] [rbp-78h]
  int v87; // [rsp+98h] [rbp-70h]
  __int64 v88; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING v89; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v90[2]; // [rsp+B8h] [rbp-50h] BYREF
  const WCHAR *v91[13]; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v92[8]; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v93[24]; // [rsp+1B0h] [rbp+A8h] BYREF
  __m128i BackTrace[14]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 Tag; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int16 *v98; // [rsp+2D0h] [rbp+1C8h]

  v98 = a4;
  Tag = a3;
  v6 = gpLeakTrackingAllocator;
  v7 = a2;
  a5 = 0;
  v82 = 0LL;
  v8 = *(_DWORD *)gpLeakTrackingAllocator;
  LODWORD(Tag) = 1668313938;
  v88 = 260LL;
  v83 = 1288LL;
  v92[0] = 0LL;
  if ( !v8 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x508uLL, 'cpsR');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v6 + 14, 1uLL);
    }
    goto LABEL_16;
  }
  if ( v8 != 1 )
  {
    if ( v8 == 2 )
    {
      v81 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668313938, &v81) )
      {
        v90[0] = &v88;
        v90[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v6,
                           (__int64)v90,
                           (SIZE_T *)&v83);
        goto LABEL_16;
      }
      Pool2 = (__int64)ExAllocatePool2(v14, 0x518uLL, v13);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v6 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v6,
                 Pool2,
                 v81,
                 BackTrace) )
          {
            goto LABEL_19;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v6,
                    (unsigned __int64 *)Pool2,
                    v81,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_16;
        }
        _InterlockedAdd64((volatile signed __int64 *)v6 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 3221225628LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63707352u) )
  {
    return 3221225628LL;
  }
  v12 = ExAllocatePool2((POOL_FLAGS)(v88 & 0xFFFFFFFFFFFFFFFDuLL), 0x518uLL, Tag);
  Pool2 = (__int64)v12;
  if ( !v12
    || (_InterlockedAdd64((volatile signed __int64 *)v6 + 14, 1uLL),
        *v12 = 1668313938LL,
        Pool2 = (__int64)(v12 + 2),
        v12 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v6 + 1),
      0x63707352uLL);
  }
LABEL_16:
  if ( !Pool2 )
  {
    return 3221225628LL;
  }
LABEL_19:
  v15 = a6;
  v83 = Pool2 + 768;
  v16 = (const UNICODE_STRING *)a6;
  *(_DWORD *)(Pool2 + 768) = *(_DWORD *)(a6 + 1152);
  v90[0] = Pool2 + 912;
  *(_QWORD *)(Pool2 + 920) = Pool2 + 912;
  *(_QWORD *)(Pool2 + 912) = Pool2 + 912;
  ProductString = RIMVirtGetProductString(Pool2, v16);
  if ( ProductString < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v18 = 0;
    }
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x2Cu,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
    }
    if ( (unsigned int)dword_1C027E2F8 > 5 && tlgKeywordOn((__int64)&dword_1C027E2F8, 0x400000000000LL) )
    {
      v19 = *(unsigned __int8 *)(v7 + 48);
      v81 = (unsigned __int64)L"Failed to retrieve productString";
      v91[0] = *(const WCHAR **)(v7 + 216);
      *(_QWORD *)&v89.Length = RimDeviceTypeToRimInputTypeString(v7, v19);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v20,
        byte_1C024F7E6,
        v21,
        v22,
        (const WCHAR **)&v89,
        v91,
        (const WCHAR **)&v81);
    }
  }
  *(_OWORD *)(v7 + 2120) = *(_OWORD *)(v15 + 1372);
  *(_OWORD *)(v7 + 2136) = *(_OWORD *)(v15 + 1388);
  *(_OWORD *)(v7 + 2152) = *(_OWORD *)(v15 + 1404);
  *(_OWORD *)(v7 + 2168) = *(_OWORD *)(v15 + 1420);
  *(_OWORD *)(v7 + 2184) = *(_OWORD *)(v15 + 1436);
  *(_OWORD *)(v7 + 2200) = *(_OWORD *)(v15 + 1452);
  *(_OWORD *)(v7 + 2216) = *(_OWORD *)(v15 + 1468);
  *(_OWORD *)(v7 + 2232) = *(_OWORD *)(v15 + 1484);
  *(_QWORD *)(v7 + 2248) = *(_QWORD *)(v15 + 1500);
  v23 = *a4;
  v89 = *(UNICODE_STRING *)(Pool2 + 368);
  if ( !(unsigned int)RIMIsDeviceExcluded(v23, &v89) )
  {
    v24 = *(unsigned int *)(a1 + 84);
    v25 = 1;
    v26 = (__int64)v98;
    if ( (v24 & 4) != 0 )
    {
      if ( *v98 == 2 )
      {
        *(_DWORD *)(Pool2 + 24) = 5;
        rimSetupPalmTelemetry(a1);
        if ( (int)RIMInitializeDeadzone(v27) < 0 )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v29 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v29 = 0;
          }
          if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v29,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              3u,
              1u,
              0x2Du,
              (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
          }
          *(_DWORD *)(SGDGetUserSessionState(v28) + 436) = 1;
        }
        goto LABEL_66;
      }
      if ( *v98 == 1 )
      {
        *(_DWORD *)(Pool2 + 24) = 6;
        v25 = 0;
        if ( !RIMIsRunningOnDesktop(v24) )
        {
          goto LABEL_63;
        }
        goto LABEL_62;
      }
    }
    if ( (v24 & 0x18) == 0 || (unsigned __int16)(*v98 - 4) > 1u )
    {
      if ( (v24 & 0x20) != 0 && (*(_DWORD *)(v7 + 184) & 0x10000) != 0 )
      {
        goto LABEL_66;
      }
LABEL_63:
      ProductString = -1073741808;
      goto LABEL_91;
    }
    v30 = (int *)(Pool2 + 24);
    *(_DWORD *)(Pool2 + 24) = 1;
    ProductString = RIMVirtAssignTouchType(Pool2, v26, v15);
    if ( ProductString == -1073741668 )
    {
      goto LABEL_91;
    }
    if ( *v98 == 5 )
    {
      a5 = *v30;
      *v30 = 7;
    }
    memset(&v91[1], 0, 0x5CuLL);
    v31 = *(_OWORD *)(v15 + 488);
    LODWORD(v91[1]) = *(_DWORD *)(v15 + 444);
    v32 = *(_OWORD *)(v15 + 504);
    HIDWORD(v91[1]) = *(_DWORD *)(v15 + 448);
    v33 = *(__m128i *)(v15 + 520);
    v91[2] = *(const WCHAR **)(v15 + 452);
    *(_OWORD *)&v91[3] = *(_OWORD *)(v15 + 460);
    v34 = *(_DWORD *)(v15 + 476);
    *(_OWORD *)((char *)&v91[6] + 4) = v31;
    LODWORD(v91[5]) = v34;
    HIDWORD(v91[5]) = *(_DWORD *)(v15 + 480);
    v35 = *(_DWORD *)(v15 + 484);
    *(_OWORD *)(Pool2 + 268) = *(_OWORD *)&v91[1];
    LODWORD(v91[6]) = v35;
    v36 = *(_OWORD *)&v91[5];
    *(_OWORD *)((char *)&v91[8] + 4) = v32;
    *(__m128i *)((char *)&v91[10] + 4) = v33;
    *(_OWORD *)(Pool2 + 284) = *(_OWORD *)&v91[3];
    v37 = *(_OWORD *)&v91[7];
    *(_OWORD *)(Pool2 + 300) = v36;
    v38 = *(_OWORD *)&v91[9];
    *(_OWORD *)(Pool2 + 316) = v37;
    *(const WCHAR **)&v37 = v91[11];
    *(_OWORD *)(Pool2 + 332) = v38;
    *(_QWORD *)(Pool2 + 348) = v37;
    *(_DWORD *)(Pool2 + 356) = _mm_cvtsi128_si32(_mm_srli_si128(v33, 12));
    v39 = *(_DWORD *)(a1 + 84);
    if ( (v39 & 4) != 0 && (unsigned int)(*v30 - 5) <= 1 )
    {
      v25 = 0;
    }
    if ( (v39 & 8) != 0 && *v30 == 7 )
    {
      v25 = 0;
    }
    if ( (v39 & 0x10) != 0 && (unsigned int)(*v30 - 1) <= 3 )
    {
      v25 = 0;
    }
    else if ( v25 )
    {
LABEL_61:
      ProductString = 0;
LABEL_62:
      if ( v25 != 1 )
      {
        goto LABEL_66;
      }
      goto LABEL_63;
    }
    *(_DWORD *)v83 = *(_DWORD *)(v15 + 1152);
    *(_DWORD *)(Pool2 + 952) = *(_DWORD *)(v15 + 1304);
    goto LABEL_61;
  }
LABEL_66:
  v40 = (_DWORD *)(Pool2 + 32);
  v41 = 6LL;
  *(_DWORD *)(Pool2 + 360) ^= (*(_DWORD *)(Pool2 + 360) ^ (*(_DWORD *)(v15 + 564) << 7)) & 0x80;
  *(_DWORD *)(Pool2 + 888) = *(_DWORD *)(v15 + 1256);
  v42 = (_DWORD *)(Pool2 + 32);
  do
  {
    *v42 = -1;
    v42 += 4;
    --v41;
  }
  while ( v41 );
  if ( (int)RIMCmAllocPointerDeviceContacts(Pool2, 0x78707352u) >= 0 )
  {
    v43 = Pool2 + 400;
    v44 = 6LL;
    v45 = (_DWORD *)(v15 + 220);
    v46 = (_WORD *)(v15 + 728);
    do
    {
      LODWORD(v84) = (unsigned __int16)*(v46 - 4);
      DWORD1(v84) = *((_DWORD *)v46 - 1);
      v47 = *v46;
      v46 += 32;
      WORD4(v84) = v47;
      WORD5(v84) = *(v46 - 30);
      HIDWORD(v84) = (unsigned __int16)*(v46 - 28);
      v85.m256i_i32[0] = *((_DWORD *)v46 - 13);
      v85.m256i_i32[1] = (unsigned __int16)*(v46 - 24);
      *(_OWORD *)&v85.m256i_u64[1] = *(_OWORD *)(v46 - 22);
      v85.m256i_i64[3] = *(_QWORD *)(v46 - 14);
      v86 = *(_QWORD *)(v46 - 10);
      v87 = (unsigned __int16)*(v46 - 6);
      v48 = v87;
      v49 = *(_OWORD *)v85.m256i_i8;
      *(_OWORD *)v43 = v84;
      v50 = *(_OWORD *)&v85.m256i_u64[2];
      *(_OWORD *)(v43 + 16) = v49;
      *(_QWORD *)&v49 = v86;
      *(_OWORD *)(v43 + 32) = v50;
      *(_QWORD *)(v43 + 48) = v49;
      *(_DWORD *)(v43 + 56) = v48;
      v43 += 60LL;
      LOWORD(v48) = *((_WORD *)v45 - 4);
      v51 = *((_WORD *)v45 - 2);
      v52 = *v45;
      v53 = v45[1];
      v54 = v45[2];
      v45 += 5;
      *((_WORD *)v40 - 2) = v48;
      *((_WORD *)v40 - 1) = v51;
      *v40 = v52;
      v40[1] = v53;
      v40[2] = v54;
      v40 += 4;
      --v44;
    }
    while ( v44 );
    *(_BYTE *)(Pool2 + 824) = *(_BYTE *)(Pool2 + 404);
    *(_OWORD *)(Pool2 + 140) = *(_OWORD *)(v15 + 348);
    *(_OWORD *)(Pool2 + 124) = *(_OWORD *)(v15 + 332);
    v55 = *(_DWORD *)(Pool2 + 360) & 0xFFFF7FFF | (*(_DWORD *)(v15 + 596) != 0 ? 0x8000 : 0);
    *(_DWORD *)(Pool2 + 360) = v55;
    *(_DWORD *)(Pool2 + 360) = v55 & 0xFFFEFFFF | (*(_DWORD *)(v15 + 600) != 0 ? 0x10000 : 0);
    *(_DWORD *)(Pool2 + 772) = *(_DWORD *)(v15 + 1156);
    v56 = RIMGetQDCActivePathsData((unsigned int *)v92);
    v7 = a2;
    v57 = *(_DWORD *)(Pool2 + 24) - 6;
    v82 = v56;
    if ( v57 <= 1 )
    {
      v58 = (__int64)v98;
    }
    else
    {
      *(_DWORD *)(a2 + 1336) = 1;
      *(_QWORD *)(a2 + 1868) = *(_QWORD *)(v15 + 1360);
      *(_DWORD *)(a2 + 1880) = *(_DWORD *)(v15 + 1368);
      LODWORD(v81) = 0;
      rimFindMonitorForDigitizerWithQDCData(a2, v56, (int *)&v81);
      v58 = (__int64)v98;
      if ( *v98 == 4 )
      {
        v59 = *(_DWORD *)(Pool2 + 360) & 0xFFFFFEFF | (*(_DWORD *)(v15 + 568) != 0 ? 0x100 : 0);
        *(_DWORD *)(Pool2 + 360) = v59;
        *(_DWORD *)(Pool2 + 360) = v59 & 0xFFFFFF7F | (*(_DWORD *)(v15 + 564) != 0 ? 0x80 : 0);
      }
    }
    if ( *(_DWORD *)(Pool2 + 148) - *(_DWORD *)(Pool2 + 140) <= 1
      || *(_DWORD *)(Pool2 + 152) - *(_DWORD *)(Pool2 + 144) <= 1 )
    {
      v60 = HMValidateSharedHandleNoRip(*(_QWORD *)(a2 + 1344));
      *(_OWORD *)(Pool2 + 140) = *(_OWORD *)RIMGetMonitorPhysicalSize((__int64)v93, v60);
    }
    memset(&v92[1], 0, 0x70uLL);
    v61 = *(_DWORD *)(v15 + 364);
    v62 = *(_OWORD *)(v15 + 400);
    v63 = (__int64)v82;
    *(_OWORD *)((char *)&v92[2] + 4) = *(_OWORD *)(v15 + 384);
    LODWORD(v92[1]) = v61;
    v64 = (__int64)v82;
    v65 = *(_OWORD *)(v15 + 416);
    v66 = *(_DWORD *)(v15 + 432);
    *(_OWORD *)((char *)&v92[3] + 4) = v62;
    DWORD1(v92[5]) = v66;
    v67 = v92[2];
    *(_OWORD *)((char *)&v92[4] + 4) = v65;
    *(_OWORD *)(Pool2 + 156) = v92[1];
    v68 = v92[3];
    *(_OWORD *)(Pool2 + 172) = v67;
    v69 = v92[4];
    *(_OWORD *)(Pool2 + 188) = v68;
    v70 = v92[5];
    *(_OWORD *)(Pool2 + 204) = v69;
    v71 = v92[6];
    *(_OWORD *)(Pool2 + 220) = v70;
    v72 = v92[7];
    *(_OWORD *)(Pool2 + 236) = v71;
    *(_OWORD *)(Pool2 + 252) = v72;
    RIMSetDeviceOutputConfig((struct RIMDEV *)a2, (struct tagHID_POINTER_DEVICE_INFO *)Pool2, 0, v64);
    if ( *(_DWORD *)(Pool2 + 24) == 7
      && (int)CPTPProcessorFactory::AddProcessor((struct tagHID_POINTER_DEVICE_INFO *)Pool2) < 0 )
    {
      ProductString = -1073741668;
    }
    else
    {
      ProductString = RIMVirtGetDeviceButtons(v73, Pool2, v74, v58, v15);
      if ( ProductString >= 0 )
      {
        if ( *(_DWORD *)(Pool2 + 24) != 7 )
        {
          v89 = *(UNICODE_STRING *)(a2 + 208);
          ApiSetRetrieveCalibrationData(Pool2, (__int128 *)&v89);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v75 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v75 = 0;
        }
        if ( v75 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v75,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x2Eu,
            (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
        }
      }
    }
    goto LABEL_92;
  }
LABEL_91:
  v63 = (__int64)v82;
LABEL_92:
  RIMFreeQDCActivePathsData(v63);
  if ( ProductString < 0
    || *(_DWORD *)(Pool2 + 24) == 7
    && (ProductString = RIMValidatePTPProperties(a5, (_DWORD *)Pool2), ProductString < 0) )
  {
    if ( *(_QWORD *)(Pool2 + 784) )
    {
      a5 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4857);
    }
    RIMFreePointerDevice(a1, Pool2);
  }
  else
  {
    *(_DWORD *)(v7 + 200) |= 0x80u;
    if ( (unsigned int)(*(_DWORD *)(Pool2 + 24) - 1) <= 3 )
    {
      *(_DWORD *)(a1 + 720) += *(_DWORD *)v83;
      *(_DWORD *)(Pool2 + 360) |= 0x400u;
      if ( *(_DWORD *)(a1 + 720) > 0xA00u )
      {
        LODWORD(Tag) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4838);
      }
    }
    *(_DWORD *)(Pool2 + 792) = 100;
    *(_QWORD *)(Pool2 + 800) = 100 * gliQpcFreq.QuadPart / 1000;
    *(_QWORD *)(v7 + 472) = Pool2;
    *(_QWORD *)(Pool2 + 16) = v7;
    v77 = *(_QWORD **)(a1 + 440);
    if ( *v77 != a1 + 432 )
    {
      __fastfail(3u);
    }
    v78 = (_QWORD *)v90[0];
    *(_QWORD *)(v90[0] + 8LL) = v77;
    *v78 = a1 + 432;
    *v77 = v78;
    *(_QWORD *)(a1 + 440) = v78;
    *(_QWORD *)(Pool2 + 784) = -1LL;
    if ( !(unsigned int)RIMGetDeviceParent(0LL, v7, v76) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v79 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v79 = 0;
      }
      if ( v79 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v79,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x2Fu,
          (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
      }
    }
  }
  return (unsigned int)ProductString;
}
