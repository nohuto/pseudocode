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
  __int64 v14; // r9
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
  ULONG64 v34; // r8
  __int64 v35; // rbx
  unsigned int v36; // eax
  SIZE_T v37; // rbx
  NSInstrumentation::CLeakTrackingAllocator *v38; // r12
  int v39; // eax
  __int64 Pool2; // rbx
  ULONG v41; // r10d
  ULONG v42; // r11d
  unsigned __int64 v43; // rbx
  const UNICODE_STRING *v44; // rax
  _BOOL8 v45; // rdx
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
  ULONG v65; // r11d
  unsigned __int64 v66; // rbx
  ULONG64 v67; // rax
  int v68; // ecx
  WCHAR *v69; // rax
  SIZE_T v70; // rbx
  ULONG64 v71; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v72; // r14
  int v73; // eax
  PVOID UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rax
  __int64 v75; // rbx
  _QWORD *v76; // rax
  ULONG v77; // edx
  char v78; // r12
  char *v79; // rdx
  char *v80; // rdx
  PVOID TableContext; // [rsp+20h] [rbp-3C8h]
  int v82; // [rsp+28h] [rbp-3C0h]
  int v83; // [rsp+30h] [rbp-3B8h]
  int v84; // [rsp+38h] [rbp-3B0h]
  int v85; // [rsp+60h] [rbp-388h]
  char v86; // [rsp+68h] [rbp-380h]
  bool v87; // [rsp+70h] [rbp-378h]
  int v88; // [rsp+70h] [rbp-378h]
  ULONG v89; // [rsp+78h] [rbp-370h] BYREF
  PVOID Object; // [rsp+80h] [rbp-368h] BYREF
  ULONG v91; // [rsp+88h] [rbp-360h] BYREF
  __int64 v92; // [rsp+90h] [rbp-358h]
  int v93; // [rsp+98h] [rbp-350h]
  void *v94; // [rsp+A0h] [rbp-348h]
  void *v95; // [rsp+A8h] [rbp-340h]
  HANDLE v96; // [rsp+B0h] [rbp-338h] BYREF
  unsigned __int64 v97; // [rsp+B8h] [rbp-330h] BYREF
  unsigned __int64 *v98; // [rsp+C0h] [rbp-328h]
  ULONG *v99; // [rsp+C8h] [rbp-320h]
  ULONG Tag; // [rsp+D0h] [rbp-318h] BYREF
  unsigned __int64 v101; // [rsp+D8h] [rbp-310h] BYREF
  HANDLE *v102; // [rsp+E0h] [rbp-308h]
  unsigned __int64 v103; // [rsp+E8h] [rbp-300h] BYREF
  void *v104; // [rsp+F0h] [rbp-2F8h]
  void *v105; // [rsp+F8h] [rbp-2F0h]
  HANDLE Handle; // [rsp+100h] [rbp-2E8h] BYREF
  HANDLE v107; // [rsp+108h] [rbp-2E0h] BYREF
  HANDLE v108; // [rsp+110h] [rbp-2D8h] BYREF
  unsigned __int64 v109; // [rsp+118h] [rbp-2D0h] BYREF
  unsigned __int64 v110; // [rsp+120h] [rbp-2C8h] BYREF
  const UNICODE_STRING *p_DestinationString; // [rsp+128h] [rbp-2C0h]
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp-2B8h] BYREF
  SIZE_T v113; // [rsp+140h] [rbp-2A8h] BYREF
  _QWORD v114[2]; // [rsp+148h] [rbp-2A0h] BYREF
  SIZE_T v115; // [rsp+158h] [rbp-290h] BYREF
  __int64 v116; // [rsp+160h] [rbp-288h] BYREF
  _QWORD *v117; // [rsp+168h] [rbp-280h]
  UNICODE_STRING SourceString; // [rsp+170h] [rbp-278h] BYREF
  _QWORD v119[2]; // [rsp+180h] [rbp-268h] BYREF
  _QWORD v120[2]; // [rsp+190h] [rbp-258h] BYREF
  _QWORD v121[2]; // [rsp+1A0h] [rbp-248h] BYREF
  __m128i BackTrace[10]; // [rsp+1B0h] [rbp-238h] BYREF
  __m128i v123[10]; // [rsp+250h] [rbp-198h] BYREF
  __m128i v124[10]; // [rsp+2F0h] [rbp-F8h] BYREF
  void *v125[3]; // [rsp+390h] [rbp-58h] BYREF

  v97 = a4;
  v13 = a3;
  v89 = a3;
  v14 = (__int64)a2;
  v98 = a2;
  v114[1] = a2;
  v101 = v97;
  v105 = a6;
  v104 = a7;
  v103 = a8;
  v102 = a13;
  Handle = (HANDLE)-1LL;
  v107 = (HANDLE)-1LL;
  v108 = (HANDLE)-1LL;
  v96 = (HANDLE)-1LL;
  memset(v125, 0, sizeof(v125));
  v91 = a12 == 0;
  v87 = 0;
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
    v14 = (__int64)v98;
    v13 = v89;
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
          v14,
          (int)TableContext,
          v82,
          v83,
          v84);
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
        v87 = v17 == 0;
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
  v94 = KernelSemaphore;
  if ( !KernelSemaphore )
  {
    return 3221225495LL;
  }
  v95 = (void *)CreateKernelSemaphore(0, 0x7FFFFFFF);
  if ( !v95 )
  {
    v57 = (char *)KernelSemaphore;
    goto LABEL_128;
  }
  for ( i = 0; ; ++i )
  {
    if ( i > 2 )
    {
      v22 = rimConvertUserToKernelEventHandle(v105, &Handle);
      v23 = rimConvertUserToKernelTimerHandle(v104, &v107);
      v24 = rimConvertUserToKernelSemaphoreHandle((void *)v103, &v108);
      v25 = v22 < 0;
      if ( v22 >= 0 )
      {
        if ( v23 >= 0 && v24 >= 0 )
        {
          KeEnterCriticalRegion();
          v26 = a12 != 0;
          v85 = RawInputManagerObjectCreate(a12 != 0, v27, v28, v29, &v96);
          KeLeaveCriticalRegion();
          if ( v85 < 0 )
          {
            goto LABEL_53;
          }
          Object = 0LL;
          v85 = RawInputManagerObjectResolveHandle((char *)v96, 3u, 1, &Object);
          if ( v85 < 0 )
          {
            goto LABEL_53;
          }
          v30 = (char *)Object;
          *((_QWORD *)Object + 9) = v96;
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
          *((_DWORD *)v30 + 264) = v91;
          *((_QWORD *)v30 + 133) = v94;
          *((_DWORD *)v30 + 268) = 0;
          v94 = 0LL;
          *((_QWORD *)v30 + 137) = v95;
          *((_DWORD *)v30 + 276) = 0;
          v95 = 0LL;
          for ( j = 0; j <= 2; ++j )
          {
            v32 = 4LL * j;
            v33 = 32 * (j + 4LL);
            *(_OWORD *)&v30[v33] = *(_OWORD *)&(&off_1C0238EA0)[v32];
            *(_OWORD *)&v30[v33 + 16] = *(_OWORD *)(&off_1C0238EA0 + v32 + 2);
            *(_QWORD *)&v30[8 * j + 224] = 0LL;
            *(_QWORD *)&v30[8 * j + 312] = v125[j];
            *(_DWORD *)&v30[4 * j + 296] = 0;
            v125[j] = 0LL;
            *(_DWORD *)&v30[16 * j + 256] = j;
            *(_QWORD *)&v30[16 * j + 248] = v30;
          }
          *((_QWORD *)v30 + 42) = v107;
          *((_QWORD *)v30 + 50) = a9;
          *((_QWORD *)v30 + 43) = Handle;
          v30[392] = v87;
          v30[393] = 0;
          *((_QWORD *)v30 + 44) = 0LL;
          *((_QWORD *)v30 + 45) = 0LL;
          *((_QWORD *)v30 + 46) = v108;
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
            rimUserMemAllocNodeCompare,
            rimUserMemAllocNodeAlloc,
            rimUserMemAllocNodeFree,
            0LL);
          v35 = v89;
          *((_DWORD *)v30 + 22) = v89;
          if ( !(_DWORD)v35 )
          {
            goto LABEL_73;
          }
          if ( v98 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 461);
          }
          v36 = 4 * v35;
          if ( (unsigned __int64)(4 * v35) > 0xFFFFFFFF )
          {
            v85 = -1073741811;
            goto LABEL_73;
          }
          v37 = v36;
          v91 = 1885435218;
          v116 = 260LL;
          v38 = gpLeakTrackingAllocator;
          v113 = v36;
          v39 = *(_DWORD *)gpLeakTrackingAllocator;
          if ( !*(_DWORD *)gpLeakTrackingAllocator )
          {
            Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v37, 'pauR');
            if ( Pool2 )
            {
              _InterlockedAdd64((volatile signed __int64 *)v38 + 14, 1uLL);
              v30 = (char *)Object;
            }
            goto LABEL_38;
          }
          if ( v39 == 1 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70617552u)
              && v37 + 16 >= v37 )
            {
              v63 = ExAllocatePool2((POOL_FLAGS)(v116 & 0xFFFFFFFFFFFFFFFDuLL), v37 + 16, v91);
              Pool2 = (__int64)v63;
              if ( !v63
                || (_InterlockedAdd64((volatile signed __int64 *)v38 + 14, 1uLL),
                    v30 = (char *)Object,
                    *v63 = 1885435218LL,
                    Pool2 = (__int64)(v63 + 2),
                    v63 == (_QWORD *)-16LL) )
              {
                NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                  *((NSInstrumentation::CPointerHashTable **)v38 + 1),
                  0x70617552uLL);
              }
