/*
 * XREFs of ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     hdcOpenDCW
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 *     ?AdjustForOrientation@@YA?AUtagSIZE@@II_N@Z
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?bUniformSpaceDpiMode@@YAHXZ
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetDriverCapableOverRide@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DxgkEngQueryWin32Info@@YAJPEAU_DXGK_QUERY_WIN32_INFO@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 *     ?GetRemoteScaleOverrideTestHook@@YAXPEBG_KPEAU_DPI_INFORMATION@@@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?IsPrimaryPathInCloneGroup@@YAEPEBUD3DKMT_GETPATHSMODALITY@@I@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?MapMonitorToUnifromSpaceInStripe@@YAXPEAU_MDEV@@KKHK@Z
 *     ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     AlignRects
 *     DrvDxgkLogCodePointPacket
 *     DrvGetDeviceFromName
 *     DrvGetDisplayDriverNames
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GetWin8StyleDpiSettingFromRegistry
 *     IsGetDpiSettingWithNoDefaultSupported
 *     IsGetWin8StyleDpiSettingFromRegistrySupported
 *     memcmp
 *     memmove
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSetScaleFactorsFromRemoteMetric
 *     wcsncmp
 */

struct _MDEV *__fastcall DrvCreateMDEV(
        struct _UNICODE_STRING *a1,
        struct _devicemodeW *a2,
        __int64 a3,
        unsigned int a4,
        struct _MDEV *a5,
        unsigned int a6,
        int a7,
        int a8,
        struct D3DKMT_GETPATHSMODALITY *a9)
{
  struct D3DKMT_GETPATHSMODALITY *v9; // r12
  struct _MDEV *v10; // r13
  struct tagSIZE v14; // r15
  NSInstrumentation::CLeakTrackingAllocator *v15; // rdi
  int v16; // eax
  int v17; // esi
  HDEV v18; // r13
  __int64 Pool2; // rbx
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // r14
  NSInstrumentation::CLeakTrackingAllocator *v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  unsigned int *v24; // rdx
  unsigned int v25; // ebx
  unsigned int v26; // edi
  bool v27; // sf
  __int64 v28; // r15
  int j; // eax
  __int16 v30; // ax
  int *v31; // rsi
  struct _DRV_NAMES *v32; // rbx
  int v33; // ecx
  int v34; // edi
  unsigned int v35; // r12d
  struct _devicemodeW *v36; // rax
  int v37; // eax
  __int64 v38; // rdi
  unsigned __int64 v39; // rcx
  struct _devicemodeW *v40; // rax
  char *v41; // rdi
  struct D3DKMT_GETPATHSMODALITY *v42; // r12
  MULTIDEVLOCKOBJ *v43; // rax
  MULTIDEVLOCKOBJ *v44; // rbx
  int v45; // edi
  unsigned int v46; // eax
  unsigned int v47; // edx
  __int64 v48; // rcx
  int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // edi
  unsigned int *v52; // rsi
  PVOID v53; // rax
  MULTIDEVLOCKOBJ *v54; // rdi
  void *v55; // r13
  unsigned int v56; // r10d
  unsigned int v57; // r9d
  __int64 v58; // rdx
  __int64 v59; // rax
  _DWORD *v60; // r8
  __int64 v61; // rcx
  __int64 v62; // rcx
  struct tagSIZE v63; // r13
  unsigned int *v64; // rsi
  unsigned __int64 v65; // rsi
  unsigned int *v66; // rdi
  unsigned int v67; // ebx
  unsigned int v68; // r13d
  unsigned int k; // edi
  __int64 v70; // rbx
  _DWORD *v71; // rbx
  unsigned int v72; // edx
  unsigned int v73; // eax
  _WORD *v74; // r8
  unsigned int n; // r9d
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rdx
  unsigned int v79; // ebx
  unsigned int v80; // r8d
  __int64 v81; // rcx
  unsigned int v82; // r12d
  _QWORD *v83; // rsi
  __int64 v84; // r13
  __int64 v85; // rbx
  void (__fastcall *v86)(__int64, __int64); // rax
  __int128 v87; // xmm0
  __int64 v88; // rbx
  __int64 v89; // rcx
  void *v90; // rsi
  __int64 v92; // r10
  int v93; // r11d
  unsigned int *DisplayDriverNames; // rsi
  __int64 v95; // rdi
  __int16 v96; // cx
  unsigned int DriverAccelerationsLevel; // ebx
  unsigned int DriverCapableOverRide; // eax
  int v99; // ecx
  int v100; // eax
  unsigned int v101; // eax
  HDEV v102; // rcx
  unsigned int v103; // eax
  HDEV *v104; // rdx
  __int64 v105; // r8
  HDEV v106; // rax
  _DWORD *v107; // r15
  unsigned int v108; // ecx
  void *v109; // r12
  unsigned __int64 v110; // rax
  NSInstrumentation::CLeakTrackingAllocator *v111; // rbx
  SIZE_T v112; // rdi
  int v113; // eax
  int v114; // ecx
  __int64 v115; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v117; // eax
  unsigned int v118; // eax
  unsigned int v119; // eax
  unsigned int v120; // eax
  unsigned int m; // edx
  int v122; // ecx
  __int64 v123; // rax
  __int64 v124; // rax
  int v125; // r12d
  unsigned int v126; // edi
  __int64 v127; // rbx
  unsigned int v128; // kr00_4
  struct tagSIZE v129; // rax
  unsigned int v130; // edx
  unsigned int v131; // ecx
  char v132; // r8
  struct tagSIZE v133; // rax
  unsigned int v134; // r12d
  unsigned int v135; // r10d
  __int64 v136; // r9
  unsigned int v137; // eax
  __int64 v138; // rdx
  int v139; // r10d
  _QWORD *v140; // rax
  ULONG v141; // r10d
  POOL_FLAGS v142; // r11
  int v143; // eax
  _ERESOURCE *v144; // rcx
  _ERESOURCE *v145; // rcx
  _ERESOURCE *v146; // rcx
  _ERESOURCE *v147; // rcx
  unsigned int v148; // eax
  __int64 v149; // rbx
  int v150; // r11d
  unsigned __int16 i; // cx
  __int64 v152; // rdx
  int v153; // eax
  bool v154; // zf
  int v155; // eax
  bool v156; // zf
  struct _devicemodeW *v157; // rbx
  char *v158; // rdx
  struct _devicemodeW *v159; // rbx
  __int64 v160; // r9
  int v161; // ebx
  HDEV v162; // rcx
  _DWORD *v163; // rax
  struct _devicemodeW *v164; // rdx
  int v165; // eax
  int v166; // edx
  ULONG v167; // edx
  char v168; // r10
  POOL_FLAGS v169; // r11
  char v170; // si
  unsigned int v171; // eax
  int v172; // edx
  unsigned int v173; // eax
  char *v174; // rsi
  unsigned int v175; // eax
  unsigned int ii; // edx
  int v177; // r8d
  int v178; // edx
  unsigned int v179; // ecx
  __int64 v180; // rdi
  __int64 v181; // r10
  __int64 v182; // rbx
  unsigned int v183; // r10d
  __int64 v184; // rdi
  int v185; // edx
  __int64 v186; // r9
  __int64 v187; // r8
  __int64 v188; // rax
  int v189; // ecx
  unsigned int *v190; // r12
  int v191; // r8d
  __int64 v192; // rbx
  int CheckStamp; // [rsp+38h] [rbp-D0h]
  int CheckStampa; // [rsp+38h] [rbp-D0h]
  struct _DPI_INFORMATION *v195; // [rsp+40h] [rbp-C8h]
  unsigned int v196; // [rsp+48h] [rbp-C0h]
  int v197; // [rsp+48h] [rbp-C0h]
  struct tagSIZE v198; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v199; // [rsp+60h] [rbp-A8h]
  int v200; // [rsp+64h] [rbp-A4h]
  void *Buf2; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v202; // [rsp+70h] [rbp-98h]
  __int64 v203; // [rsp+78h] [rbp-90h]
  struct _devicemodeW *v204; // [rsp+80h] [rbp-88h] BYREF
  int v205; // [rsp+88h] [rbp-80h]
  SID ExplicitScope; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v207; // [rsp+98h] [rbp-70h]
  unsigned int v208; // [rsp+9Ch] [rbp-6Ch] BYREF
  void *Buf1; // [rsp+A0h] [rbp-68h]
  unsigned int v210; // [rsp+A8h] [rbp-60h] BYREF
  int v211; // [rsp+ACh] [rbp-5Ch] BYREF
  int v212; // [rsp+B0h] [rbp-58h]
  int v213; // [rsp+B4h] [rbp-54h]
  HDEV v214; // [rsp+B8h] [rbp-50h] BYREF
  struct tagSIZE v215; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v216; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int *DeviceFromName; // [rsp+D0h] [rbp-38h]
  unsigned int v218; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v219; // [rsp+DCh] [rbp-2Ch]
  ULONG Tag; // [rsp+E0h] [rbp-28h] BYREF
  ULONG v221; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v222; // [rsp+F0h] [rbp-18h] BYREF
  size_t Size[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v224; // [rsp+108h] [rbp+0h] BYREF
  struct tagSIZE *p_Tag; // [rsp+110h] [rbp+8h]
  __int64 v226; // [rsp+118h] [rbp+10h] BYREF
  __int64 v227; // [rsp+120h] [rbp+18h] BYREF
  void *v228; // [rsp+128h] [rbp+20h]
  _QWORD v229[2]; // [rsp+138h] [rbp+30h] BYREF
  struct tagSIZE v230[2]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v231; // [rsp+158h] [rbp+50h]
  __m128i BackTrace[10]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v233[14]; // [rsp+208h] [rbp+100h] BYREF
  unsigned int v237; // [rsp+310h] [rbp+208h] BYREF

  v237 = a4;
  v9 = a9;
  v10 = a5;
  v200 = 0;
  LODWORD(v203) = 0;
  v207 = 0;
  *(_DWORD *)&ExplicitScope.Revision = a4 & 1;
  v213 = 0;
  *(_DWORD *)&ExplicitScope.IdentifierAuthority.Value[2] = a6 != 0;
  v14 = *(struct tagSIZE *)(SGDGetSessionState(a1) + 24);
  v198 = v14;
  WdLogSingleEntry4(4LL, (__int64)a1, a3, a4, (__int64)v10);
  v15 = gpLeakTrackingAllocator;
  Size[0] = 96LL;
  Tag = 1936876615;
  v16 = *(_DWORD *)gpLeakTrackingAllocator;
  v226 = 260LL;
  v17 = v9 != 0LL ? 4 : 1;
  v18 = 0LL;
  v212 = v17;
  if ( !v16 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x60uLL, 'srdG');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v15 + 14, 1uLL);
    }
    goto LABEL_4;
  }
  if ( v16 != 1 )
  {
    if ( v16 == 2 )
    {
      v215 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1936876615,
              (unsigned __int64 *)&v215) )
      {
        v224 = &v226;
        p_Tag = (struct tagSIZE *)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v15,
                           (__int64)&v224,
                           Size);
        goto LABEL_4;
      }
      Pool2 = (__int64)ExAllocatePool2(v142, 0x70uLL, v141);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v15 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v15,
                 (unsigned __int64 *)Pool2,
                 *(_QWORD *)&v215,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_4;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v15,
                    Pool2,
                    *(_QWORD *)&v215,
                    BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2;
          goto LABEL_5;
        }
        _InterlockedAdd64((volatile signed __int64 *)v15 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_406:
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_128;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x73726447u) )
  {
    goto LABEL_406;
  }
  v140 = ExAllocatePool2((POOL_FLAGS)(v226 & 0xFFFFFFFFFFFFFFFDuLL), 0x70uLL, Tag);
  Pool2 = (__int64)v140;
  if ( !v140
    || (_InterlockedAdd64((volatile signed __int64 *)v15 + 14, 1uLL),
        *v140 = 1936876615LL,
        Pool2 = (__int64)(v140 + 2),
        v140 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v15 + 1),
      0x73726447uLL);
  }
