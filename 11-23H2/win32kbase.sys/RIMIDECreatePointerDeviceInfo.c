/*
 * XREFs of RIMIDECreatePointerDeviceInfo
 * Callers:
 *     RIMIDECreateHIDDesc
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?DbgPrintWarning@@YAXPEADZZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?RemoveProcessor@CPTPProcessorFactory@@SAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?RIMIDESetPointerDeviceType@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHIDDESC@@@Z
 *     __security_check_cookie
 *     DrvGetWDDMAdapterInfo
 *     HMValidateSharedHandleNoRip
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMCmAllocPointerDeviceContacts
 *     RIMCmFreePointerDeviceContacts
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceObjectPointer
 *     RIMGetMonitorPhysicalSize
 *     RIMGetPropertyCount
 *     RIMGetQDCActivePathsData
 *     RIMGetVirtualDesktopPhysicalSize
 *     rimIDECheckConfidenceSupport
 *     RIMIDECheckScanTimeSupport
 *     RIMIDEPopulateExtendedPointerDeviceProperties
 *     RIMInitializeDeadzone
 *     RIMIsParallelDevice
 *     RIMIsRunningOnDesktop
 *     RIMPopulatePointerDevice
 *     RIMReadDigitizerToMonitorMappings
 *     RIMRetrieveLinkCollection
 *     RIMSetDeviceOutputConfig
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall RIMIDECreatePointerDeviceInfo(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int128 v6; // xmm1
  NSInstrumentation::CLeakTrackingAllocator *v7; // rsi
  unsigned __int64 v8; // r13
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // r15
  int v13; // eax
  __int64 v14; // rcx
  __int64 Pool2; // rdi
  _QWORD *v16; // rax
  ULONG v17; // r10d
  POOL_FLAGS v18; // r11
  BOOL v19; // esi
  char *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // ecx
  _QWORD *v24; // r8
  __int64 v25; // rax
  NSInstrumentation::CLeakTrackingAllocator *v26; // r12
  SIZE_T v27; // r15
  int v28; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // r15
  _QWORD *v30; // rax
  ULONG v31; // r10d
  POOL_FLAGS v32; // r11
  char v33; // r13
  const UNICODE_STRING *v34; // rdx
  int v35; // ecx
  BOOL v36; // r12d
  NSInstrumentation::CLeakTrackingAllocator *v37; // r15
  int v38; // eax
  __int64 v39; // rsi
  _QWORD *v40; // rax
  ULONG v41; // r10d
  POOL_FLAGS v42; // r11
  __int64 v43; // r12
  unsigned int *v44; // r15
  __int64 v45; // rdx
  __int64 *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r15
  int v49; // edx
  char v50; // r10
  int v51; // eax
  char v52; // dl
  const UNICODE_STRING *v53; // rcx
  __int64 v54; // rax
  __int128 v55; // xmm0
  __int128 *v56; // rax
  __int128 v57; // xmm0
  __int64 v58; // rcx
  __int64 v59; // rax
  char *v60; // rdx
  char *v61; // rdx
  _QWORD *v63; // rdi
  _QWORD *v64; // rdx
  unsigned __int64 v65; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v67; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Tag; // [rsp+68h] [rbp-98h] BYREF
  ULONG v69; // [rsp+70h] [rbp-90h] BYREF
  ULONG v70; // [rsp+78h] [rbp-88h] BYREF
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v72; // [rsp+88h] [rbp-78h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h] BYREF
  PDEVICE_OBJECT v74; // [rsp+98h] [rbp-68h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-60h] BYREF
  SIZE_T v76; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v78; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v80; // [rsp+D0h] [rbp-30h] BYREF
  ULONG *p_Tag; // [rsp+D8h] [rbp-28h]
  __int64 v82; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v83; // [rsp+F0h] [rbp-10h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+100h] [rbp+0h]
  SIZE_T v85; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v86[2]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v87[3]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v88; // [rsp+150h] [rbp+50h]
  __int128 v89; // [rsp+160h] [rbp+60h] BYREF
  __m128i BackTrace[10]; // [rsp+170h] [rbp+70h] BYREF
  __m128i v91[10]; // [rsp+210h] [rbp+110h] BYREF
  __m128i v92[10]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v93; // [rsp+350h] [rbp+250h] BYREF
  __int128 v94; // [rsp+360h] [rbp+260h] BYREF

  v5 = 0;
  v6 = *(_OWORD *)(a4 + 56);
  v7 = gpLeakTrackingAllocator;
  v8 = a2;
  v87[0] = *(_OWORD *)(a4 + 40);
  v9 = *(_OWORD *)(a4 + 72);
  v67 = a2;
  v87[1] = v6;
  v10 = *(_OWORD *)(a4 + 88);
  v11 = a4;
  *(_QWORD *)&v94 = a5;
  v87[2] = v9;
  v13 = *(_DWORD *)gpLeakTrackingAllocator;
  v66 = a1;
  v14 = 2LL;
  v82 = a4;
  v83 = a3;
  Object = 0LL;
  v78 = 0LL;
  v74 = 0LL;
  Handle = 0LL;
  v88 = v10;
  Tag = 1668313938;
  v73 = 260LL;
  *(_QWORD *)&v93 = 1288LL;
  v89 = 0LL;
  if ( !v13 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x508uLL, 'cpsR');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v7 + 14, 1uLL);
    }
    goto LABEL_19;
  }
  if ( v13 != 1 )
  {
    if ( v13 == 2 )
    {
      v65 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668313938, &v65) )
      {
        v80 = &v73;
        p_Tag = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v7,
                           (__int64)&v80,
                           (SIZE_T *)&v93);
        goto LABEL_19;
      }
      Pool2 = (__int64)ExAllocatePool2(v18, 0x518uLL, v17);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v7 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v7,
                 Pool2,
                 v65,
                 BackTrace) )
          {
            goto LABEL_19;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v7,
                    (unsigned __int64 *)Pool2,
                    v65,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_19;
        }
        _InterlockedAdd64((volatile signed __int64 *)v7 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_18:
    Pool2 = 0LL;
    goto LABEL_19;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63707352u) )
  {
    goto LABEL_18;
  }
  v16 = ExAllocatePool2((POOL_FLAGS)(v73 & 0xFFFFFFFFFFFFFFFDuLL), 0x518uLL, Tag);
  Pool2 = (__int64)v16;
  if ( !v16
    || (_InterlockedAdd64((volatile signed __int64 *)v7 + 14, 1uLL),
        *v16 = 1668313938LL,
        Pool2 = (__int64)(v16 + 2),
        v16 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v7 + 1),
      0x63707352uLL);
  }
LABEL_19:
  v19 = Pool2 == 0;
  if ( *(_DWORD *)(v11 + 40) == 851969 && !RIMIsRunningOnDesktop(v14) )
  {
    goto LABEL_83;
  }
  if ( !Pool2 )
  {
LABEL_84:
    v43 = v66;
    goto LABEL_85;
  }
  v20 = *(char **)(v8 + 1328);
  if ( v20 )
  {
    if ( (int)RawInputManagerDeviceObjectResolveHandle(v20, 3u, 1, &Object) < 0 )
    {
      *(_QWORD *)(v8 + 1328) = 0LL;
LABEL_83:
      v19 = 1;
      goto LABEL_84;
    }
    if ( (int)RIMGetDeviceObjectPointer((UNICODE_STRING *)((char *)Object + 280), v21, v22, &Handle, &v78, &v74) < 0 )
    {
      goto LABEL_83;
    }
  }
  *(_DWORD *)(Pool2 + 360) |= 8u;
  *(_QWORD *)(Pool2 + 920) = Pool2 + 912;
  *(_QWORD *)(Pool2 + 912) = Pool2 + 912;
  RIMIDESetPointerDeviceType((struct tagHID_POINTER_DEVICE_INFO *)Pool2, (struct tagHIDDESC *)v11);
  rimIDECheckConfidenceSupport(Pool2, *(_QWORD *)(v11 + 16));
  v23 = *(_DWORD *)(Pool2 + 360);
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 )
  {
    *(_DWORD *)(Pool2 + 360) = v23 | 0x2000;
    RIMIDECheckScanTimeSupport(Pool2, *(_QWORD *)(v11 + 16));
  }
  else
  {
    *(_DWORD *)(Pool2 + 888) = -1;
    *(_DWORD *)(Pool2 + 360) = v23 | 0x80;
  }
  v24 = Object;
  *(_DWORD *)(Pool2 + 792) = 500;
  *(_QWORD *)(Pool2 + 800) = 500 * gliQpcFreq.QuadPart / 1000;
  if ( v24 )
  {
    v25 = v24[66];
    if ( v25 )
    {
      *(_WORD *)(v11 + 110) = *(_WORD *)(v25 + 110);
      *(_WORD *)(v11 + 112) = *(_WORD *)(v24[66] + 112LL);
      *(_WORD *)(v11 + 114) = *(_WORD *)(v24[66] + 114LL);
    }
    if ( v74 )
    {
      RIMGetDeviceLocationInfo(v74, v8 + 2120);
    }
  }
  *(_DWORD *)(Pool2 + 768) = *(_DWORD *)(a3 + 88);
  *(_QWORD *)(Pool2 + 944) = *(_QWORD *)(a3 + 116);
  if ( *(_QWORD *)(v8 + 216) )
  {
    v26 = gpLeakTrackingAllocator;
    v27 = *(unsigned __int16 *)(v8 + 208);
    SourceString = (PCUNICODE_STRING)(v8 + 208);
    v69 = 1785620818;
    v28 = *(_DWORD *)gpLeakTrackingAllocator;
    v75 = 260LL;
    v76 = v27;
    switch ( v28 )
    {
      case 0:
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                    (unsigned int)v27,
                                                                                                    'jniR');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedAdd64((volatile signed __int64 *)v26 + 14, 1uLL);
        }
        goto LABEL_58;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6A6E6952u)
          && v27 + 16 >= v27 )
        {
          v30 = ExAllocatePool2((POOL_FLAGS)(v75 & 0xFFFFFFFFFFFFFFFDuLL), v27 + 16, v69);
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v30;
          if ( !v30
            || (_InterlockedAdd64((volatile signed __int64 *)v26 + 14, 1uLL),
                *v30 = 1785620818LL,
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v30 + 2),
                v30 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v26 + 1),
              0x6A6E6952uLL);
          }
          goto LABEL_58;
        }
        break;
      case 2:
        v72 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1785620818, &v72) )
        {
          v86[0] = &v75;
          v86[1] = &v69;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v26, (__int64)v86, &v76);
LABEL_58:
          *(_QWORD *)(Pool2 + 376) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
          if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            v34 = SourceString;
            *(_WORD *)(Pool2 + 370) = SourceString->Length;
            RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 368), v34);
          }
          else
          {
            v19 = 1;
          }
          v11 = v82;
          v8 = v67;
          goto LABEL_62;
        }
        v33 = 0;
        if ( v27 < 0x1000 || (v27 & 0xFFF) != 0 )
        {
          v27 += 16LL;
          v33 = 1;
          v76 = v27;
        }
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    v32,
                                                                                                    v27,
                                                                                                    v31);
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedAdd64((volatile signed __int64 *)v26 + 16, 1uLL);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v91);
          if ( v33
            && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
             + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v26,
                   (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                   v72,
                   v91) )
            {
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
              goto LABEL_58;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v26,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                      v72,
                      v91) )
          {
            goto LABEL_58;
          }
          _InterlockedAdd64((volatile signed __int64 *)v26 + 17, 1uLL);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        }
        break;
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_58;
  }
LABEL_62:
  v35 = *(_DWORD *)(Pool2 + 24);
  v36 = v19;
  if ( ((v35 - 3) & 0xFFFFFFFA) != 0 || v35 == 8 )
  {
    if ( !RIMGetPropertyCount(Pool2, 0, v88, *(unsigned __int16 **)(v11 + 16)) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v52 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v52 = 0;
      }
      if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v52,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0xAu,
          (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
      }
      goto LABEL_83;
    }
    goto LABEL_98;
  }
  v37 = gpLeakTrackingAllocator;
  v70 = 1785620818;
  v77 = 260LL;
  *(_DWORD *)(Pool2 + 808) = *(_DWORD *)(v83 + 128);
  v38 = *(_DWORD *)v37;
  v85 = 40LL;
  if ( !v38 )
  {
    v39 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x28uLL, 'jniR');
    if ( v39 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v37 + 14, 1uLL);
    }
    goto LABEL_82;
  }
  if ( v38 != 1 )
  {
    if ( v38 == 2 )
    {
      v67 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(v37, 1785620818, &v67) )
      {
        v80 = &v77;
        p_Tag = &v70;
        v39 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v37,
                         (__int64)&v80,
                         &v85);
        goto LABEL_82;
      }
      v39 = (__int64)ExAllocatePool2(v42, 0x38uLL, v41);
      if ( v39 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v37 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v92);
        if ( (unsigned __int64)(v39 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v37,
                 v39,
                 v67,
                 v92) )
          {
            goto LABEL_82;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v37,
                    (unsigned __int64 *)v39,
                    v67,
                    v92) )
        {
          v39 += 16LL;
          goto LABEL_82;
        }
        _InterlockedAdd64((volatile signed __int64 *)v37 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v39);
      }
    }
    goto LABEL_81;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(v37, 0x6A6E6952u) )
  {
LABEL_81:
    v39 = 0LL;
    goto LABEL_82;
  }
  v40 = ExAllocatePool2((POOL_FLAGS)(v77 & 0xFFFFFFFFFFFFFFFDuLL), 0x38uLL, v70);
  v39 = (__int64)v40;
  if ( !v40
    || (_InterlockedAdd64((volatile signed __int64 *)v37 + 14, 1uLL),
        *v40 = 1785620818LL,
        v39 = (__int64)(v40 + 2),
        v40 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v37 + 1),
      0x6A6E6952uLL);
  }
LABEL_82:
  *(_QWORD *)(Pool2 + 760) = v39;
  if ( !v39 )
  {
    goto LABEL_83;
  }
  v19 = v36;
  if ( !v36 )
  {
    v48 = v82;
    LODWORD(v65) = 0;
    if ( (unsigned int)RIMIsParallelDevice(Pool2, *(_QWORD *)(v82 + 16), &v65) )
    {
      if ( !(unsigned int)RIMRetrieveLinkCollection(Pool2, *(unsigned __int16 **)(v48 + 16), v65) )
      {
        goto LABEL_83;
      }
      if ( LOWORD(v87[0]) == 5 )
      {
        if ( WORD1(v87[0]) != 13 )
        {
          LODWORD(v65) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 300);
        }
        ++*(_DWORD *)(Pool2 + 768);
        *(_DWORD *)(Pool2 + 24) = 7;
        *(_DWORD *)(Pool2 + 952) = 3;
        goto LABEL_99;
      }
    }
    else
    {
      DbgPrintWarning("Serial Device found!");
      v19 = (*(_DWORD *)(Pool2 + 360) & 0x2000) != 0;
    }
  }
LABEL_98:
  if ( v19 )
  {
    goto LABEL_84;
  }
LABEL_99:
  v49 = *(_DWORD *)(Pool2 + 360);
  if ( (v49 & 2) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v50 = 0;
    }
    if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v50,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
        *(_DWORD *)(Pool2 + 24),
        -__CFSHR__(v49, 8));
    }
  }
  v51 = RIMCmAllocPointerDeviceContacts(Pool2, 0x6A6E6952u);
  v43 = v66;
  if ( v51 >= 0 )
  {
    if ( !(unsigned int)RIMPopulatePointerDevice(v66, Pool2, *(_QWORD *)(v94 + 32), (__int16 *)v87) )
    {
      v19 = 1;
    }
  }
  else
  {
    v19 = 1;
  }
LABEL_85:
  v44 = RIMGetQDCActivePathsData((unsigned int *)&v89);
  if ( v19 )
  {
    goto LABEL_138;
  }
  v45 = v83;
  if ( (unsigned int)(*(_DWORD *)(Pool2 + 24) - 6) <= 1 )
  {
    *(_QWORD *)(v83 + 80) = 0LL;
  }
  v46 = *(__int64 **)(v45 + 80);
  if ( v46 )
  {
    v47 = *v46;
  }
  else
  {
    v47 = 0LL;
  }
  *(_QWORD *)(v8 + 1344) = v47;
  if ( *(_QWORD *)(v45 + 80) )
  {
    *(_DWORD *)(v8 + 1336) = 1;
    *(_DWORD *)(v8 + 1352) = 6;
    DrvGetWDDMAdapterInfo(
      *(_QWORD *)(*(_QWORD *)(v45 + 80) + 88LL),
      1,
      (struct _LUID *)(v8 + 1868),
      (_DWORD *)(v8 + 1876));
LABEL_125:
    rimFindMonitorForDigitizerWithQDCData(v8, v44, 0LL);
    goto LABEL_126;
  }
  if ( Object )
  {
    v53 = (const UNICODE_STRING *)((char *)Object + 72);
    *(_DWORD *)(v8 + 1336) = 1;
    RIMReadDigitizerToMonitorMappings(v53, v8 + 1336);
    goto LABEL_125;
  }
LABEL_126:
  if ( (*(_DWORD *)(Pool2 + 360) & 0x2000) == 0
    || *(_DWORD *)(Pool2 + 148) - *(_DWORD *)(Pool2 + 140) <= 1
    || *(_DWORD *)(Pool2 + 152) - *(_DWORD *)(Pool2 + 144) <= 1 )
  {
    if ( *(_DWORD *)(v8 + 1336) )
    {
      v54 = HMValidateSharedHandleNoRip(*(_QWORD *)(v8 + 1344));
      v55 = *(_OWORD *)RIMGetMonitorPhysicalSize((__int64)&v83, v54);
      v56 = &v94;
      v94 = v55;
    }
    else
    {
      v57 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)&v82);
      v56 = &v93;
      v93 = v57;
    }
    *(_OWORD *)(Pool2 + 140) = *v56;
  }
  RIMSetDeviceOutputConfig((struct RIMDEV *)v8, (struct tagHID_POINTER_DEVICE_INFO *)Pool2, 0, (__int64)v44);
  RIMIDEPopulateExtendedPointerDeviceProperties(v8, Pool2);
  if ( (unsigned int)(*(_DWORD *)(Pool2 + 24) - 5) <= 1 && (unsigned int)RIMInitializeDeadzone(v58)
    || LOWORD(v87[0]) == 5 && (int)CPTPProcessorFactory::AddProcessor((struct tagHID_POINTER_DEVICE_INFO *)Pool2) < 0 )
  {
    v19 = 1;
LABEL_138:
    if ( Pool2 )
    {
      v59 = *(_QWORD *)(Pool2 + 760);
      if ( v59 )
      {
        v60 = *(char **)(v59 + 24);
        if ( v60 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v60);
        }
      }
      RIMCmFreePointerDeviceContacts(Pool2);
      v61 = *(char **)(Pool2 + 376);
      if ( v61 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v61);
      }
      if ( *(_QWORD *)(Pool2 + 1056) )
      {
        CPTPProcessorFactory::RemoveProcessor((struct tagHID_POINTER_DEVICE_INFO *)Pool2);
      }
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    }
    goto LABEL_147;
  }
  *(_DWORD *)(v8 + 200) |= 0x80u;
  *(_QWORD *)(Pool2 + 784) = -1LL;
  *(_QWORD *)(Pool2 + 16) = v8;
  *(_QWORD *)(v8 + 472) = Pool2;
  v63 = (_QWORD *)(Pool2 + 912);
  v64 = *(_QWORD **)(v43 + 440);
  if ( *v64 != v43 + 432 )
  {
    __fastfail(3u);
  }
  *v63 = v43 + 432;
  v63[1] = v64;
  *v64 = v63;
  *(_QWORD *)(v43 + 440) = v63;
LABEL_147:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v78 )
  {
    ObfDereferenceObject(v78);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  RIMFreeQDCActivePathsData((__int64)v44);
  LOBYTE(v5) = !v19;
  return v5;
}
