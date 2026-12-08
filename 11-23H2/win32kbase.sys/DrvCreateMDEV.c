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
  int v23; // ecx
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
  struct tagSIZE v62; // r13
  unsigned int *v63; // rsi
  unsigned __int64 v64; // rsi
  unsigned int *v65; // rdi
  unsigned int v66; // ebx
  unsigned int v67; // r13d
  unsigned int k; // edi
  __int64 v69; // rbx
  _DWORD *v70; // rbx
  unsigned int v71; // edx
  unsigned int v72; // eax
  _WORD *v73; // r8
  unsigned int n; // r9d
  int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rdx
  unsigned int v78; // ebx
  unsigned int v79; // r8d
  unsigned int v80; // r12d
  _QWORD *v81; // rsi
  __int64 v82; // r13
  __int64 v83; // rbx
  void (__fastcall *v84)(__int64, __int64); // rax
  __int128 v85; // xmm0
  __int64 v86; // rbx
  __int64 v87; // rcx
  void *v88; // rsi
  __int64 v90; // r10
  int v91; // r11d
  unsigned int *DisplayDriverNames; // rsi
  __int64 v93; // rdi
  __int16 v94; // cx
  unsigned int DriverAccelerationsLevel; // ebx
  unsigned int DriverCapableOverRide; // eax
  int v97; // ecx
  int v98; // eax
  unsigned int v99; // eax
  HDEV v100; // rcx
  unsigned int v101; // eax
  HDEV *v102; // rdx
  __int64 v103; // r8
  HDEV v104; // rax
  _DWORD *v105; // r15
  unsigned int v106; // ecx
  void *v107; // r12
  unsigned __int64 v108; // rax
  NSInstrumentation::CLeakTrackingAllocator *v109; // rbx
  SIZE_T v110; // rdi
  int v111; // eax
  int v112; // ecx
  __int64 v113; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v115; // eax
  unsigned int v116; // eax
  unsigned int v117; // eax
  unsigned int v118; // eax
  unsigned int m; // edx
  int v120; // ecx
  __int64 v121; // rax
  __int64 v122; // rax
  int v123; // r12d
  unsigned int v124; // edi
  __int64 v125; // rbx
  unsigned int v126; // kr00_4
  struct tagSIZE v127; // rax
  unsigned int v128; // edx
  unsigned int v129; // ecx
  char v130; // r8
  struct tagSIZE v131; // rax
  unsigned int v132; // r12d
  unsigned int v133; // r10d
  __int64 v134; // r9
  unsigned int v135; // eax
  __int64 v136; // rdx
  int v137; // r10d
  _QWORD *v138; // rax
  ULONG v139; // r10d
  POOL_FLAGS v140; // r11
  int v141; // eax
  _ERESOURCE *v142; // rcx
  __int64 v143; // rcx
  _ERESOURCE *v144; // rcx
  __int64 v145; // rcx
  _ERESOURCE *v146; // rcx
  __int64 v147; // rcx
  _ERESOURCE *v148; // rcx
  __int64 v149; // rcx
  unsigned int v150; // eax
  __int64 v151; // rbx
  int v152; // r11d
  unsigned __int16 i; // cx
  __int64 v154; // rdx
  int v155; // eax
  bool v156; // zf
  int v157; // eax
  bool v158; // zf
  struct _devicemodeW *v159; // rbx
  char *v160; // rdx
  struct _devicemodeW *v161; // rbx
  __int64 v162; // r9
  int v163; // ebx
  HDEV v164; // rcx
  _DWORD *v165; // rax
  struct _devicemodeW *v166; // rdx
  int v167; // eax
  __int64 v168; // rdx
  ULONG v169; // edx
  char v170; // r10
  POOL_FLAGS v171; // r11
  char v172; // si
  unsigned int v173; // eax
  int v174; // edx
  unsigned int v175; // eax
  char *v176; // rsi
  unsigned int v177; // eax
  unsigned int ii; // edx
  int v179; // r8d
  int v180; // edx
  unsigned int v181; // ecx
  __int64 v182; // rdi
  __int64 v183; // r10
  __int64 v184; // rbx
  unsigned int v185; // r10d
  __int64 v186; // rdi
  int v187; // edx
  __int64 v188; // r9
  __int64 v189; // r8
  __int64 v190; // rax
  int v191; // ecx
  unsigned int *v192; // r12
  int v193; // r8d
  __int64 v194; // rbx
  int CheckStamp; // [rsp+38h] [rbp-D0h]
  int CheckStampa; // [rsp+38h] [rbp-D0h]
  struct _DPI_INFORMATION *v197; // [rsp+40h] [rbp-C8h]
  unsigned int v198; // [rsp+48h] [rbp-C0h]
  int v199; // [rsp+48h] [rbp-C0h]
  struct tagSIZE v200; // [rsp+58h] [rbp-B0h] BYREF
  int v201; // [rsp+60h] [rbp-A8h]
  int v202; // [rsp+64h] [rbp-A4h]
  void *Buf2; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v204; // [rsp+70h] [rbp-98h]
  __int64 v205; // [rsp+78h] [rbp-90h]
  struct _devicemodeW *v206; // [rsp+80h] [rbp-88h] BYREF
  int v207; // [rsp+88h] [rbp-80h]
  SID ExplicitScope; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v209; // [rsp+98h] [rbp-70h]
  unsigned int v210; // [rsp+9Ch] [rbp-6Ch] BYREF
  void *Buf1; // [rsp+A0h] [rbp-68h]
  unsigned int v212; // [rsp+A8h] [rbp-60h] BYREF
  int v213; // [rsp+ACh] [rbp-5Ch] BYREF
  int v214; // [rsp+B0h] [rbp-58h]
  int v215; // [rsp+B4h] [rbp-54h]
  HDEV v216; // [rsp+B8h] [rbp-50h] BYREF
  struct tagSIZE v217; // [rsp+C0h] [rbp-48h] BYREF
  SIZE_T v218; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int *DeviceFromName; // [rsp+D0h] [rbp-38h]
  unsigned int v220; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v221; // [rsp+DCh] [rbp-2Ch]
  ULONG Tag; // [rsp+E0h] [rbp-28h] BYREF
  ULONG v223; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v224; // [rsp+F0h] [rbp-18h] BYREF
  size_t Size[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v226; // [rsp+108h] [rbp+0h] BYREF
  struct tagSIZE *p_Tag; // [rsp+110h] [rbp+8h]
  __int64 v228; // [rsp+118h] [rbp+10h] BYREF
  __int64 v229; // [rsp+120h] [rbp+18h] BYREF
  void *v230; // [rsp+128h] [rbp+20h]
  _QWORD v231[2]; // [rsp+138h] [rbp+30h] BYREF
  struct tagSIZE v232[2]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v233; // [rsp+158h] [rbp+50h]
  __m128i BackTrace[10]; // [rsp+168h] [rbp+60h] BYREF
  __m128i v235[14]; // [rsp+208h] [rbp+100h] BYREF
  unsigned int v239; // [rsp+310h] [rbp+208h] BYREF

  v239 = a4;
  v9 = a9;
  v10 = a5;
  v202 = 0;
  LODWORD(v205) = 0;
  v209 = 0;
  *(_DWORD *)&ExplicitScope.Revision = a4 & 1;
  v215 = 0;
  *(_DWORD *)&ExplicitScope.IdentifierAuthority.Value[2] = a6 != 0;
  v14 = *(struct tagSIZE *)(SGDGetSessionState() + 24);
  v200 = v14;
  WdLogSingleEntry4(4LL, (__int64)a1, a3, a4, (__int64)v10);
  v15 = gpLeakTrackingAllocator;
  Size[0] = 96LL;
  Tag = 1936876615;
  v16 = *(_DWORD *)gpLeakTrackingAllocator;
  v228 = 260LL;
  v17 = v9 != 0LL ? 4 : 1;
  v18 = 0LL;
  v214 = v17;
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
      v217 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              gpLeakTrackingAllocator,
              1936876615,
              (unsigned __int64 *)&v217) )
      {
        v226 = &v228;
        p_Tag = (struct tagSIZE *)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v15,
                           (__int64)&v226,
                           Size);
        goto LABEL_4;
      }
      Pool2 = (__int64)ExAllocatePool2(v140, 0x70uLL, v139);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v15 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v15,
                 (unsigned __int64 *)Pool2,
                 *(_QWORD *)&v217,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_4;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v15,
                    Pool2,
                    *(_QWORD *)&v217,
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
  v138 = ExAllocatePool2((POOL_FLAGS)(v228 & 0xFFFFFFFFFFFFFFFDuLL), 0x70uLL, Tag);
  Pool2 = (__int64)v138;
  if ( !v138
    || (_InterlockedAdd64((volatile signed __int64 *)v15 + 14, 1uLL),
        *v138 = 1936876615LL,
        Pool2 = (__int64)(v138 + 2),
        v138 == (_QWORD *)-16LL) )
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
  v230 = Buf2;
  if ( !Buf2 )
  {
    goto LABEL_350;
  }
  v207 = a8;