LABEL_4:
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_128;
  }
LABEL_5:
  v21 = gpLeakTrackingAllocator;
  *(_DWORD *)(Pool2 + 20) = 0;
  *(_QWORD *)(Pool2 + 24) = a3;
  Buf2 = NSInstrumentation::CLeakTrackingAllocator::Allocate(v21, 260LL, 0xDCuLL, 0x76656447u);
  v228 = Buf2;
  if ( !Buf2 )
  {
    goto LABEL_350;
  }
  v205 = a8;
LABEL_7:
  while ( 2 )
  {
    while ( 2 )
    {
      v22 = v200;
      v23 = 1LL;
      v24 = 0LL;
      v199 = 1;
      v25 = 0;
      DeviceFromName = 0LL;
      v219 = 0;
      v26 = 0;
      v214 = 0LL;
      v210 = 0;
      v218 = 0;
      ExplicitScope.SubAuthority[0] = 0;
      do
      {
        v27 = v22 < 0;
        if ( v22 )
        {
          goto LABEL_54;
        }
        v202 = 0LL;
        v214 = 0LL;
        if ( a1 )
        {
          if ( v24 )
          {
LABEL_224:
            if ( !a5 )
            {
              goto LABEL_11;
            }
            if ( v25 >= *((_DWORD *)a5 + 5) )
            {
              v18 = 0LL;
              goto LABEL_55;
            }
            v219 = v25 + 1;
            v18 = (HDEV)*((_QWORD *)a5 + 7 * v25 + 5);
            v202 = (unsigned __int64)v18;
            v28 = *((_QWORD *)v18 + 319);
            if ( (unsigned int *)v28 == v24 )
            {
              goto LABEL_339;
            }
            v143 = v203;
            if ( (*(_DWORD *)(v28 + 160) & 8) != 0 )
            {
              v143 = v203 ^ 1;
            }
            if ( v143 )
            {
LABEL_339:
              v23 = v199;
LABEL_340:
              v14 = v198;
LABEL_341:
              v18 = 0LL;
LABEL_50:
              v22 = v200;
              goto LABEL_51;
            }
            EngAcquireSemaphore(*(HSEMAPHORE *)(*(_QWORD *)&v198 + 80LL));
            EtwTraceGreLockAcquireSemaphoreExclusive(
              (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
              *(_QWORD *)(*(_QWORD *)&v198 + 80LL),
              1);
            EngAcquireSemaphore(*((HSEMAPHORE *)v18 + 6));
            EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"pdo.hsemDevLock()", *((_QWORD *)v18 + 6), 11);
            EngAcquireSemaphore(*(HSEMAPHORE *)(*(_QWORD *)&v198 + 8LL));
            EtwTraceGreLockAcquireSemaphoreExclusive(
              (__int64)L"GreBaseGlobals.hsemDriverMgmt",
              *(_QWORD *)(*(_QWORD *)&v198 + 8LL),
              16);
            ++*((_DWORD *)v18 + 3);
            PDEV::IncrementClientReferenceCount((PDEV *)v18);
            if ( ((_DWORD)v18[10] & 0x400) != 0 )
            {
              EtwTraceGreLockReleaseSemaphore(
                (__int64)L"GreBaseGlobals.hsemDriverMgmt",
                *(_QWORD *)(*(_QWORD *)&v198 + 8LL));
              v144 = *(_ERESOURCE **)(*(_QWORD *)&v198 + 8LL);
              if ( v144 )
              {
                ExReleaseResourceAndLeaveCriticalRegion(v144);
                PsLeavePriorityRegion();
              }
              DrvEnableDisplay((HSEMAPHORE *)v18);
              EngAcquireSemaphore(*(HSEMAPHORE *)(*(_QWORD *)&v198 + 8LL));
              EtwTraceGreLockAcquireSemaphoreExclusive(
                (__int64)L"GreBaseGlobals.hsemDriverMgmt",
                *(_QWORD *)(*(_QWORD *)&v198 + 8LL),
                16);
            }
            EtwTraceGreLockReleaseSemaphore(
              (__int64)L"GreBaseGlobals.hsemDriverMgmt",
              *(_QWORD *)(*(_QWORD *)&v198 + 8LL));
            v145 = *(_ERESOURCE **)(*(_QWORD *)&v198 + 8LL);
            if ( v145 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(v145);
              PsLeavePriorityRegion();
            }
            EtwTraceGreLockReleaseSemaphore((__int64)L"pdo.hsemDevLock()", *((_QWORD *)v18 + 6));
            v146 = (_ERESOURCE *)*((_QWORD *)v18 + 6);
            if ( v146 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(v146);
              PsLeavePriorityRegion();
            }
            EtwTraceGreLockReleaseSemaphore(
              (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
              *(_QWORD *)(*(_QWORD *)&v198 + 80LL));
            v147 = *(_ERESOURCE **)(*(_QWORD *)&v198 + 80LL);
            if ( v147 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(v147);
              PsLeavePriorityRegion();
            }
            v148 = (*(_DWORD *)(v28 + 160) >> 2) & 1;
            v210 = 1;
            v218 = v148;
          }
          else
          {
            DeviceFromName = (unsigned int *)DrvGetDeviceFromName(a1);
            v28 = (__int64)DeviceFromName;
            if ( !a5 )
            {
              v23 = 0LL;
              v199 = 0;
              goto LABEL_17;
            }
          }
          v23 = v199;
          goto LABEL_17;
        }
        if ( v24 )
        {
          goto LABEL_224;
        }
LABEL_11:
        if ( v17 == 4 )
        {
          if ( v26 >= *((unsigned __int16 *)v9 + 10) )
          {
            v18 = 0LL;
LABEL_174:
            if ( v207 )
            {
              WdLogSingleEntry0(5LL);
              v17 = 1;
              v212 = 1;
              LODWORD(v203) = 1;
              goto LABEL_7;
            }
            WdLogSingleEntry1(2LL, -1073741823LL);
LABEL_350:
            if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              DrvBackoutMDEV((struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
              NSInstrumentation::CLeakTrackingAllocator::Free(
                gpLeakTrackingAllocator,
                (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
            }
            goto LABEL_126;
          }
          if ( (*((_QWORD *)v9 + 37 * v26 + 7) & 0x1000000000LL) != 0 )
          {
            goto LABEL_252;
          }
          if ( !IsPrimaryPathInCloneGroup(v9, v26) || *(_DWORD *)((char *)v9 + v92 + 248) < v93 )
          {
            v23 = v199;
LABEL_252:
            ExplicitScope.SubAuthority[0] = v26 + 1;
            goto LABEL_341;
          }
          v28 = *(_QWORD *)(*(_QWORD *)&v14 + 1264LL);
          if ( v28 )
          {
            while ( (*(_DWORD *)(v28 + 160) & 0x800000) == 0
                 || *(_DWORD *)(v28 + 240) != *(_DWORD *)((char *)v9 + v92 + 72)
                 || *(_DWORD *)(v28 + 244) != *(_DWORD *)((char *)v9 + v92 + 76)
                 || *(_DWORD *)(v28 + 248) != *(_DWORD *)((char *)v9 + v92 + 80) )
            {
              v28 = *(_QWORD *)(v28 + 128);
              if ( !v28 )
              {
                goto LABEL_243;
              }
            }
          }
LABEL_138:
          if ( !v28 || (*(_DWORD *)(v28 + 164) & 1) != 0 )
          {
            if ( v18 )
            {
              goto LABEL_153;
            }
          }
          else
          {
            DisplayDriverNames = DrvGetDisplayDriverNames(v28);
            if ( DisplayDriverNames )
            {
              if ( v26 >= *((unsigned __int16 *)v9 + 10) )
              {
                WdLogSingleEntry0(1LL);
              }
              v95 = 296LL * v26;
              if ( _bittest64((const signed __int64 *)((char *)v9 + v95 + 56), 0x24u) )
              {
                WdLogSingleEntry0(1LL);
              }
              if ( !*(_QWORD *)((char *)v9 + v95 + 304) )
              {
                WdLogSingleEntry0(1LL);
              }
              v96 = *(_WORD *)(*(_QWORD *)&v198 + 1248LL);
              if ( !v96 )
              {
                v96 = 0;
                v208 = 0;
                if ( qword_1C028DCC0 )
                {
                  qword_1C028DCC0(1LL, &v208);
                  v96 = v208;
                }
                *(_WORD *)(*(_QWORD *)&v198 + 1248LL) = v96;
              }
              *(_WORD *)(*(_QWORD *)((char *)v9 + v95 + 304) + 166LL) = v96;
              DriverAccelerationsLevel = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v28);
              DriverCapableOverRide = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v28);
              v18 = hCreateHDEV(
                      (struct tagGRAPHICS_DEVICE *)v28,
                      (struct _DRV_NAMES *)DisplayDriverNames,
                      *(struct _devicemodeW **)((char *)v9 + v95 + 304),
                      a3,
                      DriverCapableOverRide,
                      DriverAccelerationsLevel,
                      *(int *)&ExplicitScope.Revision,
                      (v237 >> 2) & 1,
                      1u,
                      &v214);
              NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)DisplayDriverNames);
              if ( v18 )
              {
                v99 = *(_DWORD *)((char *)v9 + v95 + 276);
                v26 = ExplicitScope.SubAuthority[0];
                *((_DWORD *)v18 + 630) = v99;
LABEL_153:
                ExplicitScope.SubAuthority[0] = v26 + 1;
                goto LABEL_154;
              }
              v26 = ExplicitScope.SubAuthority[0];
            }
            else if ( v18 )
            {
              goto LABEL_153;
            }
            *(_QWORD *)(*(_QWORD *)&v198 + 1328LL) = v28;
            DrvLogDisplayDriverEvent(2LL);
          }
LABEL_243:
          v149 = 296LL * v26;
          if ( !IsPrimaryPathInCloneGroup(v9, v26) || *(_DWORD *)((char *)v9 + v149 + 248) < v150 )
          {
            WdLogSingleEntry0(1LL);
            LOWORD(v150) = 0;
          }
          for ( i = v150; i < *((_WORD *)v9 + 10); ++i )
          {
            v152 = 296LL * i;
            if ( *(_DWORD *)((char *)v9 + v152 + 240) == *(_DWORD *)((char *)v9 + v149 + 240) )
            {
              *(_DWORD *)((char *)v9 + v152 + 248) = -1073741823;
            }
          }
          goto LABEL_153;
        }
        v28 = *(_QWORD *)(*(_QWORD *)&v14 + 1264LL);
        for ( j = 0; v28 && j != v25; ++j )
        {
          v28 = *(_QWORD *)(v28 + 128);
        }
        v219 = v25 + 1;
        if ( *(_DWORD *)(*(_QWORD *)&v198 + 1232LL) && v28 && (*(_DWORD *)(v28 + 160) & 0x2800000) == 0 )
        {
          v14 = v198;
          goto LABEL_341;
        }
LABEL_17:
        if ( v17 == 4 )
        {
          if ( v18 )
          {
            WdLogSingleEntry0(1LL);
          }
          goto LABEL_138;
        }
        if ( !v28 )
        {
          v18 = 0LL;
          goto LABEL_56;
        }
        if ( (*(_DWORD *)(v28 + 164) & 1) != 0 )
        {
          goto LABEL_340;
        }
        if ( a6 == -1 )
        {
          *(_DWORD *)&ExplicitScope.IdentifierAuthority.Value[2] = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)v28);
        }
        if ( !v18 )
        {
          v216 = *(_QWORD *)(SGDGetSessionState(v23) + 24);
          if ( *(_DWORD *)(v216 + 1292) || v17 == 3 )
          {
            v30 = -1;
          }
          else
          {
            v30 = gProtocolType;
          }
          if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v28, v30, &v218, &v210) )
          {
            goto LABEL_56;
          }
          if ( v17 == 1 || v17 == 3 )
          {
            if ( !v210 )
            {
              goto LABEL_49;
            }
            v31 = (int *)(v28 + 160);
            if ( (*(_DWORD *)(v28 + 160) & 8) == 0 )
            {
              if ( (_DWORD)v203 )
              {
                goto LABEL_49;
              }
              goto LABEL_31;
            }
            v156 = (_DWORD)v203 == 0;
LABEL_48:
            if ( v156 )
            {
LABEL_49:
              v14 = v198;
              v23 = v199;
              goto LABEL_50;
            }
LABEL_31:
            Buf1 = DrvGetDisplayDriverNames(v28);
            v32 = (struct _DRV_NAMES *)Buf1;
            if ( !Buf1 )
            {
              goto LABEL_172;
            }
            v33 = *v31;
            v204 = 0LL;
            v211 = 0;
            if ( (v33 & 8) != 0 )
            {
              v34 = 4;
              v35 = 0;
            }
            else
            {
              v34 = 1;
              v35 = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v28);
              LODWORD(v18) = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v28);
            }
            v36 = a2;
            if ( !a2 )
            {
              memset(Buf2, 0, 0xDCuLL);
              v36 = (struct _devicemodeW *)Buf2;
              *((_WORD *)Buf2 + 34) = 220;
            }
            v37 = DrvProbeAndCaptureDevmode(
                    (struct tagGRAPHICS_DEVICE *)v28,
                    &v204,
                    &v211,
                    0LL,
                    v36,
                    0,
                    *(int *)&ExplicitScope.IdentifierAuthority.Value[2],
                    a7,
                    v205,
                    0LL);
            if ( v37 == 1073741839 )
            {
              DrvLogDisplayDriverEvent(4LL);
            }
            else
            {
              if ( v37 == -1073741776 )
              {
                v157 = *(struct _devicemodeW **)(*(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                                           + 40)
                                               + 2568LL);
                if ( v204 && v204 != Buf2 )
                {
                  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v204);
                  v204 = 0LL;
                }
                v37 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        &v204,
                        &v211,
                        0LL,
                        v157,
                        0,
                        *(int *)&ExplicitScope.IdentifierAuthority.Value[2],
                        a7,
                        v205,
                        0LL);
                v32 = (struct _DRV_NAMES *)Buf1;
              }
              if ( v37 < 0 )
              {
                DrvDxgkLogCodePointPacket(58LL, 2, 0, 0);
                v39 = v202;
                v38 = a3;
                if ( (*v31 & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v216 + 1228) = 4;
                }
LABEL_40:
                v40 = a2;
                if ( (*v31 & 8) != 0 || a2 )
                {
                  v41 = (char *)Buf1;
                  goto LABEL_312;
                }
                if ( v39 )
                {
                  v41 = (char *)Buf1;
LABEL_44:
                  if ( v204 && v204 != Buf2 )
                  {
                    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v204);
                  }
                  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v41);
                  v18 = (HDEV)v202;
