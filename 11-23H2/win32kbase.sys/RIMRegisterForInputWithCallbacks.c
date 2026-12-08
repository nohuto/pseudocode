/*
 * XREFs of RIMRegisterForInputWithCallbacks
 * Callers:
 *     RIMRegisterForInputEx
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?RawInputManagerObjectUsed@RIM@InputTraceLogging@@SAXPEBURawInputManagerObject@@@Z
 *     __security_check_cookie
 *     CreateKernelSemaphore
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RawInputManagerObjectCreate
 *     RawInputManagerObjectResolveHandle
 *     rimCheckForRegistrationConflicts
 *     RIMCheckPressureDefaultSetting
 *     rimConvertUserToKernelEventHandle
 *     rimConvertUserToKernelSemaphoreHandle
 *     rimConvertUserToKernelTimerHandle
 *     RIMDiscoverDevicesOfInputType
 *     RIMDiscoverSpecificDevice
 *     RIMIDEAdoptOrphanedRimDevs
 *     RIMLockExclusive
 *     RIMUnregisterForInput
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_Dd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDd
 */

__int64 __fastcall RIMRegisterForInputWithCallbacks(
        unsigned int a1,
        unsigned __int64 *a2,
        ULONG a3,
        unsigned __int64 a4,
        __int64 a5,
        void *a6,
        void *a7,
        unsigned __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        HANDLE *a13)
{
  ULONG v13; // r10d
  unsigned __int64 *v14; // r9
  char v16; // dl
  int v17; // eax
  void *KernelSemaphore; // rbx
  unsigned int i; // r12d
  NSInstrumentation::CLeakTrackingAllocator *v20; // r14
  __int64 v21; // rbx
  int v22; // ebx
  int v23; // r14d
  int v24; // eax
  bool v25; // sf
  BOOL v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  char *v30; // r14
  unsigned int j; // r8d
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rbx
  unsigned int v35; // eax
  SIZE_T v36; // rbx
  NSInstrumentation::CLeakTrackingAllocator *v37; // r12
  int v38; // eax
  __int64 Pool2; // rbx
  ULONG v40; // r10d
  ULONG v41; // r11d
  unsigned __int64 v42; // rbx
  _DWORD *v43; // r8
  const UNICODE_STRING *v44; // rax
  BOOL v45; // edx
  unsigned int v46; // ebx
  _QWORD *v47; // rdx
  char v48; // dl
  char v50; // dl
  WPP_TRACE_CONTROL_BLOCK *v51; // rcx
  char v52; // dl
  char v53; // r8
  USHORT v54; // ax
  char v55; // dl
  char v56; // dl
  char *v57; // rdx
  _QWORD *v58; // rax
  ULONG v59; // edx
  POOL_FLAGS v60; // r10
  unsigned int k; // ebx
  char *v62; // rdx
  _QWORD *v63; // rax
  ULONG v64; // r10d
  ULONG v65; // r8d
  ULONG v66; // r11d
  unsigned __int64 v67; // rbx
  ULONG64 v68; // rax
  int v69; // ecx
  WCHAR *v70; // rax
  SIZE_T v71; // rbx
  ULONG64 v72; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v73; // r14
  int v74; // eax
  PVOID UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rax
  __int64 v76; // rbx
  _QWORD *v77; // rax
  ULONG v78; // edx
  char v79; // r12
  char *v80; // rdx
  char *v81; // rdx
  PVOID TableContext; // [rsp+20h] [rbp-3C8h]
  int v83; // [rsp+28h] [rbp-3C0h]
  int v84; // [rsp+30h] [rbp-3B8h]
  int v85; // [rsp+38h] [rbp-3B0h]
  int v86; // [rsp+60h] [rbp-388h]
  char v87; // [rsp+68h] [rbp-380h]
  bool v88; // [rsp+70h] [rbp-378h]
  int v89; // [rsp+70h] [rbp-378h]
  ULONG v90; // [rsp+78h] [rbp-370h] BYREF
  PVOID Object; // [rsp+80h] [rbp-368h] BYREF
  ULONG v92; // [rsp+88h] [rbp-360h] BYREF
  __int64 v93; // [rsp+90h] [rbp-358h]
  ULONG v94; // [rsp+98h] [rbp-350h]
  void *v95; // [rsp+A0h] [rbp-348h]
  void *v96; // [rsp+A8h] [rbp-340h]
  HANDLE v97; // [rsp+B0h] [rbp-338h] BYREF
  unsigned __int64 v98; // [rsp+B8h] [rbp-330h] BYREF
  unsigned __int64 *v99; // [rsp+C0h] [rbp-328h]
  ULONG *v100; // [rsp+C8h] [rbp-320h]
  ULONG Tag; // [rsp+D0h] [rbp-318h] BYREF
  unsigned __int64 v102; // [rsp+D8h] [rbp-310h] BYREF
  HANDLE *v103; // [rsp+E0h] [rbp-308h]
  unsigned __int64 v104; // [rsp+E8h] [rbp-300h] BYREF
  void *v105; // [rsp+F0h] [rbp-2F8h]
  void *v106; // [rsp+F8h] [rbp-2F0h]
  HANDLE Handle; // [rsp+100h] [rbp-2E8h] BYREF
  HANDLE v108; // [rsp+108h] [rbp-2E0h] BYREF
  HANDLE v109; // [rsp+110h] [rbp-2D8h] BYREF
  unsigned __int64 v110; // [rsp+118h] [rbp-2D0h] BYREF
  unsigned __int64 v111; // [rsp+120h] [rbp-2C8h] BYREF
  const UNICODE_STRING *p_DestinationString; // [rsp+128h] [rbp-2C0h]
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp-2B8h] BYREF
  SIZE_T v114; // [rsp+140h] [rbp-2A8h] BYREF
  _QWORD v115[2]; // [rsp+148h] [rbp-2A0h] BYREF
  SIZE_T v116; // [rsp+158h] [rbp-290h] BYREF
  __int64 v117; // [rsp+160h] [rbp-288h] BYREF
  _QWORD *v118; // [rsp+168h] [rbp-280h]
  UNICODE_STRING SourceString; // [rsp+170h] [rbp-278h] BYREF
  _QWORD v120[2]; // [rsp+180h] [rbp-268h] BYREF
  _QWORD v121[2]; // [rsp+190h] [rbp-258h] BYREF
  _QWORD v122[2]; // [rsp+1A0h] [rbp-248h] BYREF
  __m128i BackTrace[10]; // [rsp+1B0h] [rbp-238h] BYREF
  __m128i v124[10]; // [rsp+250h] [rbp-198h] BYREF
  __m128i v125[10]; // [rsp+2F0h] [rbp-F8h] BYREF
  void *v126[3]; // [rsp+390h] [rbp-58h] BYREF

  v98 = a4;
  v13 = a3;
  v90 = a3;
  v14 = a2;
  v99 = a2;
  v115[1] = a2;
  v102 = v98;
  v106 = a6;
  v105 = a7;
  v104 = a8;
  v103 = a13;
  Handle = (HANDLE)-1LL;
  v108 = (HANDLE)-1LL;
  v109 = (HANDLE)-1LL;
  v97 = (HANDLE)-1LL;
  memset(v126, 0, sizeof(v126));
  v92 = a12 == 0;
  v88 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xBu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
    v14 = v99;
    v13 = v90;
  }
  if ( (a1 & 0xFFFFFFC0) != 0 )
  {
    v50 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v50,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0xCu,
        (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
        a1);
    }
    v51 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v52 = 0;
    }
    v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v52 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 3221225485LL;
    }
    v54 = 13;
    goto LABEL_124;
  }
  if ( v14 )
  {
    if ( !a1 || ((a1 - 1) & a1) != 0 || v13 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v55 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v55 = 0;
      }
      if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qDd(
          WPP_GLOBAL_Control->Logger,
          v55,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          (__int64)v14,
          (int)TableContext,
          v83,
          v84,
          v85);
      }
      v51 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v52 = 0;
      }
      v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v52 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 3221225485LL;
      }
      v54 = 15;
      goto LABEL_124;
    }
  }
  else if ( v13 )
  {
    if ( (a1 & 0x20) != 0 )
    {
      if ( a12 )
      {
        v17 = rimCheckForRegistrationConflicts(a1);
        if ( v17 == 1 )
        {
          return 3221225506LL;
        }
        v88 = v17 == 0;
      }
      goto LABEL_14;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v56 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v56 = 0;
    }
    if ( v56 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        v56,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        (__int64)TableContext,
        1u,
        0x10u,
        (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
    }
    v51 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v52 = 0;
    }
    v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v52 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 3221225485LL;
    }
    v54 = 17;
