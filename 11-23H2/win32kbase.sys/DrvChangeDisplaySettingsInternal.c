/*
 * XREFs of ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 * Callers:
 *     ?DrvChangeDisplayFallback@@YAJPEAXEEPEAU_MDEV@@PEAPEAU1@PEAW4_DXGK_DIAG_SDC_STAGE@@PEAEPEAJ@Z
 *     ApplyPathsModality
 *     DrvChangeDisplaySettings
 * Callees:
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?apalResetColorTable@XEPALOBJ@@QEAAXXZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?CheckAndNotifyDualView@@YA?AW4_DUALVIEW_STATE@@PEAU_UNICODE_STRING@@PEAU_MDEV@@@Z
 *     ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DrvReleaseChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvSetSharedDevLock@@YAXPEAU_MDEV@@@Z
 *     ?DrvSetSharedPalette@@YAPEAUHDEV__@@PEAU_MDEV@@@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvUpdatePDevForWDDMDevice@@YAXVPDEVOBJ@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bDynamicModeChange
 *     bDynamicProcessAllDriverRealizations
 *     DrvDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     DrvLogDrvChangeDisplaySettingsFailures
 *     DrvUpdateDisplayDriverParameters
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreAcquireHmgrSemaphore
 *     GreIncrementDisplaySettingsUniqueness
 *     GreReleaseHmgrSemaphore
 *     GreUpdateSharedDevCaps
 *     IsDrvRealizeHalftonePaletteSupported
 *     IsGreHideSpritesSupported
 *     McTemplateK0_EtwWriteTransfer
 */