LABEL_7:
  while ( 2 )
  {
    while ( 2 )
    {
      v22 = v202;
      v23 = 1;
      v24 = 0LL;
      v201 = 1;
      v25 = 0;
      DeviceFromName = 0LL;
      v221 = 0;
      v26 = 0;
      v216 = 0LL;
      v212 = 0;
      v220 = 0;
      ExplicitScope.SubAuthority[0] = 0;
      do
      {
        v27 = v22 < 0;
        if ( v22 )
        {
          goto LABEL_54;
        }
        v204 = 0LL;
        v216 = 0LL;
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
            v221 = v25 + 1;
            v18 = (HDEV)*((_QWORD *)a5 + 7 * v25 + 5);
            v204 = (unsigned __int64)v18;
            v28 = *((_QWORD *)v18 + 319);
            if ( (unsigned int *)v28 == v24 )
            {
              goto LABEL_339;
            }
            v141 = v205;
            if ( (*(_DWORD *)(v28 + 160) & 8) != 0 )
            {
              v141 = v205 ^ 1;
            }
            if ( v141 )
            {
LABEL_339:
              v23 = v201;
LABEL_340:
              v14 = v200;
LABEL_341:
              v18 = 0LL;
LABEL_50:
              v22 = v202;
              goto LABEL_51;
            }
            EngAcquireSemaphore(*(HSEMAPHORE *)(*(_QWORD *)&v200 + 80LL));
            EtwTraceGreLockAcquireSemaphoreExclusive(
              (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
              *(_QWORD *)(*(_QWORD *)&v200 + 80LL),
              1);
            EngAcquireSemaphore(*((HSEMAPHORE *)v18 + 6));
            EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"pdo.hsemDevLock()", *((_QWORD *)v18 + 6), 11);
            EngAcquireSemaphore(*(HSEMAPHORE *)(*(_QWORD *)&v200 + 8LL));
            EtwTraceGreLockAcquireSemaphoreExclusive(
              (__int64)L"GreBaseGlobals.hsemDriverMgmt",
              *(_QWORD *)(*(_QWORD *)&v200 + 8LL),
              16);
            ++*((_DWORD *)v18 + 3);
            PDEV::IncrementClientReferenceCount((PDEV *)v18);
            if ( ((_DWORD)v18[10] & 0x400) != 0 )
            {
              EtwTraceGreLockReleaseSemaphore(
                (__int64)L"GreBaseGlobals.hsemDriverMgmt",
                *(_QWORD *)(*(_QWORD *)&v200 + 8LL));
              v142 = *(_ERESOURCE **)(*(_QWORD *)&v200 + 8LL);
              if ( v142 )
              {
                ExReleaseResourceAndLeaveCriticalRegion(v142);
                PsLeavePriorityRegion(v143);
              }
              DrvEnableDisplay((HSEMAPHORE *)v18);
              EngAcquireSemaphore(*(HSEMAPHORE *)(*(_QWORD *)&v200 + 8LL));
              EtwTraceGreLockAcquireSemaphoreExclusive(
                (__int64)L"GreBaseGlobals.hsemDriverMgmt",
                *(_QWORD *)(*(_QWORD *)&v200 + 8LL),
                16);
            }
            EtwTraceGreLockReleaseSemaphore(
              (__int64)L"GreBaseGlobals.hsemDriverMgmt",
              *(_QWORD *)(*(_QWORD *)&v200 + 8LL));
            v144 = *(_ERESOURCE **)(*(_QWORD *)&v200 + 8LL);
            if ( v144 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(v144);
              PsLeavePriorityRegion(v145);
            }
            EtwTraceGreLockReleaseSemaphore((__int64)L"pdo.hsemDevLock()", *((_QWORD *)v18 + 6));
            v146 = (_ERESOURCE *)*((_QWORD *)v18 + 6);
            if ( v146 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(v146);
              PsLeavePriorityRegion(v147);
            }
            EtwTraceGreLockReleaseSemaphore(
              (__int64)L"GreBaseGlobals.hsemDynamicModeChange",
              *(_QWORD *)(*(_QWORD *)&v200 + 80LL));
            v148 = *(_ERESOURCE **)(*(_QWORD *)&v200 + 80LL);
            if ( v148 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(v148);
              PsLeavePriorityRegion(v149);
            }
            v150 = (*(_DWORD *)(v28 + 160) >> 2) & 1;
            v212 = 1;
            v220 = v150;
          }
          else
          {
            DeviceFromName = (unsigned int *)DrvGetDeviceFromName(a1);
            v28 = (__int64)DeviceFromName;
            if ( !a5 )
            {
              v23 = 0;
              v201 = 0;
              goto LABEL_17;
            }
          }
          v23 = v201;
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
            if ( v209 )
            {
              WdLogSingleEntry0(5LL);
              v17 = 1;
              v214 = 1;
              LODWORD(v205) = 1;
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
          if ( !IsPrimaryPathInCloneGroup(v9, v26) || *(_DWORD *)((char *)v9 + v90 + 248) < v91 )
          {
            v23 = v201;
LABEL_252:
            ExplicitScope.SubAuthority[0] = v26 + 1;
            goto LABEL_341;
          }
          v28 = *(_QWORD *)(*(_QWORD *)&v14 + 1264LL);
          if ( v28 )
          {
            while ( (*(_DWORD *)(v28 + 160) & 0x800000) == 0
                 || *(_DWORD *)(v28 + 240) != *(_DWORD *)((char *)v9 + v90 + 72)
                 || *(_DWORD *)(v28 + 244) != *(_DWORD *)((char *)v9 + v90 + 76)
                 || *(_DWORD *)(v28 + 248) != *(_DWORD *)((char *)v9 + v90 + 80) )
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
              v93 = 296LL * v26;
              if ( _bittest64((const signed __int64 *)((char *)v9 + v93 + 56), 0x24u) )
              {
                WdLogSingleEntry0(1LL);
              }
              if ( !*(_QWORD *)((char *)v9 + v93 + 304) )
              {
                WdLogSingleEntry0(1LL);
              }
              v94 = *(_WORD *)(*(_QWORD *)&v200 + 1248LL);
              if ( !v94 )
              {
                v94 = 0;
                v210 = 0;
                if ( qword_1C028DCC0 )
                {
                  qword_1C028DCC0(1LL, &v210);
                  v94 = v210;
                }
                *(_WORD *)(*(_QWORD *)&v200 + 1248LL) = v94;
              }
              *(_WORD *)(*(_QWORD *)((char *)v9 + v93 + 304) + 166LL) = v94;
              DriverAccelerationsLevel = DrvGetDriverAccelerationsLevel((struct tagGRAPHICS_DEVICE *)v28);
              DriverCapableOverRide = DrvGetDriverCapableOverRide((struct tagGRAPHICS_DEVICE *)v28);
              v18 = hCreateHDEV(
                      (struct tagGRAPHICS_DEVICE *)v28,
                      (struct _DRV_NAMES *)DisplayDriverNames,
                      *(struct _devicemodeW **)((char *)v9 + v93 + 304),
                      a3,
                      DriverCapableOverRide,
                      DriverAccelerationsLevel,
                      *(int *)&ExplicitScope.Revision,
                      (v239 >> 2) & 1,
                      1u,
                      &v216);
              NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)DisplayDriverNames);
              if ( v18 )
              {
                v97 = *(_DWORD *)((char *)v9 + v93 + 276);
                v26 = ExplicitScope.SubAuthority[0];
                *((_DWORD *)v18 + 630) = v97;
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
            *(_QWORD *)(*(_QWORD *)&v200 + 1328LL) = v28;
            DrvLogDisplayDriverEvent(2LL);
          }
LABEL_243:
          v151 = 296LL * v26;
          if ( !IsPrimaryPathInCloneGroup(v9, v26) || *(_DWORD *)((char *)v9 + v151 + 248) < v152 )
          {
            WdLogSingleEntry0(1LL);
            LOWORD(v152) = 0;
          }
          for ( i = v152; i < *((_WORD *)v9 + 10); ++i )
          {
            v154 = 296LL * i;
            if ( *(_DWORD *)((char *)v9 + v154 + 240) == *(_DWORD *)((char *)v9 + v151 + 240) )
            {
              *(_DWORD *)((char *)v9 + v154 + 248) = -1073741823;
            }
          }
          goto LABEL_153;
        }
        v28 = *(_QWORD *)(*(_QWORD *)&v14 + 1264LL);
        for ( j = 0; v28 && j != v25; ++j )
        {
          v28 = *(_QWORD *)(v28 + 128);
        }
        v221 = v25 + 1;
        if ( *(_DWORD *)(*(_QWORD *)&v200 + 1232LL) && v28 && (*(_DWORD *)(v28 + 160) & 0x2800000) == 0 )
        {
          v14 = v200;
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
          v218 = *(_QWORD *)(SGDGetSessionState() + 24);
          if ( *(_DWORD *)(v218 + 1292) || v17 == 3 )
          {
            v30 = -1;
          }
          else
          {
            v30 = gProtocolType;
          }
          if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v28, v30, &v220, &v212) )
          {
            goto LABEL_56;
          }
          if ( v17 == 1 || v17 == 3 )
          {
            if ( !v212 )
            {
              goto LABEL_49;
            }
            v31 = (int *)(v28 + 160);
            if ( (*(_DWORD *)(v28 + 160) & 8) == 0 )
            {
              if ( (_DWORD)v205 )
              {
                goto LABEL_49;
              }
              goto LABEL_31;
            }
            v158 = (_DWORD)v205 == 0;
LABEL_48:
            if ( v158 )
            {
LABEL_49:
              v14 = v200;
              v23 = v201;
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
            v206 = 0LL;
            v213 = 0;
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
                    &v206,
                    &v213,
                    0LL,
                    v36,
                    0,
                    *(int *)&ExplicitScope.IdentifierAuthority.Value[2],
                    a7,
                    v207,
                    0LL);
            if ( v37 == 1073741839 )
            {
              DrvLogDisplayDriverEvent(4LL);
            }
            else
            {
              if ( v37 == -1073741776 )
              {
                v159 = *(struct _devicemodeW **)(*(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                                           + 40)
                                               + 2568LL);
                if ( v206 && v206 != Buf2 )
                {
                  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v206);
                  v206 = 0LL;
                }
                v37 = DrvProbeAndCaptureDevmode(
                        (struct tagGRAPHICS_DEVICE *)v28,
                        &v206,
                        &v213,
                        0LL,
                        v159,
                        0,
                        *(int *)&ExplicitScope.IdentifierAuthority.Value[2],
                        a7,
                        v207,
                        0LL);
                v32 = (struct _DRV_NAMES *)Buf1;
              }
              if ( v37 < 0 )
              {
                DrvDxgkLogCodePointPacket(58LL, 2, 0, 0);
                v39 = v204;
                v38 = a3;
                if ( (*v31 & 0x2000000) != 0 )
                {
                  *(_DWORD *)(v218 + 1228) = 4;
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
                  if ( v206 && v206 != Buf2 )
                  {
                    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v206);
                  }
                  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v41);
                  v18 = (HDEV)v204;
LABEL_154:
                  if ( !v18 )
                  {
                    goto LABEL_339;
                  }
                  goto LABEL_155;
                }
                DrvLogDisplayDriverEvent(4LL);
                v160 = (char *)v206;
                if ( v206 )
                {
                  if ( v206->dmBitsPerPel == 4 )
                  {
                    DrvLogDisplayDriverEvent(5LL);
                    v160 = (char *)v206;
                  }
                  v161 = (struct _devicemodeW *)Buf2;
                  if ( v160 != Buf2 )
                  {
                    if ( v160 )
                    {
                      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v160);
                    }
                    v206 = 0LL;
                  }
                }
                else
                {
                  v161 = (struct _devicemodeW *)Buf2;
                }
                memset(v161, 0, sizeof(struct _devicemodeW));
                v161->dmSize = 220;
                if ( (int)DrvProbeAndCaptureDevmode(
                            (struct tagGRAPHICS_DEVICE *)v28,
                            &v206,
                            &v213,
                            0LL,
                            v161,
                            1,
                            *(int *)&ExplicitScope.IdentifierAuthority.Value[2],
                            a7,
                            v207,
                            0LL) < 0 )
                {
                  v41 = (char *)Buf1;
                }
                else
                {
                  v162 = v38;
                  v41 = (char *)Buf1;
                  v163 = (v239 >> 2) & 1;
                  v204 = (unsigned __int64)hCreateHDEV(
                                             (struct tagGRAPHICS_DEVICE *)v28,
                                             (struct _DRV_NAMES *)Buf1,
                                             v206,
                                             v162,
                                             v35,
                                             (unsigned int)v18,
                                             *(int *)&ExplicitScope.Revision,
                                             v163,
                                             1u,
                                             &v216);
                  v164 = (HDEV)v204;
                  if ( v204 )
                  {
LABEL_306:
                    v165 = v206;
                    goto LABEL_307;
                  }
                  v165 = v206;
                  if ( v206->dmPelsWidth == 640 && v206->dmPelsHeight == 480 && v206->dmBitsPerPel == 4 )
                  {
LABEL_307:
                    if ( v165 )
                    {
                      v168 = v164 != 0LL;
                    }
                    else
                    {
                      v165 = Buf2;
                      LODWORD(v168) = 2;
                    }
                    DrvDxgkLogCodePointPacket(26LL, v168, v165[43], v165[44]);
                    v39 = v204;
                    v40 = 0LL;
LABEL_312:
                    if ( !v39 && !v40 )
                    {
                      *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 1328LL) = v28;
                      DrvLogDisplayDriverEvent(2LL);
                    }
                    goto LABEL_44;
                  }
                  if ( v206 != Buf2 )
                  {
                    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v206);
                    v206 = 0LL;
                  }
                  memset(Buf2, 0, 0xDCuLL);
                  v166 = (struct _devicemodeW *)Buf2;
                  *((_WORD *)Buf2 + 34) = 220;
                  v199 = v207;
                  v167 = a7;
                  v166->dmBitsPerPel = (*v31 & 0x800000) != 0 ? 32 : 4;
                  CheckStampa = *(_DWORD *)&ExplicitScope.IdentifierAuthority.Value[2];
                  v166->dmPelsWidth = 640;
                  v166->dmPelsHeight = 480;
                  v166->dmFields = 1835008;
                  if ( (int)DrvProbeAndCaptureDevmode(
                              (struct tagGRAPHICS_DEVICE *)v28,
                              &v206,
                              &v213,
                              0LL,
                              v166,
                              0,
                              CheckStampa,
                              v167,
                              v199,
                              0LL) >= 0 )
                  {
                    v164 = hCreateHDEV(
                             (struct tagGRAPHICS_DEVICE *)v28,
                             (struct _DRV_NAMES *)v41,
                             v206,
                             a3,
                             v35,
                             (unsigned int)v18,
                             *(int *)&ExplicitScope.Revision,
                             v163,
                             1u,
                             &v216);
                    v204 = (unsigned __int64)v164;
                    goto LABEL_306;
                  }
                }
                v164 = (HDEV)v204;
                goto LABEL_306;
              }
            }
            v198 = v34;
            v38 = a3;
            v204 = (unsigned __int64)hCreateHDEV(
                                       (struct tagGRAPHICS_DEVICE *)v28,
                                       v32,
                                       v206,
                                       a3,
                                       v35,
                                       (unsigned int)v18,
                                       *(int *)&ExplicitScope.Revision,
                                       (v239 >> 2) & 1,
                                       v198,
                                       &v216);
            v39 = v204;
            if ( !v204 && (*v31 & 0x2000000) != 0 )
            {
              *(_DWORD *)(v218 + 1228) = 5;
            }
            goto LABEL_40;
          }
          if ( v17 != 2 )
          {
            WdLogSingleEntry0(1LL);
            v157 = 0;
            if ( (*(_DWORD *)(v28 + 160) & 8) == 0 )
            {
              LOBYTE(v157) = v209 == 0;
            }
            goto LABEL_275;
          }
          v155 = *(_DWORD *)(v28 + 160);
          if ( (v155 & 8) != 0 )
          {
            if ( !v212 )
            {
              goto LABEL_272;
            }
            v156 = (_DWORD)v205 == 0;
          }
          else
          {
            if ( (v155 & 0x2000000) != 0 || v209 )
            {
              goto LABEL_272;
            }
            v156 = gProtocolType == -1;
          }
          v157 = 1;
          if ( !v156 )
          {
LABEL_275:
            v158 = v157 == 0;
            v31 = (int *)(v28 + 160);
            goto LABEL_48;
          }