LABEL_124:
    WPP_RECORDER_AND_TRACE_SF_(
      v51->Logger,
      v52,
      v53,
      gRimLog,
      4u,
      1u,
      v54,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
    return 3221225485LL;
  }
LABEL_14:
  KernelSemaphore = (void *)CreateKernelSemaphore(0, -1);
  v95 = KernelSemaphore;
  if ( !KernelSemaphore )
  {
    return 3221225495LL;
  }
  v96 = (void *)CreateKernelSemaphore(0, 0x7FFFFFFF);
  if ( !v96 )
  {
    v57 = (char *)KernelSemaphore;
    goto LABEL_128;
  }
  for ( i = 0; ; ++i )
  {
    if ( i > 2 )
    {
      v22 = rimConvertUserToKernelEventHandle(v106, &Handle);
      v23 = rimConvertUserToKernelTimerHandle(v105, &v108);
      v24 = rimConvertUserToKernelSemaphoreHandle((void *)v104, &v109);
      v25 = v22 < 0;
      if ( v22 >= 0 )
      {
        if ( v23 >= 0 && v24 >= 0 )
        {
          KeEnterCriticalRegion();
          v26 = a12 != 0;
          v86 = RawInputManagerObjectCreate(a12 != 0, v27, v28, v29, &v97);
          KeLeaveCriticalRegion();
          if ( v86 < 0 )
          {
            goto LABEL_53;
          }
          Object = 0LL;
          v86 = RawInputManagerObjectResolveHandle((char *)v97, 3u, 1, &Object);
          if ( v86 < 0 )
          {
            goto LABEL_53;
          }
          v30 = (char *)Object;
          *((_QWORD *)Object + 9) = v97;
          *((_WORD *)v30 + 40) = 0;
          v30[82] = 0;
          *((_DWORD *)v30 + 21) = a1;
          *((_QWORD *)v30 + 15) = a5;
          *((_QWORD *)v30 + 13) = 0LL;
          *((_QWORD *)v30 + 14) = 0LL;
          *((_QWORD *)v30 + 95) = 0LL;
          *((_QWORD *)v30 + 96) = 0LL;
          *((_QWORD *)v30 + 53) = 0LL;
          *((_DWORD *)v30 + 102) = 0;
          *((_QWORD *)v30 + 52) = 0LL;
          *((_QWORD *)v30 + 55) = v30 + 432;
          *((_QWORD *)v30 + 54) = v30 + 432;
          *((_OWORD *)v30 + 28) = 0LL;
          *((_OWORD *)v30 + 29) = 0LL;
          *((_QWORD *)v30 + 57) = v30 + 448;
          *((_QWORD *)v30 + 56) = v30 + 448;
          memset(v30 + 480, 0, 0xE8uLL);
          RIMCheckPressureDefaultSetting((__int64)v30);
          *((_DWORD *)v30 + 264) = v92;
          *((_QWORD *)v30 + 133) = v95;
          *((_DWORD *)v30 + 268) = 0;
          v95 = 0LL;
          *((_QWORD *)v30 + 137) = v96;
          *((_DWORD *)v30 + 276) = 0;
          v96 = 0LL;
          for ( j = 0; j <= 2; ++j )
          {
            v32 = 4LL * j;
            v33 = 32 * (j + 4LL);
            *(_OWORD *)&v30[v33] = *(_OWORD *)&(&off_1C0238EA0)[v32];
            *(_OWORD *)&v30[v33 + 16] = *(_OWORD *)(&off_1C0238EA0 + v32 + 2);
            *(_QWORD *)&v30[8 * j + 224] = 0LL;
            *(_QWORD *)&v30[8 * j + 312] = v126[j];
            *(_DWORD *)&v30[4 * j + 296] = 0;
            v126[j] = 0LL;
            *(_DWORD *)&v30[16 * j + 256] = j;
            *(_QWORD *)&v30[16 * j + 248] = v30;
          }
          *((_QWORD *)v30 + 42) = v108;
          *((_QWORD *)v30 + 50) = a9;
          *((_QWORD *)v30 + 43) = Handle;
          v30[392] = v88;
          v30[393] = 0;
          *((_QWORD *)v30 + 44) = 0LL;
          *((_QWORD *)v30 + 45) = 0LL;
          *((_QWORD *)v30 + 46) = v109;
          *((_QWORD *)v30 + 48) = v30 + 376;
          *((_QWORD *)v30 + 47) = v30 + 376;
          v30[776] = 0;
          *((_QWORD *)v30 + 113) = 0LL;
          *((_QWORD *)v30 + 112) = 500 * gliQpcFreq.QuadPart / 1000;
          *((_QWORD *)v30 + 116) = 5000 * gliQpcFreq.QuadPart / 1000;
          *((_QWORD *)v30 + 103) = a10;
          *((_QWORD *)v30 + 104) = a11;
          *((_WORD *)v30 + 356) = 0;
          *(_QWORD *)(v30 + 716) = 1LL;
          *((_QWORD *)v30 + 100) = 0LL;
          *((_QWORD *)v30 + 92) = v30 + 728;
          *((_QWORD *)v30 + 91) = v30 + 728;
          *((_QWORD *)v30 + 94) = v30 + 744;
          *((_QWORD *)v30 + 93) = v30 + 744;
          *((_QWORD *)v30 + 99) = v30 + 784;
          *((_QWORD *)v30 + 98) = v30 + 784;
          *((_QWORD *)v30 + 102) = v30 + 808;
          *((_QWORD *)v30 + 101) = v30 + 808;
          *((_QWORD *)v30 + 136) = v30 + 1080;
          *((_QWORD *)v30 + 135) = v30 + 1080;
          RtlInitializeGenericTableAvl(
            (PRTL_AVL_TABLE)v30 + 9,
            (PRTL_AVL_COMPARE_ROUTINE)rimUserMemAllocNodeCompare,
            (PRTL_AVL_ALLOCATE_ROUTINE)rimUserMemAllocNodeAlloc,
            (PRTL_AVL_FREE_ROUTINE)rimUserMemAllocNodeFree,
            0LL);
          v34 = v90;
          *((_DWORD *)v30 + 22) = v90;
          if ( !(_DWORD)v34 )
          {
            goto LABEL_73;
          }
          if ( v99 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 461);
          }
          v35 = 4 * v34;
          if ( (unsigned __int64)(4 * v34) > 0xFFFFFFFF )
          {
            v86 = -1073741811;
            goto LABEL_73;
          }
          v36 = v35;
          v92 = 1885435218;
          v117 = 260LL;
          v37 = gpLeakTrackingAllocator;
          v114 = v35;
          v38 = *(_DWORD *)gpLeakTrackingAllocator;
          if ( !*(_DWORD *)gpLeakTrackingAllocator )
          {
            Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v36, 'pauR');
            if ( Pool2 )
            {
              _InterlockedAdd64((volatile signed __int64 *)v37 + 14, 1uLL);
              v30 = (char *)Object;
            }
            goto LABEL_38;
          }
          if ( v38 == 1 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70617552u)
              && v36 + 16 >= v36 )
            {
              v63 = ExAllocatePool2((POOL_FLAGS)(v117 & 0xFFFFFFFFFFFFFFFDuLL), v36 + 16, v92);
              Pool2 = (__int64)v63;
              if ( !v63
                || (_InterlockedAdd64((volatile signed __int64 *)v37 + 14, 1uLL),
                    v30 = (char *)Object,
                    *v63 = 1885435218LL,
                    Pool2 = (__int64)(v63 + 2),
                    v63 == (_QWORD *)-16LL) )
              {
                NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                  *((NSInstrumentation::CPointerHashTable **)v37 + 1),
                  0x70617552uLL);
              }
LABEL_38:
              *((_QWORD *)v30 + 12) = Pool2;
              if ( Pool2 )
              {
                if ( a12 )
                {
                  v40 = 0;
                  v94 = 0;
                  v41 = v90;
                  v42 = v98;
                  while ( v40 < v41 )
                  {
                    v43 = (_DWORD *)(v42 + 4LL * v40);
                    if ( (unsigned __int64)v43 >= MmUserProbeAddress )
                    {
                      v43 = (_DWORD *)MmUserProbeAddress;
                    }
                    *(_DWORD *)(*((_QWORD *)v30 + 12) + 4LL * v40++) = *v43;
                    v94 = v40;
                  }
                  v44 = (const UNICODE_STRING *)v99;
                  v45 = a12 != 0;
LABEL_46:
                  if ( !v44 )
                  {
                    if ( v86 >= 0 && !v30[392] )
                    {
                      RIMDiscoverDevicesOfInputType((_DRIVER_OBJECT **)v30);
                    }
                    RIMIDEAdoptOrphanedRimDevs((unsigned __int64 *)v30);
LABEL_51:
                    InputTraceLogging::RIM::RawInputManagerObjectUsed((const struct RawInputManagerObject *)v30);
                    ObfDereferenceObject(v30);
LABEL_52:
                    v26 = a12 != 0;
LABEL_53:
                    v46 = 0;
                    if ( v86 < 0 )
                    {
                      while ( v46 <= 2 )
                      {
                        v81 = (char *)v126[v46];
                        if ( v81 )
                        {
                          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v81);
                        }
                        ++v46;
                      }
                      if ( v95 )
                      {
                        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v95);
                      }
                      if ( v96 )
                      {
                        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v96);
                      }
                      if ( Handle != (HANDLE)-1LL )
                      {
                        ZwClose(Handle);
                      }
                      if ( v108 != (HANDLE)-1LL )
                      {
                        ZwClose(v108);
                      }
                      if ( v109 != (HANDLE)-1LL )
                      {
                        ZwClose(v109);
                      }
                      if ( v97 != (HANDLE)-1LL )
                      {
                        ObCloseHandle(v97, 1);
                      }
                    }
                    else
                    {
                      while ( v46 <= 2 )
                      {
                        if ( v126[v46] )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 612);
                        }
                        ++v46;
                      }
                      if ( v95 )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 615);
                      }
                      if ( v96 )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 616);
                      }
                      if ( v26 )
                      {
                        v47 = v103;
                        if ( (unsigned __int64)v103 >= MmUserProbeAddress )
                        {
                          v47 = (_QWORD *)MmUserProbeAddress;
                        }
                        *v47 = v97;
                      }
                      else
                      {
                        *v103 = v97;
                      }
                    }
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                      || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
                    {
                      v48 = 0;
                    }
                    if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_AND_TRACE_SF_d(
                        WPP_GLOBAL_Control->Logger,
                        v48,
                        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                        gRimLog,
                        4u,
                        1u,
                        0x14u,
                        (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
                        v86);
                    }
                    return (unsigned int)v86;
                  }
                  SourceString = 0LL;
                  p_DestinationString = 0LL;
                  DestinationString = 0LL;
                  if ( !v45 )
                  {
                    p_DestinationString = v44;
                    goto LABEL_223;
                  }
                  v68 = (ULONG64)v99;
                  if ( (unsigned __int64)v99 >= MmUserProbeAddress )
                  {
                    v68 = MmUserProbeAddress;
                  }
                  v69 = *(_DWORD *)v68;
                  v89 = *(_DWORD *)v68;
                  *(_DWORD *)&SourceString.Length = *(_DWORD *)v68;
                  v70 = *(WCHAR **)(v68 + 8);
                  SourceString.Buffer = v70;
                  if ( ((unsigned __int8)v70 & 1) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  v71 = (unsigned __int16)v69;
                  v72 = (ULONG64)v70 + (unsigned __int16)v69 + 2;
                  if ( v72 <= (unsigned __int64)v70 || v72 >= MmUserProbeAddress )
                  {
                    ExRaiseAccessViolation();
                  }
                  if ( (unsigned __int16)v69 > HIWORD(v89) )
                  {
                    if ( (v69 & 1) == 0 )
                    {
                      goto LABEL_221;
                    }
                  }
                  else if ( (v69 & 1) == 0 )
                  {
                    if ( !(_WORD)v69 )
                    {
                      v86 = -1073741801;
LABEL_218:
                      v30 = (char *)Object;
LABEL_223:
                      if ( v86 >= 0 )
                      {
                        RIMLockExclusive((PULONG_PTR)v30 + 13);
                        v86 = RIMDiscoverSpecificDevice(v30, p_DestinationString);
                        *((_QWORD *)v30 + 14) = 0LL;
                        ExReleasePushLockExclusiveEx((PULONG_PTR)v30 + 13, 0);
                        KeLeaveCriticalRegion();
                        if ( v86 < 0 )
                        {
                          if ( *((_QWORD *)v30 + 12) )
                          {
                            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 561);
                          }
                          v80 = (char *)*((_QWORD *)v30 + 52);
                          if ( v80 )
                          {
                            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v80);
                            *((_QWORD *)v30 + 52) = 0LL;
                          }
                          *((_QWORD *)v30 + 42) = -1LL;
                          *((_QWORD *)v30 + 43) = -1LL;
                          *((_QWORD *)v30 + 46) = -1LL;
                        }
                      }
                      if ( DestinationString.Buffer )
                      {
                        NSInstrumentation::CLeakTrackingAllocator::Free(
                          gpLeakTrackingAllocator,
                          (char *)DestinationString.Buffer);
                      }
                      goto LABEL_51;
                    }
                    DestinationString.MaximumLength = v69;
                    DestinationString.Length = v69;
                    v90 = 1886221394;
                    v102 = 260LL;
                    v73 = gpLeakTrackingAllocator;
                    v99 = &v102;
                    v100 = &v90;
                    v104 = (unsigned __int16)v69;
                    v74 = *(_DWORD *)gpLeakTrackingAllocator;
                    if ( !*(_DWORD *)gpLeakTrackingAllocator )
                    {
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned __int16)v69, 'pmtR');
                      v76 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
                      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
                      {
                        _InterlockedAdd64((volatile signed __int64 *)v73 + 14, 1uLL);
                      }
                      goto LABEL_192;
                    }
                    if ( v74 == 1 )
                    {
                      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                             gpLeakTrackingAllocator,
                             0x706D7452u)
                        && v71 + 16 >= v71 )
                      {
                        v77 = ExAllocatePool2((POOL_FLAGS)(v102 & 0xFFFFFFFFFFFFFFFDuLL), v71 + 16, v90);
                        v76 = (__int64)v77;
                        if ( v77 )
                        {
                          _InterlockedAdd64((volatile signed __int64 *)v73 + 14, 1uLL);
                        }
                        v118 = v77;
                        if ( !v77
                          || (*v77 = 1886221394LL, v76 = (__int64)(v77 + 2), v118 = v77 + 2, v77 == (_QWORD *)-16LL) )
                        {
                          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                            *((NSInstrumentation::CPointerHashTable **)v73 + 1),
                            0x706D7452uLL);
                        }
                        goto LABEL_214;
                      }
                      goto LABEL_213;
                    }
                    if ( v74 == 2 )
                    {
                      v98 = 0LL;
                      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                              gpLeakTrackingAllocator,
                              1886221394,
                              &v98) )
                      {
                        v122[0] = &v102;
                        v122[1] = &v90;
                        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v73, (__int64)v122, &v104);
                        v76 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