LABEL_154:
                  if ( !v18 )
                  {
                    goto LABEL_339;
                  }
                  goto LABEL_155;
                }
                DrvLogDisplayDriverEvent(4LL);
                v158 = (char *)v204;
                if ( v204 )
                {
                  if ( v204->dmBitsPerPel == 4 )
                  {
                    DrvLogDisplayDriverEvent(5LL);
                    v158 = (char *)v204;
                  }
                  v159 = (struct _devicemodeW *)Buf2;
                  if ( v158 != Buf2 )
                  {
                    if ( v158 )
                    {
                      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v158);
                    }
                    v204 = 0LL;
                  }
                }
                else
                {
                  v159 = (struct _devicemodeW *)Buf2;
                }
                memset(v159, 0, sizeof(struct _devicemodeW));
                v159->dmSize = 220;
                if ( (int)DrvProbeAndCaptureDevmode(
                            (struct tagGRAPHICS_DEVICE *)v28,
                            &v204,
                            &v211,
                            0LL,
                            v159,
                            1,
                            *(int *)&ExplicitScope.IdentifierAuthority.Value[2],
                            a7,
                            v205,
                            0LL) < 0 )
                {
                  v41 = (char *)Buf1;
                }
                else
                {
                  v160 = v38;
                  v41 = (char *)Buf1;
                  v161 = (v237 >> 2) & 1;
                  v202 = (unsigned __int64)hCreateHDEV(
                                             (struct tagGRAPHICS_DEVICE *)v28,
                                             (struct _DRV_NAMES *)Buf1,
                                             v204,
                                             v160,
                                             v35,
                                             (unsigned int)v18,
                                             *(int *)&ExplicitScope.Revision,
                                             v161,
                                             1u,
                                             &v214);
                  v162 = (HDEV)v202;
                  if ( v202 )
                  {
LABEL_306:
                    v163 = v204;
                    goto LABEL_307;
                  }
                  v163 = v204;
                  if ( v204->dmPelsWidth == 640 && v204->dmPelsHeight == 480 && v204->dmBitsPerPel == 4 )
                  {
LABEL_307:
                    if ( v163 )
                    {
                      v166 = v162 != 0LL;
                    }
                    else
                    {
                      v163 = Buf2;
                      v166 = 2;
                    }
                    DrvDxgkLogCodePointPacket(26LL, v166, v163[43], v163[44]);
                    v39 = v202;
                    v40 = 0LL;
LABEL_312:
                    if ( !v39 && !v40 )
                    {
                      *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(0LL) + 24) + 1328LL) = v28;
                      DrvLogDisplayDriverEvent(2LL);
                    }
                    goto LABEL_44;
                  }
                  if ( v204 != Buf2 )
                  {
                    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v204);
                    v204 = 0LL;
                  }
                  memset(Buf2, 0, 0xDCuLL);
                  v164 = (struct _devicemodeW *)Buf2;
                  *((_WORD *)Buf2 + 34) = 220;
                  v197 = v205;
                  v165 = a7;
                  v164->dmBitsPerPel = (*v31 & 0x800000) != 0 ? 32 : 4;
                  CheckStampa = *(_DWORD *)&ExplicitScope.IdentifierAuthority.Value[2];
                  v164->dmPelsWidth = 640;
                  v164->dmPelsHeight = 480;
                  v164->dmFields = 1835008;
                  if ( (int)DrvProbeAndCaptureDevmode(
                              (struct tagGRAPHICS_DEVICE *)v28,
                              &v204,
                              &v211,
                              0LL,
                              v164,
                              0,
                              CheckStampa,
                              v165,
                              v197,
                              0LL) >= 0 )
                  {
                    v162 = hCreateHDEV(
                             (struct tagGRAPHICS_DEVICE *)v28,
                             (struct _DRV_NAMES *)v41,
                             v204,
                             a3,
                             v35,
                             (unsigned int)v18,
                             *(int *)&ExplicitScope.Revision,
                             v161,
                             1u,
                             &v214);
                    v202 = (unsigned __int64)v162;
                    goto LABEL_306;
                  }
                }
                v162 = (HDEV)v202;
                goto LABEL_306;
              }
            }
            v196 = v34;
            v38 = a3;
            v202 = (unsigned __int64)hCreateHDEV(
                                       (struct tagGRAPHICS_DEVICE *)v28,
                                       v32,
                                       v204,
                                       a3,
                                       v35,
                                       (unsigned int)v18,
                                       *(int *)&ExplicitScope.Revision,
                                       (v237 >> 2) & 1,
                                       v196,
                                       &v214);
            v39 = v202;
            if ( !v202 && (*v31 & 0x2000000) != 0 )
            {
              *(_DWORD *)(v216 + 1228) = 5;
            }
            goto LABEL_40;
          }
          if ( v17 != 2 )
          {
            WdLogSingleEntry0(1LL);
            v155 = 0;
            if ( (*(_DWORD *)(v28 + 160) & 8) == 0 )
            {
              LOBYTE(v155) = v207 == 0;
            }
            goto LABEL_275;
          }
          v153 = *(_DWORD *)(v28 + 160);
          if ( (v153 & 8) != 0 )
          {
            if ( !v210 )
            {
              goto LABEL_272;
            }
            v154 = (_DWORD)v203 == 0;
          }
          else
          {
            if ( (v153 & 0x2000000) != 0 || v207 )
            {
              goto LABEL_272;
            }
            v154 = gProtocolType == -1;
          }
          v155 = 1;
          if ( !v154 )
          {
LABEL_275:
            v156 = v155 == 0;
            v31 = (int *)(v28 + 160);
            goto LABEL_48;
          }