LABEL_272:
          v157 = 0;
          goto LABEL_275;
        }
LABEL_155:
        WdLogSingleEntry0(5LL);
        v98 = *(_DWORD *)(v28 + 160);
        v209 = 1;
        if ( v220 )
        {
          v99 = v98 | 4;
        }
        else
        {
          v99 = v98 & 0xFFFFFFFB;
        }
        *(_DWORD *)(v28 + 160) = v99;
        v100 = v216;
        if ( !v216 )
        {
          if ( a5 )
          {
            v101 = *((_DWORD *)a5 + 5);
            if ( v101 )
            {
              v102 = (HDEV *)((char *)a5 + 40);
              v103 = v101;
              do
              {
                v104 = *v102;
                v102 += 7;
                if ( v28 == *((_QWORD *)v104 + 319) )
                {
                  v100 = v104;
                }
                v216 = v100;
                --v103;
              }
              while ( v103 );
            }
          }
        }
        v105 = (_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
        *(_QWORD *)(56LL
                  * *(unsigned int *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20)
                  + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                  + 40) = v18;
        *(_QWORD *)(56LL
                  * *(unsigned int *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20)
                  + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                  + 48) = v216;
        v106 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
        if ( v106 + 2 < v106 )
        {
          goto LABEL_339;
        }
        v18 = 0LL;
        *v105 = v106 + 1;
        v107 = (void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
        v108 = 96LL * (v106 + 2);
        if ( v108 > 0xFFFFFFFF )
        {
          goto LABEL_338;
        }
        if ( (_DWORD)v108 )
        {
          v109 = gpLeakTrackingAllocator;
          v110 = (unsigned int)v108;
          v223 = 1936876615;
          v229 = 260LL;
          v111 = *(_DWORD *)gpLeakTrackingAllocator;
          v218 = v110;
          if ( v111 )
          {
            if ( v111 != 1 )
            {
              if ( v111 == 2 )
              {
                v224 = 0LL;
                if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                        gpLeakTrackingAllocator,
                        1936876615,
                        &v224) )
                {
                  v231[0] = &v229;
                  v231[1] = &v223;
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v109, (__int64)v231, &v218);
                  goto LABEL_170;
                }
                v172 = 0;
                if ( v110 < 0x1000 || (v110 & 0xFFF) != 0 )
                {
                  v110 += 16LL;
                  v172 = v170;
                  v218 = v110;
                }
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(v171, v110, v169);
                if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)v109 + 16, 1uLL);
                  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v235);
                  if ( v172
                    && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
                     + 16 < 0x1000 )
                  {
                    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                           (__int64)v109,
                           (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                           v224,
                           v235) )
                    {
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
                      goto LABEL_170;
                    }
                  }
                  else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                              (__int64)v109,
                              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                              v224,
                              v235) )
                  {
                    goto LABEL_170;
                  }
                  _InterlockedAdd64((volatile signed __int64 *)v109 + 17, 1uLL);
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
              || v110 + 16 < v110 )
            {
              goto LABEL_336;
            }
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2((POOL_FLAGS)(v229 & 0xFFFFFFFFFFFFFFFDuLL), v110 + 16, v223);
            if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
              || (_InterlockedAdd64((volatile signed __int64 *)v109 + 14, 1uLL),
                  *(_QWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 1936876615LL,
                  (UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL) == 0) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v109 + 1),
                0x73726447uLL);
            }
          }
          else
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v110, 'srdG');
            if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              _InterlockedAdd64((volatile signed __int64 *)v109 + 14, 1uLL);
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
            v107,
            96LL * (unsigned int)*v105);
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v107);
LABEL_172:
          v14 = v200;
          v23 = v201;
          goto LABEL_50;
        }