LABEL_38:
              *((_QWORD *)v30 + 12) = Pool2;
              if ( Pool2 )
              {
                if ( a12 )
                {
                  v41 = 0;
                  v93 = 0;
                  v42 = v89;
                  v43 = v97;
                  while ( v41 < v42 )
                  {
                    v34 = v43 + 4LL * v41;
                    if ( v34 >= MmUserProbeAddress )
                    {
                      v34 = MmUserProbeAddress;
                    }
                    *(_DWORD *)(*((_QWORD *)v30 + 12) + 4LL * v41++) = *(_DWORD *)v34;
                    v93 = v41;
                  }
                  v44 = (const UNICODE_STRING *)v98;
                  v45 = a12 != 0;
LABEL_46:
                  if ( !v44 )
                  {
                    if ( v85 >= 0 && !v30[392] )
                    {
                      RIMDiscoverDevicesOfInputType((_DRIVER_OBJECT **)v30, v45, v34);
                    }
                    RIMIDEAdoptOrphanedRimDevs((unsigned __int64 *)v30);
LABEL_51:
                    InputTraceLogging::RIM::RawInputManagerObjectUsed((const struct RawInputManagerObject *)v30);
                    ObfDereferenceObject(v30);
LABEL_52:
                    v26 = a12 != 0;
LABEL_53:
                    v46 = 0;
                    if ( v85 < 0 )
                    {
                      while ( v46 <= 2 )
                      {
                        v80 = (char *)v125[v46];
                        if ( v80 )
                        {
                          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v80);
                        }
                        ++v46;
                      }
                      if ( v94 )
                      {
                        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v94);
                      }
                      if ( v95 )
                      {
                        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v95);
                      }
                      if ( Handle != (HANDLE)-1LL )
                      {
                        ZwClose(Handle);
                      }
                      if ( v107 != (HANDLE)-1LL )
                      {
                        ZwClose(v107);
                      }
                      if ( v108 != (HANDLE)-1LL )
                      {
                        ZwClose(v108);
                      }
                      if ( v96 != (HANDLE)-1LL )
                      {
                        ObCloseHandle(v96, 1);
                      }
                    }
                    else
                    {
                      while ( v46 <= 2 )
                      {
                        if ( v125[v46] )
                        {
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 612);
                        }
                        ++v46;
                      }
                      if ( v94 )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 615);
                      }
                      if ( v95 )
                      {
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 616);
                      }
                      if ( v26 )
                      {
                        v47 = v102;
                        if ( (unsigned __int64)v102 >= MmUserProbeAddress )
                        {
                          v47 = (_QWORD *)MmUserProbeAddress;
                        }
                        *v47 = v96;
                      }
                      else
                      {
                        *v102 = v96;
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
                        v85);
                    }
                    return (unsigned int)v85;
                  }
                  SourceString = 0LL;
                  p_DestinationString = 0LL;
                  DestinationString = 0LL;
                  if ( !v45 )
                  {
                    p_DestinationString = v44;
                    goto LABEL_223;
                  }
                  v67 = (ULONG64)v98;
                  if ( (unsigned __int64)v98 >= MmUserProbeAddress )
                  {
                    v67 = MmUserProbeAddress;
                  }
                  v68 = *(_DWORD *)v67;
                  v88 = *(_DWORD *)v67;
                  *(_DWORD *)&SourceString.Length = *(_DWORD *)v67;
                  v69 = *(WCHAR **)(v67 + 8);
                  SourceString.Buffer = v69;
                  if ( ((unsigned __int8)v69 & 1) != 0 )
                  {
                    ExRaiseDatatypeMisalignment();
                  }
                  v70 = (unsigned __int16)v68;
                  v71 = (ULONG64)v69 + (unsigned __int16)v68 + 2;
                  if ( v71 <= (unsigned __int64)v69 || v71 >= MmUserProbeAddress )
                  {
                    ExRaiseAccessViolation();
                  }
                  if ( (unsigned __int16)v68 > HIWORD(v88) )
                  {
                    if ( (v68 & 1) == 0 )
                    {
                      goto LABEL_221;
                    }
                  }
                  else if ( (v68 & 1) == 0 )
                  {
                    if ( !(_WORD)v68 )
                    {
                      v85 = -1073741801;
LABEL_218:
                      v30 = (char *)Object;
LABEL_223:
                      if ( v85 >= 0 )
                      {
                        RIMLockExclusive((PULONG_PTR)v30 + 13);
                        v85 = RIMDiscoverSpecificDevice(v30, p_DestinationString);
                        *((_QWORD *)v30 + 14) = 0LL;
                        ExReleasePushLockExclusiveEx((PULONG_PTR)v30 + 13, 0);
                        KeLeaveCriticalRegion();
                        if ( v85 < 0 )
                        {
                          if ( *((_QWORD *)v30 + 12) )
                          {
                            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 561);
                          }
                          v79 = (char *)*((_QWORD *)v30 + 52);
                          if ( v79 )
                          {
                            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v79);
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
                    DestinationString.MaximumLength = v68;
                    DestinationString.Length = v68;
                    v89 = 1886221394;
                    v101 = 260LL;
                    v72 = gpLeakTrackingAllocator;
                    v98 = &v101;
                    v99 = &v89;
                    v103 = (unsigned __int16)v68;
                    v73 = *(_DWORD *)gpLeakTrackingAllocator;
                    if ( !*(_DWORD *)gpLeakTrackingAllocator )
                    {
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned __int16)v68, 'pmtR');
                      v75 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
                      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
                      {
                        _InterlockedAdd64((volatile signed __int64 *)v72 + 14, 1uLL);
                      }
                      goto LABEL_192;
                    }
                    if ( v73 == 1 )
                    {
                      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                             gpLeakTrackingAllocator,
                             0x706D7452u)
                        && v70 + 16 >= v70 )
                      {
                        v76 = ExAllocatePool2((POOL_FLAGS)(v101 & 0xFFFFFFFFFFFFFFFDuLL), v70 + 16, v89);
                        v75 = (__int64)v76;
                        if ( v76 )
                        {
                          _InterlockedAdd64((volatile signed __int64 *)v72 + 14, 1uLL);
                        }
                        v117 = v76;
                        if ( !v76
                          || (*v76 = 1886221394LL, v75 = (__int64)(v76 + 2), v117 = v76 + 2, v76 == (_QWORD *)-16LL) )
                        {
                          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                            *((NSInstrumentation::CPointerHashTable **)v72 + 1),
                            0x706D7452uLL);
                        }
                        goto LABEL_214;
                      }
                      goto LABEL_213;
                    }
                    if ( v73 == 2 )
                    {
                      v97 = 0LL;
                      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                              gpLeakTrackingAllocator,
                              1886221394,
                              &v97) )
                      {
                        v121[0] = &v101;
                        v121[1] = &v89;
                        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v72, (__int64)v121, &v103);
                        v75 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