LABEL_272:
          v155 = 0;
          goto LABEL_275;
        }
LABEL_155:
        WdLogSingleEntry0(5LL);
        v100 = *(_DWORD *)(v28 + 160);
        v207 = 1;
        if ( v218 )
        {
          v101 = v100 | 4;
        }
        else
        {
          v101 = v100 & 0xFFFFFFFB;
        }
        *(_DWORD *)(v28 + 160) = v101;
        v102 = v214;
        if ( !v214 )
        {
          if ( a5 )
          {
            v103 = *((_DWORD *)a5 + 5);
            if ( v103 )
            {
              v104 = (HDEV *)((char *)a5 + 40);
              v105 = v103;
              do
              {
                v106 = *v104;
                v104 += 7;
                if ( v28 == *((_QWORD *)v106 + 319) )
                {
                  v102 = v106;
                }
                v214 = v102;
                --v105;
              }
              while ( v105 );
            }
          }
        }
        v107 = (_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
        *(_QWORD *)(56LL
                  * *(unsigned int *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20)
                  + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                  + 40) = v18;
        *(_QWORD *)(56LL
                  * *(unsigned int *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20)
                  + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                  + 48) = v214;
        v108 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
        if ( v108 + 2 < v108 )
        {
          goto LABEL_339;
        }
        v18 = 0LL;
        *v107 = v108 + 1;
        v109 = (void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        v110 = 96LL * (v108 + 2);
        if ( v110 > 0xFFFFFFFF )
        {
          goto LABEL_338;
        }
        if ( (_DWORD)v110 )
        {
          v111 = gpLeakTrackingAllocator;
          v112 = (unsigned int)v110;
          v221 = 1936876615;
          v227 = 260LL;
          v113 = *(_DWORD *)gpLeakTrackingAllocator;
          v216 = v112;
          if ( v113 )
          {
            if ( v113 != 1 )
            {
              if ( v113 == 2 )
              {
                v222 = 0LL;
                if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                        gpLeakTrackingAllocator,
                        1936876615,
                        &v222) )
                {
                  v229[0] = &v227;
                  v229[1] = &v221;
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v111, (__int64)v229, &v216);
                  goto LABEL_170;
                }
                v170 = 0;
                if ( v112 < 0x1000 || (v112 & 0xFFF) != 0 )
                {
                  v112 += 16LL;
                  v170 = v168;
                  v216 = v112;
                }
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(v169, v112, v167);
                if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)v111 + 16, 1uLL);
                  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v233);
                  if ( v170
                    && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
                     + 16 < 0x1000 )
                  {
                    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                           (__int64)v111,
                           (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                           v222,
                           v233) )
                    {
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
                      goto LABEL_170;
                    }
                  }
                  else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                              (__int64)v111,
                              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                              v222,
                              v233) )
                  {
                    goto LABEL_170;
                  }
                  _InterlockedAdd64((volatile signed __int64 *)v111 + 17, 1uLL);
                  _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
                }
              }