__int64 __fastcall DrvChangeDisplaySettingsInternal(
        void *a1,
        __int64 a2,
        struct D3DKMT_GETPATHSMODALITY *a3,
        HSEMAPHORE a4,
        int a5,
        int a6,
        struct _MDEV *a7,
        char **a8,
        unsigned int a9,
        int a10,
        int a11,
        int a12,
        char a13)
{
  unsigned int v13; // r12d
  int v14; // r15d
  void *v15; // rbx
  struct _devicemodeW *Src; // rdi
  int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // rsi
  struct _MDEV *MDEV; // rdi
  __int64 v21; // rcx
  HDEV CloneHDEV; // rbx
  MULTIDEVLOCKOBJ *v23; // rax
  NSInstrumentation::CLeakTrackingAllocator *v24; // rcx
  MULTIDEVLOCKOBJ *v25; // rax
  _ERESOURCE *v26; // rcx
  unsigned int v27; // esi
  HSEMAPHORE v28; // rax
  unsigned int v29; // edx
  unsigned int v30; // ecx
  int v31; // eax
  int v32; // r8d
  int v33; // ecx
  int v34; // eax
  HDEV v35; // rdx
  __int64 v36; // rcx
  _ERESOURCE *v37; // rcx
  __int64 v38; // rcx
  _ERESOURCE *v39; // rcx
  __int64 v40; // rcx
  _ERESOURCE *v41; // rcx
  __int64 v42; // rcx
  _ERESOURCE *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // r8d
  int v47; // ebx
  struct _MDEV *v48; // rcx
  _ERESOURCE *v49; // rbx
  HDEV v50; // rbx
  _ERESOURCE *v51; // rbx
  __int64 v52; // rcx
  _ERESOURCE *v53; // rcx
  __int64 v54; // rcx
  _ERESOURCE *v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  char *v58; // rbx
  __int64 v59; // rcx
  unsigned int k; // edx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 m; // rax
  unsigned int n; // r9d
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // rdx
  int v68; // ecx
  int v69; // r10d
  unsigned int i; // ebx
  unsigned int v71; // r8d
  unsigned int v72; // edx
  __int64 j; // r9
  char **v74; // rax
  char **v75; // rbx
  __int64 v76; // rcx
  struct _UNICODE_STRING *v78; // r15
  int v79; // eax
  __int64 v80; // rcx
  int v81; // eax
  int v82; // ebx
  struct _MDEV *v83; // rax
  unsigned int v84; // r11d
  unsigned int v85; // r10d
  signed __int64 v86; // r8
  __int64 v87; // rdx
  __int64 v88; // rcx
  int v89; // ebx
  __int64 v90; // r8
  DWORD dmFields; // r15d
  __int64 dmDisplayOrientation; // rbx
  __int64 dmBitsPerPel; // rdi
  DWORD dmPelsHeight; // esi
  DWORD dmPelsWidth; // r14d
  __int64 CurrentProcess; // rax
  int v97; // eax
  int updated; // eax
  __int64 v99; // rcx
  __int64 v100; // r9
  __int64 v101; // rdx
  __int64 v102; // rcx
  unsigned int v103; // edx
  struct PDEV *v104; // r8
  PERESOURCE v105; // rax
  unsigned int v106; // ecx
  struct PDEV *v107; // r8
  HDEV v108; // rax
  PERESOURCE v109; // rcx
  _ERESOURCE *v110; // rdx
  __int64 v111; // r9
  int v112; // r10d
  int v113; // r11d
  bool v114; // zf
  __int64 v115; // rcx
  HDEV v116; // rcx
  unsigned int v117; // esi
  unsigned int v118; // r9d
  unsigned int v119; // r8d
  HDEV v120; // rdx
  __int64 v121; // r10
  HDEV v122; // rcx
  BOOL v123; // r8d
  __int64 v124; // r8
  __int64 v125; // rcx
  __int64 v126; // r9
  HDEV v127; // rax
  HDEV v128; // rdx
  HDEV v129; // rcx
  __int64 v130; // rcx
  __int64 v131; // rcx
  _ERESOURCE *v132; // rcx
  __int64 v133; // rcx
  _ERESOURCE *v134; // rcx
  __int64 v135; // rcx
  _ERESOURCE *v136; // rcx
  __int64 v137; // rcx
  _ERESOURCE *v138; // rcx
  __int64 v139; // rcx
  _ERESOURCE *v140; // rcx
  __int64 v141; // rcx
  __int64 v142; // rcx
  SURFACE *v143; // rcx
  signed __int32 v144; // ett
  signed __int32 v145; // ett
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // r15
  bool v149; // cc
  _DWORD *v150; // rcx
  __int64 v151; // rcx
  int v152; // [rsp+50h] [rbp-B0h]
  __int16 v153; // [rsp+50h] [rbp-B0h]
  int PruneFlag; // [rsp+54h] [rbp-ACh]
  int v155; // [rsp+54h] [rbp-ACh]
  int v156; // [rsp+58h] [rbp-A8h]
  int v157; // [rsp+58h] [rbp-A8h]
  unsigned int v158; // [rsp+60h] [rbp-A0h]
  HDEV v159; // [rsp+68h] [rbp-98h]
  _ERESOURCE *v161; // [rsp+70h] [rbp-90h]
  PERESOURCE v162; // [rsp+78h] [rbp-88h] BYREF
  HSEMAPHORE hsem; // [rsp+80h] [rbp-80h]
  PERESOURCE Resource; // [rsp+88h] [rbp-78h]
  PERESOURCE v165; // [rsp+90h] [rbp-70h]
  MULTIDEVLOCKOBJ *v166; // [rsp+98h] [rbp-68h]
  char **v167; // [rsp+A0h] [rbp-60h]
  struct _devicemodeW *v168; // [rsp+A8h] [rbp-58h]
  __int64 v169; // [rsp+B0h] [rbp-50h] BYREF
  int v170; // [rsp+B8h] [rbp-48h]
  MULTIDEVLOCKOBJ *v171; // [rsp+C0h] [rbp-40h]
  struct _devicemodeW *v172; // [rsp+C8h] [rbp-38h] BYREF
  int v173; // [rsp+D0h] [rbp-30h] BYREF
  HDEV v174; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v175; // [rsp+E0h] [rbp-20h]
  void *v176; // [rsp+E8h] [rbp-18h]
  HDEV v177; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v179[3]; // [rsp+108h] [rbp+8h] BYREF
  HDEV v180[2]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v181; // [rsp+130h] [rbp+30h]
  __int128 v182; // [rsp+140h] [rbp+40h]
  __int64 v183; // [rsp+150h] [rbp+50h]

  v13 = 0;
  v14 = a10;
  v15 = a1;
  v176 = a1;
  Src = (struct _devicemodeW *)a2;
  v17 = 0;
  v167 = a8;
  hsem = a4;
  PruneFlag = a9 != 0;
  v168 = (struct _devicemodeW *)a2;
  v156 = a10;
  DestinationString = 0LL;
  Resource = 0LL;
  v172 = 0LL;
  v173 = 0;
  v166 = 0LL;
  v171 = 0LL;
  v19 = *(_QWORD *)(SGDGetSessionState(a9 != 0) + 24);
  v175 = v19;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v18, &DrvChangeDisplaySettingsStart, 0LL);
  }
  WdLogSingleEntry5(4LL, (__int64)v15, a6, a5, a9, a10);
  if ( Src )
  {
    if ( !v15 )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( a3 )
    {
      WdLogSingleEntry0(1LL);
    }
  }
  *v167 = 0LL;
  *(_DWORD *)(v19 + 1236) = 0;
  *(_QWORD *)(v19 + 1240) = 0LL;
  if ( v15 )
  {
    if ( a9 == -1 )
    {
      PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)v15);
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)v15 + 32);
    Resource = (PERESOURCE)&DestinationString;
    if ( Src )
    {
      v89 = DrvProbeAndCaptureDevmode(
              (struct tagGRAPHICS_DEVICE *)v15,
              &v172,
              &v173,
              0LL,
              Src,
              0,
              PruneFlag,
              a10,
              a12,
              0LL);
      if ( v89 < 0 )
      {
        if ( v172 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v172);
        }
        WdLogSingleEntry0(5LL);
        v17 = -2;
        goto LABEL_165;
      }
      dmFields = Src->dmFields;
      dmDisplayOrientation = Src->dmDisplayOrientation;
      dmBitsPerPel = Src->dmBitsPerPel;
      dmPelsHeight = v168->dmPelsHeight;
      dmPelsWidth = v168->dmPelsWidth;
      CurrentProcess = PsGetCurrentProcess(v88, v87, v90);
      WdLogSingleEntry5(4LL, CurrentProcess, dmPelsWidth, dmPelsHeight, dmBitsPerPel, dmDisplayOrientation);
      v19 = v175;
      Src = v168;
      v97 = 1;
      if ( dmFields )
      {
        v97 = a10;
      }
      v17 = 0;
      v15 = v176;
      v14 = v97;
    }
    else
    {
      v14 = 1;
    }
    v156 = v14;
  }
  if ( a5 && v15 && Src && gProtocolType != -1 )
  {
    updated = DrvUpdateDisplayDriverParameters((struct tagGRAPHICS_DEVICE *)v15, v172, v173, 1);
    if ( updated < 0 )
    {
      v17 = -2;
      if ( updated == -1073741582 )
      {
        v17 = -5;
      }
    }
    DrvLogDrvChangeDisplaySettingsFailures(1LL, updated);
  }
  if ( !a6 || v17 )
  {
    goto LABEL_106;
  }
  DrvAcquireChangeDisplaySettingLocks();
  v17 = -1;
  MDEV = 0LL;
  if ( !a7 )
  {
    CheckAndNotifyDualView((const UNICODE_STRING *)Resource, 0LL);
    MDEV = DrvCreateMDEV(
             (struct _UNICODE_STRING *)Resource,
             v172,
             (__int64)hsem,
             a11 != 0 ? 4 : 0,
             0LL,
             a9,
             v14,
             a12,
             a3);
    if ( MDEV )
    {
      v17 = 0;
      goto LABEL_11;
    }
    v102 = 3LL;
    goto LABEL_177;
  }
  v78 = (struct _UNICODE_STRING *)Resource;
  v79 = CheckAndNotifyDualView((const UNICODE_STRING *)Resource, (__int64)a7);
  if ( !v79 )
  {
    v82 = v156;
    goto LABEL_120;
  }
  v81 = v79 - 1;
  if ( v81 )
  {
    if ( v81 == 1 )
    {
      v82 = 1;
      *(_QWORD *)(v19 + 1240) = a7;
      *(_DWORD *)(v19 + 1236) = 1;
      goto LABEL_120;
    }
    DrvReleaseChangeDisplaySettingLocks(v80);
    if ( v172 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v172);
    }
    WdLogSingleEntry0(5LL);
    v17 = -6;
    v89 = -1073741823;
    v13 = 2;