LABEL_338:
        v14 = v200;
        v22 = -1073741670;
        v23 = v201;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v107;
        v202 = -1073741670;
LABEL_51:
        v17 = v214;
        v9 = a9;
        v26 = ExplicitScope.SubAuthority[0];
        v25 = v221;
        v24 = DeviceFromName;
      }
      while ( v23 );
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
      if ( !v209 )
      {
        if ( v17 == 1 )
        {
          WdLogSingleEntry0(5LL);
          v17 = 2;
          v14 = v200;
          v214 = 2;
          if ( v207 )
          {
            v207 = 0;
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
          v14 = v200;
          v17 = 3;
          v214 = 3;
        }
        continue;
      }
      break;
    }
    if ( !(_DWORD)v205 )
    {
      WdLogSingleEntry0(5LL);
      v14 = v200;
      LODWORD(v205) = 1;
      continue;
    }
    break;
  }
  if ( (v239 & 2) != 0 )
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
  v204 = (unsigned __int64)v44;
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
  v210 = 0;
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
    v54 = (MULTIDEVLOCKOBJ *)v204;
    v210 = v56;
    a9 = v42;
  }
  v224 = (unsigned __int64)v54;
  DeviceFromName = v52;
  memmove(v55, v52, Size[0]);
  v62 = *(struct tagSIZE *)(SGDGetSessionState() + 24);
  v217 = v62;
  if ( !*(_DWORD *)(*(_QWORD *)&v62 + 1280LL) )
  {
    v239 = 0;
    *(_DWORD *)(*(_QWORD *)&v62 + 1288LL) = 0;
    if ( ((gProtocolType + 1) & 0xFFFE) == 0 )
    {
      v63 = DeviceFromName;
      v204 = (unsigned __int64)v54;
      Buf2 = DeviceFromName;
      if ( (int)IsGetWin8StyleDpiSettingFromRegistrySupported() >= 0 )
      {
        GetWin8StyleDpiSettingFromRegistry();
        Buf2 = v63;
        v64 = v224;
        v204 = v224;
        if ( *(_DWORD *)(*(_QWORD *)&v62 + 1288LL) )
        {
          if ( (int)IsGetDpiSettingWithNoDefaultSupported() >= 0 && qword_1C028C7F8 )
          {
            qword_1C028C7F8(0LL, &v239);
          }
          v173 = v239;
          v204 = v64;
          if ( v239 <= 0x60 )
          {
            v173 = 96;
          }
          if ( v173 >= 0x1E0 )
          {
            LOWORD(v173) = 480;
          }
          *(_WORD *)(*(_QWORD *)&v62 + 1248LL) = v173;
          Buf2 = DeviceFromName;
        }
      }
    }
  }
  v65 = *(unsigned int **)(56LL * a6
                         + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                         + 40);
  DeviceFromName = v65;
  *(_DWORD *)(*((_QWORD *)v65 + 319) + 160LL) |= 4u;
  v66 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
  if ( v66 )
  {
    v67 = a6;
    for ( k = 0; k < v66; ++k )
    {
      Size[0] = 56LL * k;
      v69 = *(_QWORD *)(Size[0] + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40);
      if ( (*(_DWORD *)(*(_QWORD *)(v69 + 2552) + 160LL) & 0x800000) != 0 )
      {
        v112 = 0;
        if ( k == v67 )
        {
          v112 = 32;
        }
        v113 = *(_DWORD *)(v69 + 2516) & 0xFFFFFFDF | v112;
        *(_DWORD *)(v69 + 2516) = v113;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v113);
        v115 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(DxgkWin32kInterface + 520))(
                 *(_QWORD *)(*(_QWORD *)(v69 + 2552) + 232LL),
                 *(unsigned int *)(*(_QWORD *)(v69 + 2552) + 248LL),
                 0LL,
                 v69 + 2104,
                 v69 + 2424);
        if ( v115 < 0 )
        {
          WdLogSingleEntry3(
            2LL,
            v115,
            *(_QWORD *)(*(_QWORD *)(v69 + 2552) + 232LL),
            *(unsigned int *)(*(_QWORD *)(v69 + 2552) + 248LL));
        }
        *(_DWORD *)(Size[0] + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 92) = *(_DWORD *)(v69 + 2520);
      }
      v66 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
    }
    v65 = DeviceFromName;
    v62 = v217;
    v42 = a9;
  }
  if ( *(_DWORD *)(*(_QWORD *)&v62 + 1280LL) )
  {
    goto LABEL_105;
  }
  v70 = (_DWORD *)(*(_QWORD *)&v62 + 1288LL);
  v239 = 0;
  *(_DWORD *)(*(_QWORD *)&v62 + 1288LL) = 0;
  if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
  {
    v117 = v65[888];
    if ( v117 )
    {
      *(_WORD *)(*(_QWORD *)&v62 + 1248LL) = (96 * HIWORD(v117) + 50) / 0x64u;
    }
    else
    {
      if ( wcsncmp(*((const wchar_t **)v42 + 25), L"WORKERDD", *((unsigned int *)v42 + 64))
        && wcsncmp(*((const wchar_t **)v42 + 25), L"TSDDD", *((unsigned int *)v42 + 64)) )
      {
        *v70 = 1;
      }
      if ( qword_1C028DCC0 )
      {
        qword_1C028DCC0(2LL, &v239);
      }
      v118 = v239;
      if ( v239 <= 0x60 )
      {
        v118 = 96;
      }
      if ( v118 >= 0x1E0 )
      {
        v118 = 480;
      }
      v239 = v118;
      *(_WORD *)(*(_QWORD *)&v62 + 1248LL) = v118;
    }
    for ( m = 0;
          m < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
          *(_WORD *)(*(_QWORD *)(v122 + 2568) + 166LL) = *(_WORD *)(*(_QWORD *)&v62 + 1248LL) )
    {
      v120 = *(unsigned __int16 *)(*(_QWORD *)&v62 + 1248LL);
      v121 = m++;
      v122 = *(_QWORD *)(56 * v121 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40);
      *(_DWORD *)(v122 + 2148) = v120;
      *(_DWORD *)(v122 + 2144) = v120;
    }
    goto LABEL_104;
  }
  v71 = (96 * v65[609] + 50) / 0x64;
  if ( (_WORD)v71 && qword_1C028DCE0 )
  {
    qword_1C028DCE0(1LL, (unsigned __int16)v71);
  }
  if ( (int)IsGetWin8StyleDpiSettingFromRegistrySupported() >= 0 )
  {
    GetWin8StyleDpiSettingFromRegistry();
  }
  if ( *v70 )
  {
    if ( (int)IsGetDpiSettingWithNoDefaultSupported() >= 0 && qword_1C028C7F8 )
    {
      qword_1C028C7F8(0LL, &v239);
    }
    v116 = v239;
    v73 = (_WORD *)(*(_QWORD *)&v62 + 1248LL);
    if ( v239 <= 0x60 )
    {
      v116 = 96;
    }
    if ( v116 >= 0x1E0 )
    {
      v116 = 480;
    }
    v239 = v116;
    goto LABEL_183;
  }
  v72 = v65[608];
  v73 = (_WORD *)(*(_QWORD *)&v62 + 1248LL);
  if ( !v72 )
  {
    LOWORD(v116) = 96;
LABEL_183:
    *v73 = v116;
    goto LABEL_100;
  }
  *v73 = (96 * v72 + 50) / 0x64;