LABEL_336:
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
              goto LABEL_170;
            }
            if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                    gpLeakTrackingAllocator,
                    0x73726447u)
              || v112 + 16 < v112 )
            {
              goto LABEL_336;
            }
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2((POOL_FLAGS)(v227 & 0xFFFFFFFFFFFFFFFDuLL), v112 + 16, v221);
            if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
              || (_InterlockedAdd64((volatile signed __int64 *)v111 + 14, 1uLL),
                  *(_QWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 1936876615LL,
                  (UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL) == 0) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v111 + 1),
                0x73726447uLL);
            }
          }
          else
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v112, 'srdG');
            if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              _InterlockedAdd64((volatile signed __int64 *)v111 + 14, 1uLL);
            }
          }
        }
        else
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
        }
LABEL_170:
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          memmove(
            (void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            v109,
            96LL * (unsigned int)*v107);
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v109);
LABEL_172:
          v14 = v198;
          v23 = v199;
          goto LABEL_50;
        }
LABEL_338:
        v14 = v198;
        v22 = -1073741670;
        v23 = v199;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v109;
        v200 = -1073741670;
LABEL_51:
        v17 = v212;
        v9 = a9;
        v26 = ExplicitScope.SubAuthority[0];
        v25 = v219;
        v24 = DeviceFromName;
      }
      while ( (_DWORD)v23 );
      v27 = v22 < 0;