LABEL_165:
    DrvLogDrvChangeDisplaySettingsFailures(v13, v89);
    goto LABEL_114;
  }
  v82 = 1;
LABEL_120:
  if ( (a13 & 1) != 0 && (unsigned int)DrvUpdateDisplayModeInMdev(a7, a3) )
  {
    v75 = v167;
    *v167 = (char *)a7;
    DrvReleaseChangeDisplaySettingLocks(v99);
    v17 = 3;
    WdLogSingleEntry0(4LL);
    goto LABEL_107;
  }
  if ( !(unsigned int)DrvDisableMDEV((HSEMAPHORE **)a7, 0, 0) )
  {
    v102 = 4LL;
LABEL_177:
    DrvLogDrvChangeDisplaySettingsFailures(v102, -1073741823);
    goto LABEL_11;
  }
  v153 = *(_WORD *)(v19 + 1248);
  v83 = DrvCreateMDEV(v78, v172, (__int64)hsem, a11 != 0 ? 4 : 0, a7, a9, v82, a12, a3);
  MDEV = v83;
  if ( v83 )
  {
    v84 = *((_DWORD *)v83 + 5);
    v17 = 2;
    if ( v84 == *((_DWORD *)a7 + 5) && v153 == *(_WORD *)(v19 + 1248) )
    {
      v85 = 0;
      if ( v84 )
      {
        v21 = (__int64)v83 + 40;
        v86 = a7 - v83;
        do
        {
          if ( *(_QWORD *)v21 != *(_QWORD *)(v86 + v21) || *(_DWORD *)(v21 + 32) != *(_DWORD *)(v86 + v21 + 32) )
          {
            goto LABEL_128;
          }
          v100 = 56LL * v85;
          v101 = *(_QWORD *)((char *)v83 + v100 + 56) - *(_QWORD *)((char *)a7 + v100 + 56);
          if ( !v101 )
          {
            v101 = *(_QWORD *)((char *)v83 + v100 + 64) - *(_QWORD *)((char *)a7 + v100 + 64);
          }
          if ( v101 )
          {
LABEL_128:
            v17 = 0;
          }
          ++v85;
          v21 += 56LL;
        }
        while ( v85 < v84 );
      }
    }
    else
    {
      v17 = 0;
    }
  }
  else
  {
    DrvLogDrvChangeDisplaySettingsFailures(3LL, -1073741823);
    DrvEnableMDEV((__int64)a7, 0, 0);
  }
LABEL_11:
  CloneHDEV = 0LL;
  v152 = 0;
  v159 = 0LL;
  v157 = 0;
  *v167 = (char *)MDEV;
  v155 = 0;
  if ( v17 )
  {
    if ( v17 == 2 )
    {
      v149 = *((_DWORD *)MDEV + 5) <= 1u;
      *(_QWORD *)MDEV = *(_QWORD *)a7;
      *((_QWORD *)MDEV + 1) = *((_QWORD *)a7 + 1);
      if ( !v149 )
      {
        EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 8));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v19 + 8), 16);
        v150 = *(_DWORD **)MDEV;
        ++v150[3];
        PDEV::IncrementClientReferenceCount((PDEV *)v150);
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v19 + 8));
        v21 = *(_QWORD *)(v19 + 8);
        if ( v21 )
        {
          ExReleaseResourceAndLeaveCriticalRegion((PERESOURCE)v21);
          PsLeavePriorityRegion(v151);
        }
      }
    }