LABEL_192:
                        v92 = (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
                        goto LABEL_215;
                      }
                      v78 = 0;
                      if ( v70 < 0x1000 || (v70 & 0xFFF) != 0 )
                      {
                        v78 = 1;
                        v70 += 16LL;
                        v103 = v70;
                      }
                      v75 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v70, v77);
                      if ( v75 )
                      {
                        _InterlockedAdd64((volatile signed __int64 *)v72 + 16, 1uLL);
                        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v124);
                        if ( v78 && (unsigned __int64)(v75 & 0xFFF) + 16 < 0x1000 )
                        {
                          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                                 (__int64)v72,
                                 (unsigned __int64 *)v75,
                                 v97,
                                 v124) )
                          {
                            v75 += 16LL;
LABEL_214:
                            v92 = v75;
LABEL_215:
                            DestinationString.Buffer = (PWCH)v75;
                            if ( v75 )
                            {
                              RtlCopyUnicodeString(&DestinationString, &SourceString);
                              p_DestinationString = &DestinationString;
                            }
                            goto LABEL_218;
                          }
                        }
                        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                                    (__int64)v72,
                                    v75,
                                    v97,
                                    v124) )
                        {
                          goto LABEL_214;
                        }
                        _InterlockedAdd64((volatile signed __int64 *)v72 + 17, 1uLL);
                        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v75);
                      }
                    }