LABEL_54:
      if ( v27 )
      {
        goto LABEL_350;
      }
LABEL_55:
      if ( v17 == 4 )
      {
        goto LABEL_174;
      }
LABEL_56:
      if ( !v207 )
      {
        if ( v17 == 1 )
        {
          WdLogSingleEntry0(5LL);
          v17 = 2;
          v14 = v198;
          v212 = 2;
          if ( v205 )
          {
            v205 = 0;
          }
        }
        else
        {
          if ( v17 != 2 || !(unsigned int)UserIsWddmConnectedSession() )
          {
            WdLogSingleEntry0(5LL);
            goto LABEL_350;
          }
          WdLogSingleEntry0(5LL);
          v14 = v198;
          v17 = 3;
          v212 = 3;
        }
        continue;
      }
      break;
    }
    if ( !(_DWORD)v203 )
    {
      WdLogSingleEntry0(5LL);
      v14 = v198;
      LODWORD(v203) = 1;
      continue;
    }
    break;
  }
  if ( (v237 & 2) != 0 )
  {
    goto LABEL_126;
  }
  a6 = 0;
  a9 = 0LL;
  v42 = 0LL;
  v43 = (MULTIDEVLOCKOBJ *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                             gpLeakTrackingAllocator,
                             260LL,
                             0x68uLL,
                             0x6C6D6847u);
  v44 = v43;
  if ( !v43 )
  {
    goto LABEL_350;
  }
  *(_QWORD *)v43 = 1LL;
  *((_QWORD *)v43 + 1) = 0LL;
  *((_QWORD *)v43 + 2) = 0LL;
  MULTIDEVLOCKOBJ::vInit(
    v43,
    (struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  v45 = 0;
  if ( (*(_DWORD *)v44 & 1) == 0 )
  {
    goto LABEL_124;
  }
  MULTIDEVLOCKOBJ::vLock(v44);
  v46 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
  v47 = 0;
  LODWORD(a5) = 0;
  if ( !v46 )
  {
    goto LABEL_69;
  }
  LODWORD(a5) = 0;
  while ( 2 )
  {
    v48 = *(_QWORD *)(*(_QWORD *)(56LL * v47
                                + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                + 40)
                    + 2552LL);
    v49 = *(_DWORD *)(v48 + 160);
    if ( (v49 & 8) != 0 )
    {
      if ( (v49 & 4) != 0 )
      {
        v49 &= ~4u;
        *(_DWORD *)(v48 + 160) = v49;
        goto LABEL_66;
      }
    }
    else
    {
      if ( !v42 )
      {
        a6 = v47;
      }
LABEL_66:
      if ( (v49 & 4) != 0 )
      {
        if ( v42 )
        {
          LODWORD(a5) = -1073741438;
          *(_DWORD *)(v48 + 160) = v49 & 0xFFFFFFFB;
        }
        else
        {
          v42 = (struct D3DKMT_GETPATHSMODALITY *)v48;
          a6 = v47;
        }
      }
    }
    v46 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
    if ( ++v47 < v46 )
    {
      continue;
    }
    break;
  }
  a9 = v42;
LABEL_69:
  v50 = 16 * v46;
  v51 = v50;
  Size[0] = v50;
  if ( !v50 )
  {
    v54 = v44;
    goto LABEL_121;
  }
  Buf2 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, v50, 0x73726447u);
  v52 = (unsigned int *)Buf2;
  v53 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, v51, 0x73726447u);
  v54 = v44;
  v202 = (unsigned __int64)v44;
  Buf1 = v53;
  v55 = v53;
  if ( !Buf2 )
  {
    goto LABEL_119;
  }
  if ( !v53 )
  {
    goto LABEL_118;
  }
  v56 = 0;
  v208 = 0;
  v57 = 0;
  if ( *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) )
  {
    do
    {
      v58 = 2LL * v57;
      v59 = *(_QWORD *)(56LL * v57 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40);
      v60 = *(_DWORD **)(v59 + 2568);
      v52[2 * v58] = v60[19];
      v52[2 * v58 + 1] = v60[20];
      v52[2 * v58 + 2] = v60[19] + v60[43];
      v52[2 * v58 + 3] = v60[20] + v60[44];
      v61 = *(_QWORD *)(v59 + 2552);
      if ( (*(_DWORD *)(v61 + 160) & 8) == 0 )
      {
        if ( !v42 && !v60[19] && !v60[20] )
        {
          a6 = v57;
          v42 = (struct D3DKMT_GETPATHSMODALITY *)v61;
        }
        ++v56;
      }
      ++v57;
    }
    while ( v57 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) );
    v54 = (MULTIDEVLOCKOBJ *)v202;
    v208 = v56;
    a9 = v42;
  }
  v222 = (unsigned __int64)v54;
  DeviceFromName = v52;
  memmove(v55, v52, Size[0]);
  v63 = *(struct tagSIZE *)(SGDGetSessionState(v62) + 24);
  v215 = v63;
  if ( !*(_DWORD *)(*(_QWORD *)&v63 + 1280LL) )
  {
    v237 = 0;
    *(_DWORD *)(*(_QWORD *)&v63 + 1288LL) = 0;
    if ( ((gProtocolType + 1) & 0xFFFE) == 0 )
    {
      v64 = DeviceFromName;
      v202 = (unsigned __int64)v54;
      Buf2 = DeviceFromName;
      if ( (int)IsGetWin8StyleDpiSettingFromRegistrySupported() >= 0 )
      {
        GetWin8StyleDpiSettingFromRegistry(*(_QWORD *)&v63 + 1288LL);
        Buf2 = v64;
        v65 = v222;
        v202 = v222;
        if ( *(_DWORD *)(*(_QWORD *)&v63 + 1288LL) )
        {
          if ( (int)IsGetDpiSettingWithNoDefaultSupported() >= 0 && qword_1C028C7F8 )
          {
            qword_1C028C7F8(0LL, &v237);
          }
          v171 = v237;
          v202 = v65;
          if ( v237 <= 0x60 )
          {
            v171 = 96;
          }
          if ( v171 >= 0x1E0 )
          {
            LOWORD(v171) = 480;
          }
          *(_WORD *)(*(_QWORD *)&v63 + 1248LL) = v171;
          Buf2 = DeviceFromName;
        }
      }
    }
  }
  v66 = *(unsigned int **)(56LL * a6
                         + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                         + 40);
  DeviceFromName = v66;
  *(_DWORD *)(*((_QWORD *)v66 + 319) + 160LL) |= 4u;
  v67 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
  if ( v67 )
  {
    v68 = a6;
    for ( k = 0; k < v67; ++k )
    {
      Size[0] = 56LL * k;
      v70 = *(_QWORD *)(Size[0] + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40);
      if ( (*(_DWORD *)(*(_QWORD *)(v70 + 2552) + 160LL) & 0x800000) != 0 )
      {
        v114 = 0;
        if ( k == v68 )
        {
          v114 = 32;
        }
        v115 = *(_DWORD *)(v70 + 2516) & 0xFFFFFFDF | v114;
        *(_DWORD *)(v70 + 2516) = v115;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v115);
        v117 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(DxgkWin32kInterface + 520))(
                 *(_QWORD *)(*(_QWORD *)(v70 + 2552) + 232LL),
                 *(unsigned int *)(*(_QWORD *)(v70 + 2552) + 248LL),
                 0LL,
                 v70 + 2104,
                 v70 + 2424);
        if ( v117 < 0 )
        {
          WdLogSingleEntry3(
            2LL,
            v117,
            *(_QWORD *)(*(_QWORD *)(v70 + 2552) + 232LL),
            *(unsigned int *)(*(_QWORD *)(v70 + 2552) + 248LL));
        }
        *(_DWORD *)(Size[0] + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 92) = *(_DWORD *)(v70 + 2520);
      }
      v67 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
    }
    v66 = DeviceFromName;
    v63 = v215;
    v42 = a9;
  }
  if ( *(_DWORD *)(*(_QWORD *)&v63 + 1280LL) )
  {
    goto LABEL_105;
  }
  v71 = (_DWORD *)(*(_QWORD *)&v63 + 1288LL);
  v237 = 0;
  *(_DWORD *)(*(_QWORD *)&v63 + 1288LL) = 0;
  if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
  {
    v119 = v66[888];
    if ( v119 )
    {
      *(_WORD *)(*(_QWORD *)&v63 + 1248LL) = (96 * HIWORD(v119) + 50) / 0x64u;
    }
    else
    {
      if ( wcsncmp(*((const wchar_t **)v42 + 25), L"WORKERDD", *((unsigned int *)v42 + 64))
        && wcsncmp(*((const wchar_t **)v42 + 25), L"TSDDD", *((unsigned int *)v42 + 64)) )
      {
        *v71 = 1;
      }
      if ( qword_1C028DCC0 )
      {
        qword_1C028DCC0(2LL, &v237);
      }
      v120 = v237;
      if ( v237 <= 0x60 )
      {
        v120 = 96;
      }
      if ( v120 >= 0x1E0 )
      {
        v120 = 480;
      }
      v237 = v120;
      *(_WORD *)(*(_QWORD *)&v63 + 1248LL) = v120;
    }
    for ( m = 0;
          m < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
          *(_WORD *)(*(_QWORD *)(v124 + 2568) + 166LL) = *(_WORD *)(*(_QWORD *)&v63 + 1248LL) )
    {
      v122 = *(unsigned __int16 *)(*(_QWORD *)&v63 + 1248LL);
      v123 = m++;
      v124 = *(_QWORD *)(56 * v123 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40);
      *(_DWORD *)(v124 + 2148) = v122;
      *(_DWORD *)(v124 + 2144) = v122;
    }
    goto LABEL_104;
  }
  v72 = (96 * v66[609] + 50) / 0x64;
  if ( (_WORD)v72 && qword_1C028DCE0 )
  {
    qword_1C028DCE0(1LL, (unsigned __int16)v72);
  }
  if ( (int)IsGetWin8StyleDpiSettingFromRegistrySupported() >= 0 )
  {
    GetWin8StyleDpiSettingFromRegistry(*(_QWORD *)&v63 + 1288LL);
  }
  if ( *v71 )
  {
    if ( (int)IsGetDpiSettingWithNoDefaultSupported() >= 0 && qword_1C028C7F8 )
    {
      qword_1C028C7F8(0LL, &v237);
    }
    v118 = v237;
    v74 = (_WORD *)(*(_QWORD *)&v63 + 1248LL);
    if ( v237 <= 0x60 )
    {
      v118 = 96;
    }
    if ( v118 >= 0x1E0 )
    {
      v118 = 480;
    }
    v237 = v118;
    goto LABEL_183;
  }
  v73 = v66[608];
  v74 = (_WORD *)(*(_QWORD *)&v63 + 1248LL);
  if ( !v73 )
  {
    LOWORD(v118) = 96;
LABEL_183:
    *v74 = v118;
    goto LABEL_100;
  }
  *v74 = (96 * v73 + 50) / 0x64;