LABEL_91:
    if ( a7 && (v17 & 0xFFFFFFFD) == 0 )
    {
      DrvEnableMDEV((__int64)MDEV, 0, 0);
      if ( !v17 )
      {
        for ( i = 0; i < *((_DWORD *)a7 + 5); ++i )
        {
          v71 = *((_DWORD *)MDEV + 5);
          v72 = 0;
          for ( j = *((_QWORD *)a7 + 7 * i + 5); v72 < v71; ++v72 )
          {
            if ( *(_QWORD *)(j + 2552) == *(_QWORD *)(*((_QWORD *)MDEV + 7 * v72 + 5) + 2552LL) )
            {
              break;
            }
          }
          if ( v72 == v71 )
          {
            DrvDisableDisplay((HSEMAPHORE *)j, 1);
          }
        }
      }
      DrvDestroyMDEV((__int64)a7);
    }
    DrvReleaseChangeDisplaySettingLocks(v21);
    if ( v171 )
    {
      MULTIDEVLOCKOBJ::`scalar deleting destructor'((char **)v171);
    }
    v74 = (char **)v166;
    if ( !v166 )
    {
      goto LABEL_106;
    }
    goto LABEL_105;
  }
  v176 = 0LL;
  v165 = 0LL;
  v183 = 0LL;
  Resource = 0LL;
  *(_OWORD *)v180 = 0LL;
  v161 = 0LL;
  v181 = 0LL;
  v182 = 0LL;
  v23 = (MULTIDEVLOCKOBJ *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                             gpLeakTrackingAllocator,
                             260LL,
                             0x68uLL,
                             0x6C6D6847u);
  v166 = v23;
  if ( v23 )
  {
    v24 = gpLeakTrackingAllocator;
    *(_QWORD *)v23 = 1LL;
    *((_QWORD *)v23 + 1) = 0LL;
    *((_QWORD *)v23 + 2) = 0LL;
    v25 = (MULTIDEVLOCKOBJ *)NSInstrumentation::CLeakTrackingAllocator::Allocate(v24, 260LL, 0x68uLL, 0x6C6D6847u);
    v171 = v25;
    if ( !v25 )
    {
      v74 = (char **)v166;
LABEL_105:
      MULTIDEVLOCKOBJ::`scalar deleting destructor'(v74);
      goto LABEL_106;
    }
    *(_QWORD *)v25 = 1LL;
    *((_QWORD *)v25 + 1) = 0LL;
    *((_QWORD *)v25 + 2) = 0LL;
    if ( *((_DWORD *)MDEV + 5) )
    {
      v171 = v25;
      v27 = 0;
      do
      {
        DrvUpdatePDevForWDDMDevice(*((_QWORD *)MDEV + 7 * v27++ + 5));
      }
      while ( v27 < *((_DWORD *)MDEV + 5) );
      v19 = v175;
    }
    if ( !a7 )
    {
      v46 = 0;
      goto LABEL_47;
    }
    v176 = DrvDisableDirectDrawForModeChange(a7, MDEV, v180);
    if ( !v176 )
    {
      DrvLogDrvChangeDisplaySettingsFailures(5LL, -1073741823);
      v152 = 1;
      goto LABEL_52;
    }
    MULTIDEVLOCKOBJ::vInit(v171, a7);
    MULTIDEVLOCKOBJ::vInit(v166, MDEV);
    if ( (*(_DWORD *)v166 & 1) == 0 || (*(_DWORD *)v171 & 1) == 0 )
    {
      DrvLogDrvChangeDisplaySettingsFailures(8LL, -1073741823);
      v47 = 1;
      v152 = 1;
      goto LABEL_53;
    }
    v28 = *(HSEMAPHORE *)(*(_QWORD *)a7 + 56LL);
    hsem = *(HSEMAPHORE *)(*(_QWORD *)a7 + 48LL);
    v168 = (struct _devicemodeW *)v28;
    EngAcquireSemaphore(v28);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemOrgMdevPointer", (__int64)v168, 4);
    EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 112));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v19 + 112), 5);
    EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 136));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemHT", *(_QWORD *)(v19 + 136), 6);
    EngAcquireSemaphore(hsem);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemOrgMdevDevLock", (__int64)hsem, 11);
    MULTIDEVLOCKOBJ::vLock(v171);
    MULTIDEVLOCKOBJ::vLock(v166);
    if ( (int)IsGreHideSpritesSupported() >= 0 && qword_1C028C818 )
    {
      qword_1C028C818(*(_QWORD *)a7, 1LL);
    }
    v29 = *((_DWORD *)MDEV + 5);
    v30 = *((_DWORD *)a7 + 5);
    if ( v29 == 1 )
    {
      if ( v30 == 1 )
      {
        goto LABEL_27;
      }
      v103 = 0;
      if ( !v30 )
      {
        goto LABEL_27;
      }
      v104 = (struct PDEV *)*((_QWORD *)MDEV + 5);
      while ( 1 )
      {
        v162 = (PERESOURCE)(56LL * v103);
        if ( *(struct PDEV **)((char *)a7 + (_QWORD)v162 + 40) == v104 )
        {
          break;
        }
        if ( ++v103 >= v30 )
        {
          goto LABEL_27;
        }
      }
      CloneHDEV = (HDEV)DrvCreateCloneHDEV(v104);
      if ( !CloneHDEV )
      {
        DrvLogDrvChangeDisplaySettingsFailures(6LL, -1073741823);
        v31 = 1;
        v152 = 1;
LABEL_135:
        if ( v31 )
        {
LABEL_28:
          v32 = v31;
          Resource = (PERESOURCE)hsem;
          v161 = (_ERESOURCE *)v168;
          v19 = v175;
          v174 = (HDEV)v165;
          v170 = v155;
          v158 = v157;
          v169 = (__int64)v159;
          v152 = v31;
          if ( v159 )
          {
            v152 = v31;
            Resource = (PERESOURCE)hsem;
            v161 = (_ERESOURCE *)v168;
            v177 = v159;
            if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v177) )
            {
              v114 = (*(_DWORD *)(v111 + 2096) & 0x10000) == 0;
              Resource = (PERESOURCE)hsem;
              v161 = (_ERESOURCE *)v168;
              v152 = v32;
              v159 = (HDEV)v111;
              v157 = v113;
              v155 = v112;
              v165 = v110;
              if ( v114 )
              {
                v165 = v110;
                Resource = (PERESOURCE)hsem;
                v152 = v32;
                v159 = (HDEV)v111;
                v157 = v113;
                v155 = v112;
                v161 = (_ERESOURCE *)v168;
                if ( !(unsigned int)bDynamicProcessAllDriverRealizations(v111, 0LL, 1) )
                {
                  v159 = (HDEV)v169;
                  v157 = v158;
                  v155 = v170;
                  v165 = (PERESOURCE)v174;
                  Resource = (PERESOURCE)hsem;
                  v161 = (_ERESOURCE *)v168;
                  v152 = 0;
LABEL_30:
                  v33 = *((_DWORD *)MDEV + 5);
                  v34 = *((_DWORD *)a7 + 5);
                  if ( v33 != 1 )
                  {
                    if ( v34 != 1 && v33 )
                    {
                      v117 = 0;
                      do
                      {
                        v118 = *((_DWORD *)a7 + 5);
                        v119 = 0;
                        v169 = 56LL * v117;
                        v120 = *(HDEV *)((char *)MDEV + v169 + 40);
                        if ( v118 )
                        {
                          v121 = *((_QWORD *)v120 + 319);
                          while ( 1 )
                          {
                            v174 = (HDEV)(56LL * v119);
                            v122 = *(HDEV *)((char *)a7 + (_QWORD)v174 + 40);
                            if ( v121 == *((_QWORD *)v122 + 319) )
                            {
                              break;
                            }
                            if ( ++v119 >= v118 )
                            {
                              goto LABEL_222;
                            }
                          }
                          v123 = 1;
                          if ( _bittest((const signed __int32 *)v120 + 524, 0x10u) )
                          {
                            v123 = !_bittest((const signed __int32 *)v122 + 524, 0x10u);
                          }
                          if ( v120 != v122 )
                          {
                            if ( (unsigned int)bDynamicModeChange(v122, v120, v123) == 1 )
                            {
                              v124 = v169;
                              v125 = *(_QWORD *)((char *)a7 + (_QWORD)v174 + 40);
                              *(_QWORD *)((char *)a7 + (_QWORD)v174 + 40) = *(_QWORD *)((char *)MDEV + v169 + 40);
                              *(_QWORD *)((char *)MDEV + v124 + 40) = v125;
                            }
                            else
                            {
                              DrvLogDrvChangeDisplaySettingsFailures(11LL, -1073741823);
                              v152 = 1;
                            }
                          }
                        }
LABEL_222:
                        ++v117;
                      }
                      while ( v117 < *((_DWORD *)MDEV + 5) );
                      v19 = v175;
                    }
                    goto LABEL_34;
                  }
                  v35 = (HDEV)*((_QWORD *)MDEV + 5);
                  if ( v34 == 1 )
                  {
                    if ( (unsigned int)bDynamicModeChange(*((HDEV *)a7 + 5), v35, 1) == 1 )
                    {
                      v36 = *((_QWORD *)a7 + 5);
                      *((_QWORD *)a7 + 5) = *((_QWORD *)MDEV + 5);
                      *((_QWORD *)MDEV + 5) = v36;
LABEL_34:
                      GreReleaseHmgrSemaphore();
                      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v19 + 8));
                      v37 = *(_ERESOURCE **)(v19 + 8);
                      if ( v37 )
                      {
                        ExReleaseResourceAndLeaveCriticalRegion(v37);
                        PsLeavePriorityRegion(v38);
                      }
                      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemRFONTList", *(_QWORD *)(v19 + 24));
                      v39 = *(_ERESOURCE **)(v19 + 24);
                      if ( v39 )
                      {
                        ExReleaseResourceAndLeaveCriticalRegion(v39);
                        PsLeavePriorityRegion(v40);
                      }
                      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", *(_QWORD *)(v19 + 48));
                      v41 = *(_ERESOURCE **)(v19 + 48);
                      if ( v41 )
                      {
                        ExReleaseResourceAndLeaveCriticalRegion(v41);
                        PsLeavePriorityRegion(v42);
                      }
                      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPalette", *(_QWORD *)(v19 + 40));
                      v43 = *(_ERESOURCE **)(v19 + 40);
                      if ( v43 )
                      {
                        ExReleaseResourceAndLeaveCriticalRegion(v43);
                        PsLeavePriorityRegion(v44);
                      }
                      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v19 + 72));
                      v26 = *(_ERESOURCE **)(v19 + 72);
                      if ( v26 )
                      {
                        ExReleaseResourceAndLeaveCriticalRegion(v26);
                        PsLeavePriorityRegion(v45);
                      }
                      v46 = v152;
                      if ( v152 )
                      {
                        goto LABEL_52;
                      }
                      if ( *((_DWORD *)a7 + 5) == 1 )
                      {
                        *(_QWORD *)a7 = *((_QWORD *)a7 + 5);
                        *((_QWORD *)a7 + 1) = *((_QWORD *)a7 + 6);
                      }
LABEL_47:
                      if ( *((_DWORD *)MDEV + 5) == 1 )
                      {
                        *(_QWORD *)MDEV = *((_QWORD *)MDEV + 5);
                        *((_QWORD *)MDEV + 1) = *((_QWORD *)MDEV + 6);
                        goto LABEL_49;
                      }
                      v126 = *((_QWORD *)MDEV + 3);
                      v179[2] = MulEnableDriver;
                      v179[0] = 1LL;
                      v174 = 0LL;
                      v179[1] = 0LL;
                      v127 = hCreateHDEV(
                               (struct tagGRAPHICS_DEVICE *)0xFFFFFFFFFFFFFFFCLL,
                               (struct _DRV_NAMES *)v179,
                               (struct _devicemodeW *)MDEV,
                               v126,
                               0,
                               0,
                               1,
                               0,
                               2u,
                               &v174);
                      *(_QWORD *)MDEV = v127;
                      if ( !v127 )
                      {
                        DrvLogDrvChangeDisplaySettingsFailures(7LL, -1073741823);
                        v46 = 1;
                        v152 = 1;
LABEL_49:
                        if ( !a7 )
                        {
                          goto LABEL_63;
                        }
                        goto LABEL_50;
                      }
                      if ( !a7 )
                      {
                        goto LABEL_64;
                      }
                      v162 = (PERESOURCE)*((_QWORD *)v127 + 6);
                      EngAcquireSemaphore((HSEMAPHORE)v162);
                      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemParentDevLock", (__int64)v162, 11);
                      EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 72));
                      EtwTraceGreLockAcquireSemaphoreExclusive(
                        (__int64)L"GreBaseGlobals.hsemDwmState",
                        *(_QWORD *)(v19 + 72),
                        7);
                      EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 40));
                      EtwTraceGreLockAcquireSemaphoreExclusive(
                        (__int64)L"GreBaseGlobals.hsemPalette",
                        *(_QWORD *)(v19 + 40),
                        13);
                      EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 48));
                      EtwTraceGreLockAcquireSemaphoreExclusive(
                        (__int64)L"GreBaseGlobals.hsemPublicPFT",
                        *(_QWORD *)(v19 + 48),
                        14);
                      EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 24));
                      EtwTraceGreLockAcquireSemaphoreExclusive(
                        (__int64)L"GreBaseGlobals.hsemRFONTList",
                        *(_QWORD *)(v19 + 24),
                        15);
                      EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 8));
                      EtwTraceGreLockAcquireSemaphoreExclusive(
                        (__int64)L"GreBaseGlobals.hsemDriverMgmt",
                        *(_QWORD *)(v19 + 8),
                        16);
                      GreAcquireHmgrSemaphore();
                      v128 = *(HDEV *)MDEV;
                      if ( v157 )
                      {
                        if ( (unsigned int)bDynamicModeChange(*((HDEV *)a7 + 5), v128, 1) == 1 )
                        {
                          v129 = *(HDEV *)MDEV;
                          *(_QWORD *)MDEV = *((_QWORD *)a7 + 5);
                          *(_QWORD *)a7 = v129;
                          *((_QWORD *)a7 + 5) = v129;
                          if ( CloneHDEV )
                          {
                            v159 = v129;
                          }
                          goto LABEL_237;
                        }
                        v130 = 12LL;
                      }
                      else
                      {
                        if ( (unsigned int)bDynamicModeChange(*(HDEV *)a7, v128, 1) == 1 )
                        {
                          v131 = *(_QWORD *)a7;
                          *(_QWORD *)a7 = *(_QWORD *)MDEV;
                          *(_QWORD *)MDEV = v131;
LABEL_237:
                          GreReleaseHmgrSemaphore();
                          EtwTraceGreLockReleaseSemaphore(
                            (__int64)L"GreBaseGlobals.hsemDriverMgmt",
                            *(_QWORD *)(v19 + 8));
                          v132 = *(_ERESOURCE **)(v19 + 8);
                          if ( v132 )
                          {
                            ExReleaseResourceAndLeaveCriticalRegion(v132);
                            PsLeavePriorityRegion(v133);
                          }
                          EtwTraceGreLockReleaseSemaphore(
                            (__int64)L"GreBaseGlobals.hsemRFONTList",
                            *(_QWORD *)(v19 + 24));
                          v134 = *(_ERESOURCE **)(v19 + 24);
                          if ( v134 )
                          {
                            ExReleaseResourceAndLeaveCriticalRegion(v134);
                            PsLeavePriorityRegion(v135);
                          }
                          EtwTraceGreLockReleaseSemaphore(
                            (__int64)L"GreBaseGlobals.hsemPublicPFT",
                            *(_QWORD *)(v19 + 48));
                          v136 = *(_ERESOURCE **)(v19 + 48);
                          if ( v136 )
                          {
                            ExReleaseResourceAndLeaveCriticalRegion(v136);
                            PsLeavePriorityRegion(v137);
                          }
                          EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPalette", *(_QWORD *)(v19 + 40));
                          v138 = *(_ERESOURCE **)(v19 + 40);
                          if ( v138 )
                          {
                            ExReleaseResourceAndLeaveCriticalRegion(v138);
                            PsLeavePriorityRegion(v139);
                          }
                          EtwTraceGreLockReleaseSemaphore(
                            (__int64)L"GreBaseGlobals.hsemDwmState",
                            *(_QWORD *)(v19 + 72));
                          v140 = *(_ERESOURCE **)(v19 + 72);
                          if ( v140 )
                          {
                            ExReleaseResourceAndLeaveCriticalRegion(v140);
                            PsLeavePriorityRegion(v141);
                          }
                          EtwTraceGreLockReleaseSemaphore((__int64)L"hsemParentDevLock", (__int64)v162);
                          if ( v162 )
                          {
                            ExReleaseResourceAndLeaveCriticalRegion(v162);
                            PsLeavePriorityRegion(v142);
                          }
                          v46 = v152;
LABEL_50:
                          if ( !v46 && CloneHDEV && v159 )
                          {
                            v162 = (PERESOURCE)CloneHDEV;
                            v169 = (__int64)v159;
                            if ( v155 )
                            {
                              v143 = (SURFACE *)*((_QWORD *)v159 + 316);
                              *((_QWORD *)CloneHDEV + 316) = v143;
                              if ( v143 )
                              {
                                SURFACE::hdev(v143, CloneHDEV);
                              }
                              *((_QWORD *)CloneHDEV + 221) = *((_QWORD *)v159 + 221);
                              DrvTransferGdiObjects((struct SURFACE **)CloneHDEV, v159);
                              *((_QWORD *)v159 + 316) = 0LL;
                              *((_QWORD *)v159 + 221) = 0LL;
                              _m_prefetchw(v159 + 10);
                              do
                              {
                                v144 = *((_DWORD *)v159 + 10);
                              }
                              while ( v144 != _InterlockedCompareExchange(
                                                (volatile signed __int32 *)v159 + 10,
                                                v144 | 0x80000,
                                                v144) );
                              _m_prefetchw(CloneHDEV + 10);
                              do
                              {
                                v145 = *((_DWORD *)CloneHDEV + 10);
                              }
                              while ( v145 != _InterlockedCompareExchange(
                                                (volatile signed __int32 *)CloneHDEV + 10,
                                                v145 & 0xFFF7FFFF,
                                                v145) );
                              PDEVOBJ::bDisabled((PDEVOBJ *)&v169, 1);
                              (*((void (__fastcall **)(_QWORD, HDEV))CloneHDEV + 334))(
                                *((_QWORD *)CloneHDEV + 221),
                                CloneHDEV);
                            }
                            else
                            {
                              *((_QWORD *)CloneHDEV + 316) = 0LL;
                              PDEVOBJ::bDisabled((PDEVOBJ *)&v162, 1);
                            }
                          }
                          goto LABEL_52;
                        }
                        v130 = 13LL;
                      }
                      DrvLogDrvChangeDisplaySettingsFailures(v130, -1073741823);
                      v152 = 1;
                      goto LABEL_237;
                    }
                    v115 = 9LL;
                  }
                  else
                  {
                    if ( (unsigned int)bDynamicModeChange(*(HDEV *)a7, v35, 1) == 1 )
                    {
                      v116 = *(HDEV *)a7;
                      *(_QWORD *)a7 = *((_QWORD *)MDEV + 5);
                      *((_QWORD *)MDEV + 5) = v116;
                      if ( CloneHDEV )
                      {
                        v159 = v116;
                      }
                      goto LABEL_34;
                    }
                    v115 = 10LL;
                  }
                  DrvLogDrvChangeDisplaySettingsFailures(v115, -1073741823);
                  v152 = 1;
                  goto LABEL_34;
                }
                v32 = v152;
              }
            }
          }
          if ( !v32 )
          {
            goto LABEL_30;
          }