LABEL_213:
                    v75 = 0LL;
                    goto LABEL_214;
                  }
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 524);
LABEL_221:
                  ExRaiseAccessViolation();
                }
                v34 = 0LL;
                v93 = 0;
                v65 = v89;
                v66 = v97;
                while ( (unsigned int)v34 < v65 )
                {
                  *(_DWORD *)(*((_QWORD *)v30 + 12) + 4LL * (unsigned int)v34) = *(_DWORD *)(v66
                                                                                           + 4LL * (unsigned int)v34);
                  v34 = (unsigned int)(v34 + 1);
                }
                v93 = v34;
              }
              else
              {
                v85 = -1073741801;
              }
LABEL_73:
              v45 = a12 != 0;
              v44 = (const UNICODE_STRING *)v98;
              goto LABEL_46;
            }
          }
          else if ( v39 == 2 )
          {
            v110 = 0LL;
            if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1885435218, &v110) )
            {
              v120[0] = &v116;
              v120[1] = &v91;
              Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                 (__int64)v38,
                                 (__int64)v120,
                                 &v113);
              goto LABEL_38;
            }
            v86 = 0;
            if ( v37 < 0x1000 || (v37 & 0xFFF) != 0 )
            {
              v86 = 1;
              v37 += 16LL;
              v113 = v37;
            }
            Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v37, v64);
            if ( Pool2 )
            {
              _InterlockedAdd64((volatile signed __int64 *)v38 + 16, 1uLL);
              v30 = (char *)Object;
              NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v123);
              if ( v86 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
              {
                if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                       (__int64)v38,
                       (unsigned __int64 *)Pool2,
                       v110,
                       v123) )
                {
                  Pool2 += 16LL;
                  goto LABEL_38;
                }
              }
              else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                          (__int64)v38,
                          Pool2,
                          v110,
                          v123) )
              {
                goto LABEL_38;
              }
              _InterlockedAdd64((volatile signed __int64 *)v38 + 17, 1uLL);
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
      v85 = v22;
      goto LABEL_52;
    }
    Tag = 1668301138;
    v114[0] = 68LL;
    v20 = gpLeakTrackingAllocator;
    v115 = 104LL;
    if ( *(_DWORD *)gpLeakTrackingAllocator )
    {
      if ( *(_DWORD *)gpLeakTrackingAllocator == 1 )
      {
        if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63704152u) )
        {
          goto LABEL_142;
        }
        v58 = ExAllocatePool2((POOL_FLAGS)(v114[0] & 0xFFFFFFFFFFFFFFFDuLL), 0x78uLL, Tag);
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
        v109 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668301138, &v109) )
        {
          v119[0] = v114;
          v119[1] = &Tag;
          v21 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v20,
                           (__int64)v119,
                           &v115);
          goto LABEL_21;
        }
        v115 = 120LL;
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
                 v109,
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
                v109,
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
    v125[i] = (void *)v21;
    if ( !v21 )
    {
      break;
    }
  }
  for ( k = 0; k <= 2; ++k )
  {
    v62 = (char *)v125[k];
    if ( v62 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v62);
    }
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v94);
  v57 = (char *)v95;
LABEL_128:
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v57);
  return 3221225495LL;
}