LABEL_192:
                        v93 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
                        goto LABEL_215;
                      }
                      v79 = 0;
                      if ( v71 < 0x1000 || (v71 & 0xFFF) != 0 )
                      {
                        v79 = 1;
                        v71 += 16LL;
                        v104 = v71;
                      }
                      v76 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v71, v78);
                      if ( v76 )
                      {
                        _InterlockedAdd64((volatile signed __int64 *)v73 + 16, 1uLL);
                        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v125);
                        if ( v79 && (unsigned __int64)(v76 & 0xFFF) + 16 < 0x1000 )
                        {
                          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                                 (__int64)v73,
                                 (unsigned __int64 *)v76,
                                 v98,
                                 v125) )
                          {
                            v76 += 16LL;
LABEL_214:
                            v93 = v76;
LABEL_215:
                            DestinationString.Buffer = (PWCH)v76;
                            if ( v76 )
                            {
                              RtlCopyUnicodeString(&DestinationString, &SourceString);
                              p_DestinationString = &DestinationString;
                            }
                            goto LABEL_218;
                          }
                        }
                        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                                    (__int64)v73,
                                    v76,
                                    v98,
                                    v125) )
                        {
                          goto LABEL_214;
                        }
                        _InterlockedAdd64((volatile signed __int64 *)v73 + 17, 1uLL);
                        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v76);
                      }
                    }