LABEL_52:
          v47 = v152;
LABEL_53:
          v169 = *(_QWORD *)a7;
          if ( (*(_DWORD *)(v169 + 40) & 0x20000) != 0 )
          {
            PDEVOBJ::bDisabled((PDEVOBJ *)&v169, 1);
          }
          if ( (int)IsGreHideSpritesSupported() >= 0 )
          {
            v48 = a7;
            if ( !v47 )
            {
              v48 = MDEV;
            }
            if ( qword_1C028C818 )
            {
              qword_1C028C818(*(_QWORD *)v48, 0LL);
            }
          }
          v49 = v165;
          if ( v165 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"hsemCloneHdevDevLock", (__int64)v165);
            ExReleaseResourceAndLeaveCriticalRegion(v49);
            PsLeavePriorityRegion(v146);
          }
          MULTIDEVLOCKOBJ::vUnlock(v166);
          MULTIDEVLOCKOBJ::vUnlock(v171);
          v46 = v152;
LABEL_63:
          if ( v46 )
          {
LABEL_68:
            v51 = Resource;
            if ( Resource )
            {
              EtwTraceGreLockReleaseSemaphore((__int64)L"hsemOrgMdevDevLock", (__int64)Resource);
              ExReleaseResourceAndLeaveCriticalRegion(v51);
              PsLeavePriorityRegion(v52);
              EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemHT", *(_QWORD *)(v19 + 136));
              v53 = *(_ERESOURCE **)(v19 + 136);
              if ( v53 )
              {
                ExReleaseResourceAndLeaveCriticalRegion(v53);
                PsLeavePriorityRegion(v54);
              }
              EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *(_QWORD *)(v19 + 112));
              v55 = *(_ERESOURCE **)(v19 + 112);
              if ( v55 )
              {
                ExReleaseResourceAndLeaveCriticalRegion(v55);
                PsLeavePriorityRegion(v56);
              }
              EtwTraceGreLockReleaseSemaphore((__int64)L"hsemOrgMdevPointer", (__int64)v161);
              if ( v161 )
              {
                ExReleaseResourceAndLeaveCriticalRegion(v161);
                PsLeavePriorityRegion(v57);
              }
            }
            v58 = (char *)v176;
            if ( v176 )
            {
              SGDGetSessionState(v26);
              GreIncrementDisplaySettingsUniqueness(v59);
              if ( v58 != (char *)v180 )
              {
                NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v58);
              }
            }
            if ( v152 )
            {
              WdLogSingleEntry0(2LL);
              DrvBackoutMDEV(MDEV);
              NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)MDEV);
              *v167 = 0LL;
              if ( a7 )
              {
                DrvEnableMDEV((__int64)a7, 0, 0);
              }
              ++*(_DWORD *)(v19 + 1324);
              v17 = -1;
            }
            else
            {
              if ( a7 )
              {
                for ( k = 0; k < *((_DWORD *)a7 + 5); *(_DWORD *)(v62 + 160) &= ~1u )
                {
                  v61 = k++;
                  v62 = *(_QWORD *)(*((_QWORD *)a7 + 7 * v61 + 5) + 2552LL);
                }
              }
              for ( m = *(_QWORD *)(v19 + 1264); m; m = *(_QWORD *)(m + 128) )
              {
                *(_DWORD *)(m + 160) &= ~4u;
              }
              for ( n = 0; n < *((_DWORD *)MDEV + 5); ++n )
              {
                v65 = 56LL * n;
                v66 = *(_QWORD *)((char *)MDEV + v65 + 40);
                v67 = *(_QWORD *)(v66 + 2568);
                *(_DWORD *)(*(_QWORD *)(v66 + 2552) + 160LL) |= 1u;
                v68 = *(_DWORD *)((char *)MDEV + v65 + 56);
                *(_DWORD *)(v67 + 76) = v68;
                v69 = *(_DWORD *)((char *)MDEV + v65 + 60);
                *(_DWORD *)(v67 + 80) = v69;
                if ( !v68 && !v69 )
                {
                  *(_DWORD *)(*(_QWORD *)(v66 + 2552) + 160LL) |= 4u;
                }
              }
              GreUpdateSharedDevCaps(*(_QWORD *)MDEV);
            }
            goto LABEL_91;
          }
