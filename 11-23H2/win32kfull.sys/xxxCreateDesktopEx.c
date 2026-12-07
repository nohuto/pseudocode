/*
 * XREFs of xxxCreateDesktopEx
 * Callers:
 *     ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 *     EditionCreateDesktopEntryPoint
 *     xxxConnectService
 *     xxxResolveDesktop
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?CleanupDirtyDesktops@@YAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAX@Z
 *     ?xxxCreateDisconnectDesktop@@YAHPEAUHWINSTA__@@PEAUtagWINDOWSTATION@@@Z
 *     _CloseDesktop
 *     CloseProtectedHandle
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDesktopFree
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     LinkWindow
 *     MapDesktop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     OpenDesktopCompletion
 *     PushW32ThreadLock
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxSetWindowPos
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzEndDeferWinEventNotify
 *     zzzSetDesktop
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxCreateDesktopEx(LARGE_INTEGER *a1, __int64 a2, __int64 a3, int a4, HANDLE *a5, int a6)
{
  int v7; // esi
  char v8; // r15
  __int64 *v10; // r13
  int v11; // r12d
  __int64 v12; // r8
  NTSTATUS v13; // eax
  int v14; // ebx
  ULONG v15; // eax
  ULONG v16; // eax
  int v17; // eax
  char *v18; // rdi
  ULONG v19; // eax
  __int64 v20; // rbx
  __int64 v21; // r12
  __int64 v22; // rcx
  ULONG v23; // eax
  __int64 v24; // r15
  __int64 **v25; // rax
  __int64 v26; // rbx
  void *v27; // rax
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // rdx
  unsigned int v31; // ecx
  int v32; // r15d
  __int64 CurrentProcessWin32Process; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // r15d
  struct tagWND *Window; // r15
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // eax
  __int64 *v44; // rbx
  int v45; // ecx
  __int64 *v46; // rdx
  int IsEnabledDeviceUsage; // eax
  int v48; // r15d
  struct tagWINDOWSTATION *v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned int v52; // eax
  __int64 v53; // r8
  __int64 v54; // r9
  void *v55; // rcx
  bool v56; // zf
  struct tagWND *v57; // r12
  int v58; // eax
  __int64 v59; // rdx
  __int64 v60; // r8
  _BOOL8 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 ThreadWin32Thread; // rax
  int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // r8
  _BOOL8 v70; // rcx
  __int64 v71; // rax
  char v72; // dl
  __int64 v73; // rcx
  __int64 v74; // rcx
  unsigned int v75; // eax
  __int64 v76; // rcx
  __int64 **v77; // rcx
  __int64 v78; // rbx
  void *v79; // rax
  PVOID *Object; // [rsp+20h] [rbp-278h]
  _BYTE v81[4]; // [rsp+90h] [rbp-208h] BYREF
  int v82; // [rsp+94h] [rbp-204h]
  char v83; // [rsp+98h] [rbp-200h] BYREF
  char v84; // [rsp+99h] [rbp-1FFh] BYREF
  _BYTE v85[6]; // [rsp+9Ah] [rbp-1FEh] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-1F8h] BYREF
  _BYTE v87[4]; // [rsp+A8h] [rbp-1F0h] BYREF
  unsigned int v88; // [rsp+ACh] [rbp-1ECh]
  int v89; // [rsp+B0h] [rbp-1E8h]
  LARGE_INTEGER Timeout; // [rsp+B8h] [rbp-1E0h] BYREF
  int v91; // [rsp+C0h] [rbp-1D8h]
  __int64 *v92; // [rsp+C8h] [rbp-1D0h]
  struct tagWND *v93[2]; // [rsp+D0h] [rbp-1C8h]
  struct tagWINDOWSTATION *v94; // [rsp+E8h] [rbp-1B0h]
  __int64 *v95; // [rsp+F0h] [rbp-1A8h]
  __int64 v96; // [rsp+F8h] [rbp-1A0h]
  _DWORD v97[2]; // [rsp+100h] [rbp-198h] BYREF
  PVOID v98; // [rsp+108h] [rbp-190h] BYREF
  __int64 v99; // [rsp+110h] [rbp-188h]
  void *v100; // [rsp+118h] [rbp-180h]
  __int64 v101; // [rsp+120h] [rbp-178h]
  LARGE_INTEGER v102; // [rsp+130h] [rbp-168h]
  _QWORD v103[3]; // [rsp+138h] [rbp-160h] BYREF
  int v104; // [rsp+150h] [rbp-148h]
  int v105; // [rsp+154h] [rbp-144h]
  __int128 v106; // [rsp+158h] [rbp-140h] BYREF
  __int64 v107; // [rsp+168h] [rbp-130h]
  _QWORD v108[2]; // [rsp+170h] [rbp-128h] BYREF
  _QWORD v109[2]; // [rsp+180h] [rbp-118h] BYREF
  _QWORD v110[4]; // [rsp+190h] [rbp-108h] BYREF
  __int128 v111; // [rsp+1B0h] [rbp-E8h] BYREF
  __int128 v112; // [rsp+1C0h] [rbp-D8h] BYREF
  __int64 v113[3]; // [rsp+1D0h] [rbp-C8h] BYREF
  __int128 v114; // [rsp+1E8h] [rbp-B0h] BYREF
  __int64 v115; // [rsp+1F8h] [rbp-A0h]
  __int64 v116[3]; // [rsp+200h] [rbp-98h] BYREF
  __int128 v117; // [rsp+218h] [rbp-80h] BYREF
  __int64 v118; // [rsp+228h] [rbp-70h]
  __int64 v119[3]; // [rsp+230h] [rbp-68h] BYREF
  __int128 v120; // [rsp+248h] [rbp-50h] BYREF
  __int64 v121; // [rsp+258h] [rbp-40h]
  __int64 v122; // [rsp+260h] [rbp-38h] BYREF
  __int64 v123; // [rsp+270h] [rbp-28h] BYREF

  v7 = a3;
  v8 = a2;
  Handle = 0LL;
  v93[0] = 0LL;
  v92 = 0LL;
  v10 = 0LL;
  v114 = 0LL;
  v115 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v11 = 0;
  v106 = 0LL;
  v107 = 0LL;
  v91 = 0;
  v88 = 0;
  Timeout = a1[1];
  v102 = Timeout;
  v97[0] = *(_DWORD *)SGDGetUserSessionState(0LL, a2, a3);
  v97[1] = a4;
  LOBYTE(v12) = a6 == 0;
  LODWORD(Object) = v7;
  v13 = ObOpenObjectByName(
          (__int64)a1,
          (__int64)ExDesktopObjectType,
          v12,
          0LL,
          (__int64)Object,
          (__int64)v97,
          (__int64)&Handle);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = RtlNtStatusToDosError(v13);
    UserSetLastError(v15);
    CleanupDirtyDesktops();
LABEL_96:
    *a5 = 0LL;
    return (unsigned int)v14;
  }
  if ( v13 == STATUS_OBJECT_NAME_EXISTS )
  {
    if ( !(unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      v16 = RtlNtStatusToDosError(STATUS_NO_MEMORY);
      UserSetLastError(v16);
      CloseProtectedHandle(Handle, 0);
LABEL_6:
      v14 = -1073741801;
      goto LABEL_96;
    }
    *a5 = Handle;
    v11 = 1;
  }
  v98 = 0LL;
  v17 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &v98, 0LL);
  v14 = v17;
  v18 = (char *)v98;
  if ( v17 < 0 )
  {
    v19 = RtlNtStatusToDosError(v17);
    UserSetLastError(v19);
    CloseProtectedHandle(Handle, 0);
    goto LABEL_96;
  }
  if ( v11 )
  {
    v14 = OpenDesktopCompletion((__int64)v98, (__int64)Handle, v8);
    if ( v14 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      *a5 = 0LL;
    }
    ObfDereferenceObject(v18);
    return (unsigned int)v14;
  }
  v20 = *((_QWORD *)v98 + 5);
  v94 = (struct tagWINDOWSTATION *)v20;
  v21 = *(_QWORD *)(v20 + 56);
  v95 = (__int64 *)*((_QWORD *)v98 + 1);
  v95[22] = 0LL;
  if ( !(unsigned int)SetHandleFlag((__int64)Handle, 0LL, v8 & 1) )
  {
    CloseProtectedHandle(Handle, 0);
    ObfDereferenceObject(v18);
    goto LABEL_6;
  }
  v22 = gpepCSRSS;
  if ( gpepCSRSS )
  {
    v103[0] = 1LL;
    v103[1] = gpepCSRSS;
    v103[2] = v18;
    v104 = 0;
    v105 = 1;
    v82 = MapDesktop((__int64)v103, 0LL);
    if ( v82 < 0 )
    {
      CloseProtectedHandle(Handle, 0);
      ObfDereferenceObject(v18);
      v23 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
      UserSetLastError(v23);
      v14 = v82;
      goto LABEL_96;
    }
  }
  v24 = ReferenceDwmApiPort(v22);
  if ( v24 )
  {
    if ( (*(_DWORD *)(v20 + 64) & 0x200) != 0 )
    {
      v25 = (__int64 **)*((_QWORD *)v18 + 1);
      v26 = **v25;
      v27 = (void *)ReferenceDwmApiPort(*v25);
      DwmAsyncDesktopCreate(v27, v26);
      zzzComposeDesktop((struct tagDESKTOP *)v18);
      v91 = 1;
    }
    DereferenceDwmApiPort(v24);
  }
  v99 = *(_QWORD *)(gptiCurrent + 432LL);
  v28 = *(_DWORD *)(gptiCurrent + 496LL);
  v29 = v28 & 0x20000000;
  v89 = v28 & 0x20000000;
  v30 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 432LL);
  *(_QWORD *)(gptiCurrent + 432LL) = v30;
  if ( (*(_DWORD *)(v30 + 12) & 0x2000000) != 0 )
  {
    v31 = v28 | 0x20000000;
    *(_DWORD *)(gptiCurrent + 496LL) = v31;
    if ( !*(_QWORD *)(v30 + 768) )
    {
      v82 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2200);
      v31 = *(_DWORD *)(gptiCurrent + 496LL);
      v30 = *(_QWORD *)(gptiCurrent + 432LL);
      v29 = v89;
    }
  }
  else
  {
    v31 = v28 & 0xDFFFFFFF;
  }
  v89 = v31 & 0x10000000 | v29;
  *(_DWORD *)(gptiCurrent + 496LL) = v31 | 0x10000000;
  v96 = *(_QWORD *)(v30 + 344);
  v101 = *(_QWORD *)(gptiCurrent + 464LL);
  v100 = *(void **)(gptiCurrent + 600LL);
  PushW32ThreadLock((__int64)v18, &v106, UserDereferenceObject);
  ++gdwDeferWinEvent;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v81);
  v32 = zzzSetDesktop(gptiCurrent, (__int64)v18, Handle);
  if ( v32 < 0 )
  {
    goto LABEL_28;
  }
  v88 = W32SetCurrentThreadDpiAwarenessContext(18LL);
  *(_OWORD *)v93 = *(_OWORD *)(*gpDispInfo + 24LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(gpDispInfo);
  v35 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v34 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v35 = v34 & CurrentProcessWin32Process;
  }
  if ( !v35 )
  {
    goto LABEL_35;
  }
  v36 = PsGetCurrentProcessWin32Process(v34);
  v37 = v36;
  if ( v36 )
  {
    v37 = -(__int64)(*(_QWORD *)v36 != 0LL) & v36;
  }
  v38 = 1;
  if ( !(unsigned int)IsImmersiveAppRestricted(v37) )
  {
LABEL_35:
    v38 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v113, 0);
  Window = (struct tagWND *)xxxCreateWindowEx(
                              0,
                              32769LL,
                              32769LL,
                              0LL,
                              0x82000000,
                              (__int32)v93[0],
                              SHIDWORD(v93[0]),
                              LODWORD(v93[1]) - LODWORD(v93[0]),
                              HIDWORD(v93[1]) - HIDWORD(v93[0]),
                              0LL,
                              (__int64)v113,
                              hModuleWin,
                              0LL,
                              1,
                              0x30Au,
                              v38,
                              0LL);
  v93[0] = Window;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v113);
  if ( !Window )
  {
    goto LABEL_37;
  }
  ThreadLock((__int64)Window, (__int64)&v114);
  v41 = PsGetCurrentProcessWin32Process(v40);
  if ( !v41 || (-(__int64)(*(_QWORD *)v41 != 0LL) & v41) == 0 )
  {
    goto LABEL_43;
  }
  v42 = PsGetCurrentProcessWin32Process(-*(_QWORD *)v41);
  if ( v42 )
  {
    v42 &= -(__int64)(*(_QWORD *)v42 != 0LL);
  }
  v43 = IsImmersiveAppRestricted(v42);
  v82 = 1;
  if ( !v43 )
  {
LABEL_43:
    v82 = 0;
  }
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v116, 0);
  v44 = (__int64 *)xxxCreateWindowEx(
                     0,
                     (unsigned __int16)gatomMessage,
                     (unsigned __int16)gatomMessage,
                     0LL,
                     0x82000000,
                     0,
                     0,
                     0x64u,
                     0x64u,
                     0LL,
                     (__int64)v116,
                     hModuleWin,
                     0LL,
                     1,
                     0x30Au,
                     v82,
                     0LL);
  v92 = v44;
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v116);
  if ( !v44 )
  {
    goto LABEL_37;
  }
  v45 = *(unsigned __int16 *)(v44[5] + 42);
  if ( (v45 & 0xFFFF3FFF) != 0 )
  {
    if ( (v45 & 0x1000) != 0 )
    {
      v82 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2305);
    }
    v32 = -1073741790;
    goto LABEL_28;
  }
  ThreadLock((__int64)v44, (__int64)&v117);
  *(_WORD *)(v44[5] + 42) = *(_WORD *)(v44[5] + 42) & 0xC000 | 0x29F;
  v46 = v95 + 3;
  *(_QWORD *)(*v95 + 8) = *((_QWORD *)Window + 6);
  v108[0] = v46;
  v108[1] = Window;
  HMAssignmentLock((__int64)v108, 0LL);
  v111 = *(_OWORD *)LockPointer(&v122, (__int64)(v44 + 13), *(_QWORD *)(v21 + 8));
  HMAssignmentLock((__int64)&v111, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v87);
  xxxInheritWindowMonitor((struct tagWND *)v44, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v87);
  LinkWindow((struct tagWND *)v44, 0LL, *(__int64 **)(v21 + 8));
  v109[0] = v18 + 104;
  v109[1] = v44;
  HMAssignmentLock((__int64)v109, 0LL);
  *(_QWORD *)(v44[5] + 64) = 0LL;
  HMAssignmentUnlock((__int64)(v44 + 15));
  v112 = *(_OWORD *)LockPointer(&v123, (__int64)Window + 104, *(_QWORD *)(v21 + 8));
  HMAssignmentLock((__int64)&v112, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v83);
  xxxInheritWindowMonitor(Window, 0LL, 0);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v83);
  LinkWindow(Window, 0LL, *(__int64 **)(v21 + 8));
  *(_QWORD *)(*((_QWORD *)Window + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)Window + 120);
  if ( (*(_DWORD *)(gpDispInfo + 132LL) & 1) == 0 )
  {
    *(_QWORD *)(*((_QWORD *)Window + 5) + 168LL) = *(_QWORD *)(gpDispInfo + 120LL);
  }
  IsEnabledDeviceUsage = Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage();
  v48 = 0;
  v49 = v94;
  if ( !IsEnabledDeviceUsage && (*((_DWORD *)v94 + 16) & 4) == 0 )
  {
    v50 = PsGetCurrentProcessWin32Process(IsEnabledDeviceUsage != 0);
    if ( v50 && (-(__int64)(*(_QWORD *)v50 != 0LL) & v50) != 0 )
    {
      v51 = PsGetCurrentProcessWin32Process(-*(_QWORD *)v50);
      if ( v51 )
      {
        v51 &= -(__int64)(*(_QWORD *)v51 != 0LL);
      }
      if ( (unsigned int)IsImmersiveAppRestricted(v51) )
      {
        v48 = 1;
      }
    }
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v119, 0);
    v10 = (__int64 *)xxxCreateWindowEx(
                       136,
                       32774LL,
                       32774LL,
                       0LL,
                       0x80800000,
                       0,
                       0,
                       0x64u,
                       0x64u,
                       *((struct tagWND **)v18 + 13),
                       (__int64)v119,
                       hModuleWin,
                       0LL,
                       1,
                       0x30Au,
                       v48,
                       0LL);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v119);
    if ( v10 )
    {
      v110[0] = v18 + 112;
      v110[1] = v10;
      HMAssignmentLock((__int64)v110, 0LL);
      ThreadLock((__int64)v10, (__int64)&v120);
      v49 = v94;
      goto LABEL_61;
    }
LABEL_37:
    v32 = -1073741801;
LABEL_28:
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v81);
    goto LABEL_116;
  }
LABEL_61:
  HMChangeOwnerThread(v95[3], *(_QWORD *)(v21 + 16));
  HMChangeOwnerThread((__int64)v92, *(_QWORD *)(v21 + 16));
  if ( !(unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage()
    && (*((_DWORD *)v49 + 16) & 4) == 0 )
  {
    HMChangeOwnerThread((__int64)v10, *(_QWORD *)(v21 + 16));
  }
  W32SetCurrentThreadDpiAwarenessContext(v88);
  v88 = 0;
  *(_QWORD *)(gptiCurrent + 432LL) = v99;
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x10000000) == 0 )
  {
    v82 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2411);
  }
  v52 = v89 | *(_DWORD *)(gptiCurrent + 496LL) & 0xCFFFFFFF;
  *(_DWORD *)(gptiCurrent + 496LL) = v52;
  if ( (v52 & 0x20000000) != 0 && !*(_QWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 768LL) )
  {
    v82 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2413);
  }
  v32 = zzzSetDesktop(gptiCurrent, v101, v100);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v81);
  if ( v32 >= 0 )
  {
    zzzEndDeferWinEventNotify();
    if ( !*(_QWORD *)(v21 + 56) )
    {
LABEL_85:
      v56 = v21 == gTermIO[0];
      v57 = v93[0];
      if ( v56 )
      {
        xxxSetWindowPos(v93[0], (__int64 *)1, 0, 0, 0, 0, 1115);
      }
      if ( !v96 )
      {
        UnlockObjectAssignment(*(_QWORD *)(gptiCurrent + 432LL) + 344LL);
      }
      if ( gspdeskDisconnect || v18 != grpdeskLogon )
      {
        goto LABEL_99;
      }
      if ( (unsigned int)xxxCreateDisconnectDesktop((HWINSTA)Timeout.QuadPart, v49, v53, v54) )
      {
        KeSetEvent(gpEventDiconnectDesktop, 1, 0);
        gdwHydraHint |= 0x40000u;
        goto LABEL_99;
      }
      v58 = Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage();
      v61 = v58 != 0;
      if ( !v58 && v10 )
      {
        ThreadUnlock1(v61, v59, v60);
      }
      ThreadUnlock1(v61, v59, v60);
      ThreadUnlock1(v63, v62, v64);
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      *(_QWORD *)(ThreadWin32Thread + 16) = v106;
      ObfDereferenceObject(v18);
      CloseDesktop((__int64)Handle, 0);
      v14 = -1073741823;
      goto LABEL_96;
    }
    if ( (*(_DWORD *)v21 & 2) == 0 )
    {
      *(_QWORD *)(gptiRit + 624LL) = v49;
      *(_QWORD *)(*(_QWORD *)(v21 + 16) + 624LL) = v49;
LABEL_75:
      KeSetEvent(*(PRKEVENT *)(v21 + 56), 1, 0);
      if ( (*(_DWORD *)v21 & 2) == 0 )
      {
        LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v84);
        while ( !grpdeskRitInput )
        {
          if ( gpEventSwitchDesktop )
          {
            Timeout.QuadPart = -200000LL;
            KeWaitForSingleObject(gpEventSwitchDesktop, Executive, 0, 0, &Timeout);
          }
          else
          {
            UserSleep(20LL);
          }
        }
        LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v84);
      }
      v55 = *(void **)(v21 + 56);
      if ( v55 )
      {
        ObfDereferenceObject(v55);
        *(_QWORD *)(v21 + 56) = 0LL;
      }
      _InterlockedOr(gpsi, 0x800u);
      Timeout = v102;
      goto LABEL_85;
    }
    ++gdwDeferWinEvent;
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v85);
    v32 = zzzSetDesktop(*(struct tagTHREADINFO **)(v21 + 16), (__int64)v18, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v85);
    if ( v32 >= 0 )
    {
      zzzEndDeferWinEventNotify();
      goto LABEL_75;
    }
  }
  while ( 1 )
  {
LABEL_116:
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v84);
    if ( v88 )
    {
      W32SetCurrentThreadDpiAwarenessContext(v88);
    }
    if ( !(unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() && v10 )
    {
      xxxDestroyWindow(v10);
      HMAssignmentUnlock((__int64)(v18 + 112));
    }
    if ( v92 )
    {
      xxxDestroyWindow(v92);
      HMAssignmentUnlock((__int64)(v18 + 104));
    }
    v57 = v93[0];
    if ( v93[0] )
    {
      xxxDestroyWindow((__int64 *)v93[0]);
      v73 = (__int64)(v95 + 3);
      *(_QWORD *)(*v95 + 8) = 0LL;
      HMAssignmentUnlock(v73);
    }
    v74 = v99;
    *(_QWORD *)(gptiCurrent + 432LL) = v99;
    v75 = v89 | *(_DWORD *)(gptiCurrent + 496LL) & 0xCFFFFFFF;
    *(_DWORD *)(gptiCurrent + 496LL) = v75;
    if ( (v75 & 0x20000000) != 0 && !*(_QWORD *)(v74 + 768) )
    {
      v82 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2631);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v84);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v83);
    zzzSetDesktop(gptiCurrent, v101, v100);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v83);
    if ( v91 )
    {
      Timeout.QuadPart = ReferenceDwmApiPort(v76);
      if ( Timeout.QuadPart )
      {
        zzzDecomposeDesktop((struct tagDESKTOP *)v18, 0);
        v77 = (__int64 **)*((_QWORD *)v18 + 1);
        v78 = **v77;
        v79 = (void *)ReferenceDwmApiPort(v77);
        DwmAsyncDesktopFree(v79, v78);
        DereferenceDwmApiPort(Timeout.QuadPart);
      }
    }
    CloseProtectedHandle(Handle, 0);
    Handle = 0LL;
    if ( !v96 )
    {
      UnlockObjectAssignment(*(_QWORD *)(gptiCurrent + 432LL) + 344LL);
    }
LABEL_99:
    v67 = Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage();
    v70 = v67 != 0;
    if ( !v67 && v10 )
    {
      v10 = (__int64 *)ThreadUnlock1(v70, v68, v69);
    }
    if ( v92 )
    {
      v92 = (__int64 *)ThreadUnlock1(v70, v68, v69);
    }
    if ( v57 )
    {
      v93[0] = (struct tagWND *)ThreadUnlock1(v70, v68, v69);
    }
    v71 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    *(_QWORD *)(v71 + 16) = v106;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v72 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v72 = 0;
    }
    if ( v72 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v72,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        22LL,
        4u,
        3u,
        0x16u,
        (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
    }
    if ( !Handle || (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      break;
    }
    v32 = -1073741801;
  }
  if ( v32 >= 0 )
  {
    *((_DWORD *)v18 + 12) |= 0x10u;
  }
  ObfDereferenceObject(v18);
  *a5 = Handle;
  return (unsigned int)v32;
}