LABEL_100:
  for ( n = 0; n < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20); ++n )
  {
    v76 = (unsigned __int16)*v74;
    v77 = *(_QWORD *)(56LL * n + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40);
    v78 = *(_QWORD *)(v77 + 2568);
    *(_DWORD *)(v77 + 2148) = v76;
    *(_DWORD *)(v77 + 2144) = v76;
    *(_WORD *)(v78 + 166) = *v74;
    if ( *v71 )
    {
      v172 = 100 * (unsigned __int16)*v74;
      *(_DWORD *)(v77 + 2508) = 1234568;
      *(_DWORD *)(v77 + 2432) = (v172 + 48) / 0x60u;
    }
  }
LABEL_104:
  *(_DWORD *)(*(_QWORD *)&v63 + 1280LL) = 1;
  v67 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
LABEL_105:
  if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
  {
    LODWORD(a9) = 1;
    v125 = 1;
    if ( v67 )
    {
      v126 = 0;
      do
      {
        v127 = *(_QWORD *)(56LL * v126
                         + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                         + 40);
        v128 = *(_DWORD *)(v127 + 2116);
        LOBYTE(v237) = ((*(_DWORD *)(*(_QWORD *)(v127 + 2568) + 84LL) - 1) & 0xFFFFFFFD) == 0;
        v129 = AdjustForOrientation(*(_DWORD *)(v127 + 2112) / 0x3E8u, v128 / 0x3E8, v237);
        v130 = *(_DWORD *)(v127 + 2124);
        v131 = *(_DWORD *)(v127 + 2120);
        v198 = v129;
        v133 = AdjustForOrientation(v131, v130, v132);
        v134 = *(_DWORD *)(v127 + 3552);
        v215 = v133;
        v224 = (__int64 *)(v135 | 0x2000000000LL);
        p_Tag = v230;
        *(_OWORD *)&v230[0].cx = 0LL;
        v231 = 0LL;
        if ( (int)DxgkEngQueryWin32Info((struct _DXGK_QUERY_WIN32_INFO *)&v224) < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        v195 = (struct _DPI_INFORMATION *)(v127 + 2424);
        if ( v134 )
        {
          FillDpiInfo(&v198, &v215, (struct tagSIZE)v230, v136, 0, HIWORD(v134), CheckStamp, (struct tagSIZE *)v195);
          *(_DWORD *)(v127 + 2516) |= 0x200u;
          v125 = (int)a9;
        }
        else
        {
          *(_DWORD *)(v127 + 2516) &= ~0x200u;
          v125 = 0;
          v137 = *(unsigned __int16 *)(*(_QWORD *)&v63 + 1248LL);
          LODWORD(a9) = 0;
          FillDpiInfo(&v198, &v215, (struct tagSIZE)v230, v136, v137, 0, CheckStamp, (struct tagSIZE *)v195);
        }
        GetRemoteScaleOverrideTestHook(
          (const unsigned __int16 *)(*(_QWORD *)(v127 + 2552) + 64LL),
          v138,
          (struct _DPI_INFORMATION *)(v127 + 2424));
        ++v126;
        *(_DWORD *)(v127 + 2516) = *(_DWORD *)(v127 + 2516) & 0xFFFFFF7F | ((unsigned __int8)v237 << 7);
      }
      while ( v126 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) );
      v66 = DeviceFromName;
    }
    UserSetScaleFactorsFromRemoteMetric(v125);
    v213 = v139;
  }
  else
  {
    *((_DWORD *)gpsi + 559) &= ~0x40u;
  }
  v79 = v208;
  v80 = a6;
  *(_WORD *)(*(_QWORD *)&v63 + 1250LL) = (96 * v66[609] + 50) / 0x64;
  v55 = Buf1;
  AlignRects((struct tagRECT *)Buf1, v79, v80);
  v52 = (unsigned int *)Buf2;
  if ( memcmp(v55, Buf2, 16LL * v79) )
  {
    WdLogSingleEntry0(3LL);
  }
  v82 = 0;
  if ( *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) )
  {
    v83 = v55;
    v81 = 0LL;
    do
    {
      v84 = 56LL * v82;
      v85 = *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + v84 + 40);
      *(_QWORD *)(v85 + 2560) = v83[2 * v82];
      v86 = *(void (__fastcall **)(__int64, __int64))(v85 + 3360);
      if ( v86 )
      {
        v86((*(_QWORD *)(v85 + 2528) + 24LL) & -(__int64)(*(_QWORD *)(v85 + 2528) != 0LL), 2LL);
        v81 = 0LL;
      }
      v87 = *(_OWORD *)&v83[2 * v82++];
      *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + v84 + 56) = v87;
      *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + v84 + 72) = *(_DWORD *)(v85 + 2432);
    }
    while ( v82 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) );
    v52 = (unsigned int *)Buf2;
    v55 = Buf1;
  }
  v88 = *(_QWORD *)(SGDGetSessionState(v81) + 24);
  a9 = (struct D3DKMT_GETPATHSMODALITY *)v88;
  if ( (unsigned int)bUniformSpaceDpiMode() )
  {
    v173 = 4 * *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
    if ( v173 )
    {
      v174 = (char *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                       gpLeakTrackingAllocator,
                       260LL,
                       v173,
                       0x73726447u);
      if ( v174 )
      {
        v175 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
        for ( ii = 0;
              ii < v175;
              v175 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) )
        {
          *(_DWORD *)&v174[4 * ii] = ii;
          ++ii;
        }
        do
        {
          v177 = 0;
          v178 = 0;
          v179 = v175;
          if ( v175 != 1 )
          {
            do
            {
              v180 = (unsigned int)(v178 + 1);
              v181 = *(unsigned int *)&v174[4 * v180];
              v182 = *(unsigned int *)&v174[4 * v178];
              if ( *(_DWORD *)(56 * (v182 + 1)
                             + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64) > *(_DWORD *)(56 * (v181 + 1) + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64) )
              {
                *(_DWORD *)&v174[4 * v178] = v181;
                v177 = 1;
                *(_DWORD *)&v174[4 * v180] = v182;
              }
              v179 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
              ++v178;
            }
            while ( (unsigned int)v180 < v179 - 1 );
          }
          v175 = v179;
        }
        while ( v177 );
        v183 = v179 - 1;
        LODWORD(v184) = 0;
        v185 = 0;
        if ( v179 == 1 )
        {
LABEL_396:
          v190 = (unsigned int *)&v174[4 * (unsigned int)v184];
          MapMonitorToUnifromSpaceInStripe(
            (struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            *v190,
            0xFFFFFFFF,
            0);
          v191 = v184;
          if ( (unsigned int)v184 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                              + 20)
                                  - 1 )
          {
            do
            {
              v192 = (unsigned int)(v191 + 1);
              MapMonitorToUnifromSpaceInStripe(
                (struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                *(_DWORD *)&v174[4 * v192],
                *(_DWORD *)&v174[4 * v191],
                1);
              v191 = v192;
            }
            while ( (unsigned int)v192 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                                   + 20)
                                       - 1 );
            v55 = Buf1;
          }
          while ( (_DWORD)v184 )
          {
            v184 = (unsigned int)(v184 - 1);
            MapMonitorToUnifromSpaceInStripe(
              (struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
              *(_DWORD *)&v174[4 * v184],
              *v190--,
              0);
          }
          *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) |= 2u;
          *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32) = 96;
          *((_DWORD *)a9 + 330) = 1;
        }
        else
        {
          while ( 1 )
          {
            v186 = (unsigned int)(v185 + 1);
            v187 = 56 * (*(unsigned int *)&v174[4 * v185] + 1LL);
            v188 = 56 * (*(unsigned int *)&v174[4 * v186] + 1LL);
            v189 = *(_DWORD *)(v188 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            if ( *(_DWORD *)(v187 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 8) != v189 )
            {
              break;
            }
            if ( *(_DWORD *)(v187 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64)
              || *(_DWORD *)(v187 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 4) )
            {
              if ( !v189
                && !*(_DWORD *)(v188 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 4) )
              {
                LODWORD(v184) = v185 + 1;
              }
            }
            else
            {
              LODWORD(v184) = v185;
            }
            ++v185;
            if ( (unsigned int)v186 >= v183 )
            {
              goto LABEL_396;
            }
          }
        }
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v174);
      }
      v52 = (unsigned int *)Buf2;
    }
  }
  else
  {
    *(_DWORD *)(v88 + 1320) = 0;
  }
  v54 = (MULTIDEVLOCKOBJ *)v202;
LABEL_118:
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v52);
LABEL_119:
  v44 = v54;
  if ( v55 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v55);
  }
LABEL_121:
  MULTIDEVLOCKOBJ::vUnlock(v54);
  v90 = v228;
  Buf2 = v228;
  if ( v213 )
  {
    *(_DWORD *)&ExplicitScope.Revision = *(_DWORD *)SGDGetUserSessionState(v89);
    ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
    Buf2 = v90;
  }
  v45 = (int)a5;
  if ( v44 )
  {
LABEL_124:
    MULTIDEVLOCKOBJ::`scalar deleting destructor'((char **)v44);
  }
  if ( v45 < 0 )
  {
    goto LABEL_350;
  }
LABEL_126:
  if ( Buf2 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Buf2);
  }
LABEL_128:
  WdLogSingleEntry1(5LL, UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  return (struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
}