LABEL_64:
          v50 = *(HDEV *)MDEV;
          if ( *((_DWORD *)MDEV + 5) == 1 )
          {
            v169 = *((_QWORD *)v50 + 222);
            if ( *((HDEV *)v50 + 3) != v50 )
            {
              *((_QWORD *)v50 + 3) = v50;
            }
            *((_QWORD *)v50 + 217) = *((_QWORD *)v50 + 355);
            XEPALOBJ::apalResetColorTable((XEPALOBJ *)&v169);
          }
          else
          {
            DrvSetSharedDevLock(MDEV);
            v147 = DrvSetSharedPalette(MDEV);
            v148 = v147;
            if ( ((_DWORD)v50[535] & 0x100) == 0
              && v147
              && (int)IsDrvRealizeHalftonePaletteSupported() >= 0
              && qword_1C028C798 )
            {
              qword_1C028C798(v148, 1LL);
            }
          }
          goto LABEL_68;
        }
LABEL_27:
        EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 72));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *(_QWORD *)(v19 + 72), 7);
        EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 40));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPalette", *(_QWORD *)(v19 + 40), 16);
        EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 48));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", *(_QWORD *)(v19 + 48), 14);
        EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 24));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemRFONTList", *(_QWORD *)(v19 + 24), 15);
        EngAcquireSemaphore(*(HSEMAPHORE *)(v19 + 8));
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v19 + 8), 16);
        GreAcquireHmgrSemaphore();
        v31 = v152;
        goto LABEL_28;
      }
      v105 = v162;
      *(_QWORD *)((char *)a7 + (_QWORD)v162 + 40) = CloneHDEV;
      *(_QWORD *)((char *)a7 + (_QWORD)v105 + 48) = *((_QWORD *)MDEV + 5);
      v159 = (HDEV)*((_QWORD *)MDEV + 5);
    }
    else
    {
      if ( v30 != 1 )
      {
        goto LABEL_27;
      }
      v106 = 0;
      if ( v29 )
      {
        v107 = (struct PDEV *)*((_QWORD *)a7 + 5);
        while ( 1 )
        {
          v162 = (PERESOURCE)(56LL * v106);
          if ( *(struct PDEV **)((char *)MDEV + (_QWORD)v162 + 40) == v107 )
          {
            break;
          }
          if ( ++v106 >= v29 )
          {
            goto LABEL_133;
          }
        }
        v108 = (HDEV)DrvCreateCloneHDEV(v107);
        CloneHDEV = v108;
        if ( !v108 )
        {
          DrvLogDrvChangeDisplaySettingsFailures(6LL, -1073741823);
          v31 = 1;
          goto LABEL_28;
        }
        v109 = v162;
        v155 = 1;
        *(_QWORD *)((char *)MDEV + (_QWORD)v162 + 40) = v108;
        *(_QWORD *)((char *)MDEV + (_QWORD)v109 + 48) = *((_QWORD *)a7 + 5);
        v159 = (HDEV)*((_QWORD *)a7 + 5);
      }
LABEL_133:
      v157 = 1;
      if ( !CloneHDEV )
      {
        goto LABEL_134;
      }
    }
    v165 = (PERESOURCE)*((_QWORD *)CloneHDEV + 6);
    EngAcquireSemaphore((HSEMAPHORE)v165);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemCloneHdevDevLock", (__int64)v165, 11);
LABEL_134:
    v31 = 0;
    goto LABEL_135;
  }
LABEL_106:
  v75 = v167;
LABEL_107:
  if ( v172 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v172);
  }
  if ( !a6 || v17 )
  {
    if ( v17 == 2 && *v75 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v75);
      *v75 = 0LL;
    }
  }
  else if ( a7 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a7);
  }
  WdLogSingleEntry1(5LL, v17);
  *(_DWORD *)(v19 + 1236) = 0;
  *(_QWORD *)(v19 + 1240) = 0LL;
LABEL_114:
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v76, &DrvChangeDisplaySettingsEnd, 0LL);
  }
  return (unsigned int)v17;
}