LABEL_213:
                    v76 = 0LL;
                    goto LABEL_214;
                  }
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 524);
LABEL_221:
                  ExRaiseAccessViolation();
                }
                v65 = 0;
                v94 = 0;
                v66 = v90;
                v67 = v98;
                while ( v65 < v66 )
                {
                  *(_DWORD *)(*((_QWORD *)v30 + 12) + 4LL * v65) = *(_DWORD *)(v67 + 4LL * v65);
                  ++v65;
                }
                v94 = v65;
              }
              else
              {
                v86 = -1073741801;
              }
LABEL_73:
              v45 = a12 != 0;
              v44 = (const UNICODE_STRING *)v99;
              goto LABEL_46;
            }
          }
          else if ( v38 == 2 )
          {
            v111 = 0LL;
            if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1885435218, &v111) )
            {
              v121[0] = &v117;
              v121[1] = &v92;
              Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                 (__int64)v37,
                                 (__int64)v121,
                                 &v114);
              goto LABEL_38;
            }
            v87 = 0;
            if ( v36 < 0x1000 || (v36 & 0xFFF) != 0 )
            {
              v87 = 1;
              v36 += 16LL;
              v114 = v36;
            }
            Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v36, v64);
            if ( Pool2 )
            {
              _InterlockedAdd64((volatile signed __int64 *)v37 + 16, 1uLL);
              v30 = (char *)Object;
              NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v124);
              if ( v87 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
              {
                if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                       (__int64)v37,
                       (unsigned __int64 *)Pool2,
                       v111,
                       v124) )
                {
                  Pool2 += 16LL;
                  goto LABEL_38;
                }
              }
              else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                          (__int64)v37,
                          Pool2,
                          v111,
                          v124) )
              {
                goto LABEL_38;
              }
              _InterlockedAdd64((volatile signed __int64 *)v37 + 17, 1uLL);
              _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
              v30 = (char *)Object;
            }
          }
          Pool2 = 0LL;
          goto LABEL_38;
        }
        v25 = v22 < 0;
      }
      if ( !v25 )
      {
        v22 = v23;
      }
      v86 = v22;
      goto LABEL_52;
    }
    Tag = 1668301138;
    v115[0] = 68LL;
    v20 = gpLeakTrackingAllocator;
    v116 = 104LL;
    if ( *(_DWORD *)gpLeakTrackingAllocator )
    {
      if ( *(_DWORD *)gpLeakTrackingAllocator == 1 )
      {
        if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63704152u) )
        {
          goto LABEL_142;
        }
        v58 = ExAllocatePool2((POOL_FLAGS)(v115[0] & 0xFFFFFFFFFFFFFFFDuLL), 0x78uLL, Tag);
        v21 = (__int64)v58;
        if ( !v58
          || (_InterlockedAdd64((volatile signed __int64 *)v20 + 14, 1uLL),
              *v58 = 1668301138LL,
              v21 = (__int64)(v58 + 2),
              v58 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v20 + 1),
            0x63704152uLL);
        }
      }
      else
      {
        if ( *(_DWORD *)gpLeakTrackingAllocator != 2 )
        {
          goto LABEL_142;
        }
        v110 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668301138, &v110) )
        {
          v120[0] = v115;
          v120[1] = &Tag;
          v21 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v20,
                           (__int64)v120,
                           &v116);
          goto LABEL_21;
        }
        v116 = 120LL;
        v21 = (__int64)ExAllocatePool2(v60, 0x78uLL, v59);
        if ( !v21 )
        {
          goto LABEL_142;
        }
        _InterlockedAdd64((volatile signed __int64 *)v20 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(v21 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v20,
                 v21,
                 v110,
                 BackTrace) )
          {
            goto LABEL_21;
          }
LABEL_141:
          _InterlockedAdd64((volatile signed __int64 *)v20 + 17, 1uLL);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v21);
LABEL_142:
          v21 = 0LL;
          goto LABEL_21;
        }
        if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                (__int64)v20,
                (unsigned __int64 *)v21,
                v110,
                BackTrace) )
        {
          goto LABEL_141;
        }
        v21 += 16LL;
      }
    }
    else
    {
      v21 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, 0x68uLL, 'cpAR');
      if ( v21 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v20 + 14, 1uLL);
      }
    }
LABEL_21:
    v126[i] = (void *)v21;
    if ( !v21 )
    {
      break;
    }
  }
  for ( k = 0; k <= 2; ++k )
  {
    v62 = (char *)v126[k];
    if ( v62 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v62);
    }
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v95);
  v57 = (char *)v96;
LABEL_128:
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v57);
  return 3221225495LL;
}