LABEL_100:
  for ( n = 0; n < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20); ++n )
  {
    v75 = (unsigned __int16)*v73;
    v76 = *(_QWORD *)(56LL * n + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40);
    v77 = *(_QWORD *)(v76 + 2568);
    *(_DWORD *)(v76 + 2148) = v75;
    *(_DWORD *)(v76 + 2144) = v75;
    *(_WORD *)(v77 + 166) = *v73;
    if ( *v70 )
    {
      v174 = 100 * (unsigned __int16)*v73;
      *(_DWORD *)(v76 + 2508) = 1234568;
      *(_DWORD *)(v76 + 2432) = (v174 + 48) / 0x60u;
    }
  }
LABEL_104:
  *(_DWORD *)(*(_QWORD *)&v62 + 1280LL) = 1;
  v66 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
LABEL_105:
  if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
  {
    LODWORD(a9) = 1;
    v123 = 1;
    if ( v66 )
    {
      v124 = 0;
      do
      {
        v125 = *(_QWORD *)(56LL * v124
                         + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                         + 40);
        v126 = *(_DWORD *)(v125 + 2116);
        LOBYTE(v239) = ((*(_DWORD *)(*(_QWORD *)(v125 + 2568) + 84LL) - 1) & 0xFFFFFFFD) == 0;
        v127 = AdjustForOrientation(*(_DWORD *)(v125 + 2112) / 0x3E8u, v126 / 0x3E8, v239);
        v128 = *(_DWORD *)(v125 + 2124);
        v129 = *(_DWORD *)(v125 + 2120);
        v200 = v127;
        v131 = AdjustForOrientation(v129, v128, v130);
        v132 = *(_DWORD *)(v125 + 3552);
        v217 = v131;
        v226 = (__int64 *)(v133 | 0x2000000000LL);
        p_Tag = v232;
        *(_OWORD *)&v232[0].cx = 0LL;
        v233 = 0LL;
        if ( (int)DxgkEngQueryWin32Info((struct _DXGK_QUERY_WIN32_INFO *)&v226) < 0 )
        {
          WdLogSingleEntry0(1LL);
        }
        v197 = (struct _DPI_INFORMATION *)(v125 + 2424);
        if ( v132 )
        {
          FillDpiInfo(&v200, &v217, (struct tagSIZE)v232, v134, 0, HIWORD(v132), CheckStamp, (struct tagSIZE *)v197);
          *(_DWORD *)(v125 + 2516) |= 0x200u;
          v123 = (int)a9;
        }
        else
        {
          *(_DWORD *)(v125 + 2516) &= ~0x200u;
          v123 = 0;
          v135 = *(unsigned __int16 *)(*(_QWORD *)&v62 + 1248LL);
          LODWORD(a9) = 0;
          FillDpiInfo(&v200, &v217, (struct tagSIZE)v232, v134, v135, 0, CheckStamp, (struct tagSIZE *)v197);
        }
        GetRemoteScaleOverrideTestHook(
          (const unsigned __int16 *)(*(_QWORD *)(v125 + 2552) + 64LL),
          v136,
          (struct _DPI_INFORMATION *)(v125 + 2424));
        ++v124;
        *(_DWORD *)(v125 + 2516) = *(_DWORD *)(v125 + 2516) & 0xFFFFFF7F | ((unsigned __int8)v239 << 7);
      }
      while ( v124 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) );
      v65 = DeviceFromName;
    }
    UserSetScaleFactorsFromRemoteMetric(v123);
    v215 = v137;
  }
  else
  {
    *((_DWORD *)gpsi + 559) &= ~0x40u;
  }
  v78 = v210;
  v79 = a6;
  *(_WORD *)(*(_QWORD *)&v62 + 1250LL) = (96 * v65[609] + 50) / 0x64;
  v55 = Buf1;
  AlignRects((struct tagRECT *)Buf1, v78, v79);
  v52 = (unsigned int *)Buf2;
  if ( memcmp(v55, Buf2, 16LL * v78) )
  {
    WdLogSingleEntry0(3LL);
  }
  v80 = 0;
  if ( *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) )
  {
    v81 = v55;
    do
    {
      v82 = 56LL * v80;
      v83 = *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + v82 + 40);
      *(_QWORD *)(v83 + 2560) = v81[2 * v80];
      v84 = *(void (__fastcall **)(__int64, __int64))(v83 + 3360);
      if ( v84 )
      {
        v84((*(_QWORD *)(v83 + 2528) + 24LL) & -(__int64)(*(_QWORD *)(v83 + 2528) != 0LL), 2LL);
      }
      v85 = *(_OWORD *)&v81[2 * v80++];
      *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + v82 + 56) = v85;
      *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + v82 + 72) = *(_DWORD *)(v83 + 2432);
    }
    while ( v80 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) );
    v52 = (unsigned int *)Buf2;
    v55 = Buf1;
  }
  v86 = *(_QWORD *)(SGDGetSessionState() + 24);
  a9 = (struct D3DKMT_GETPATHSMODALITY *)v86;
  if ( (unsigned int)bUniformSpaceDpiMode() )
  {
    v175 = 4 * *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
    if ( v175 )
    {
      v176 = (char *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                       gpLeakTrackingAllocator,
                       260LL,
                       v175,
                       0x73726447u);
      if ( v176 )
      {
        v177 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
        for ( ii = 0;
              ii < v177;
              v177 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20) )
        {
          *(_DWORD *)&v176[4 * ii] = ii;
          ++ii;
        }
        do
        {
          v179 = 0;
          v180 = 0;
          v181 = v177;
          if ( v177 != 1 )
          {
            do
            {
              v182 = (unsigned int)(v180 + 1);
              v183 = *(unsigned int *)&v176[4 * v182];
              v184 = *(unsigned int *)&v176[4 * v180];
              if ( *(_DWORD *)(56 * (v184 + 1)
                             + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64) > *(_DWORD *)(56 * (v183 + 1) + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64) )
              {
                *(_DWORD *)&v176[4 * v180] = v183;
                v179 = 1;
                *(_DWORD *)&v176[4 * v182] = v184;
              }
              v181 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 20);
              ++v180;
            }
            while ( (unsigned int)v182 < v181 - 1 );
          }
          v177 = v181;
        }
        while ( v179 );
        v185 = v181 - 1;
        LODWORD(v186) = 0;
        v187 = 0;
        if ( v181 == 1 )
        {
LABEL_396:
          v192 = (unsigned int *)&v176[4 * (unsigned int)v186];
          MapMonitorToUnifromSpaceInStripe(
            (struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            *v192,
            0xFFFFFFFF,
            0);
          v193 = v186;
          if ( (unsigned int)v186 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                              + 20)
                                  - 1 )
          {
            do
            {
              v194 = (unsigned int)(v193 + 1);
              MapMonitorToUnifromSpaceInStripe(
                (struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                *(_DWORD *)&v176[4 * v194],
                *(_DWORD *)&v176[4 * v193],
                1);
              v193 = v194;
            }
            while ( (unsigned int)v194 < *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                                   + 20)
                                       - 1 );
            v55 = Buf1;
          }
          while ( (_DWORD)v186 )
          {
            v186 = (unsigned int)(v186 - 1);
            MapMonitorToUnifromSpaceInStripe(
              (struct _MDEV *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
              *(_DWORD *)&v176[4 * v186],
              *v192--,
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
            v188 = (unsigned int)(v187 + 1);
            v189 = 56 * (*(unsigned int *)&v176[4 * v187] + 1LL);
            v190 = 56 * (*(unsigned int *)&v176[4 * v188] + 1LL);
            v191 = *(_DWORD *)(v190 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            if ( *(_DWORD *)(v189 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 8) != v191 )
            {
              break;
            }
            if ( *(_DWORD *)(v189 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64)
              || *(_DWORD *)(v189 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 4) )
            {
              if ( !v191
                && !*(_DWORD *)(v190 + UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 4) )
              {
                LODWORD(v186) = v187 + 1;
              }
            }
            else
            {
              LODWORD(v186) = v187;
            }
            ++v187;
            if ( (unsigned int)v188 >= v185 )
            {
              goto LABEL_396;
            }
          }
        }
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v176);
      }
      v52 = (unsigned int *)Buf2;
    }
  }
  else
  {
    *(_DWORD *)(v86 + 1320) = 0;
  }
  v54 = (MULTIDEVLOCKOBJ *)v204;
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
  v88 = v230;
  Buf2 = v230;
  if ( v215 )
  {
    *(_DWORD *)&ExplicitScope.Revision = *(_DWORD *)SGDGetUserSessionState(v87);
    ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
    Buf2 = v88;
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
