/*
 * XREFs of xxxFreeWindow
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxProcessEventMessage
 * Callees:
 *     ??$?4H@RedirectedFieldpExtraBytes@tagWND@@QEAAAEBHAEBH@Z
 *     ??$?9_K@RedirectedFieldpExtraBytes@tagWND@@QEBAEAEB_K@Z
 *     ??$?B_K@RedirectedFieldpExtraBytes@tagWND@@QEBA_KXZ
 *     ??$ClearStackReferences@UtagPOPUPMENU@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@PEAUtagPOPUPMENU@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EPOINTFIX@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??1AtomicExecutionCheck@@QEAA@XZ
 *     ??4?$RedirectedFieldcbwndExtra@H@tagWND@@QEAAAEBHAEBH@Z
 *     ??4?$RedirectedFieldcbWndServerExtra@I@tagWND@@QEAAAEBIAEBI@Z
 *     ??4?$RedirectedFieldhIcon@PEAUHICON__@@@tagWND@@QEAAAEBQEAUHICON__@@AEBQEAU2@@Z
 *     ??4?$RedirectedFieldhrgnUpdate@PEAUHRGN__@@@tagWND@@QEAAAEBQEAUHRGN__@@AEBQEAU2@@Z
 *     ??4?$RedirectedFieldLength@K@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEAAAEBKAEBK@Z
 *     ??4?$RedirectedFieldlpfnWndProc@P6A_JPEAUtagWND@@I_K_J@Z@tagWND@@QEAAAEBQ6A_JPEAU1@I_K_J@ZAEBQ6A_J0I12@Z@Z
 *     ??4?$SharedMixedObjectPointerFieldpcls@UtagCLS@@@tagWND@@QEAAPEAUtagCLS@@PEAU2@@Z
 *     ??4?$SharedPointerFieldBuffer@G@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEAAPEAGPEAG@Z
 *     ??4?$SharedPointerFieldpSBInfo@UtagSBINFO@@@tagWND@@QEAAPEAUtagSBINFO@@PEAU2@@Z
 *     ??4?$SharedUserObjPointerFieldspmenu@UtagMENU@@@tagWND@@QEAAPEAUtagMENU@@PEBU2@@Z
 *     ??8?$SharedPointerBase@UtagWND@@@@QEBAEH@Z
 *     ??9?$RedirectedFieldhrgnUpdate@PEAUHRGN__@@@tagWND@@QEBAEAEBQEAUHRGN__@@@Z
 *     ??_5?$RedirectedFieldfnid@G@tagWND@@QEAA?BGAEBG@Z
 *     ??B?$HmgLockResultBase@VMETA@@@@QEBA_NXZ
 *     ??B?$RedirectedFielddwDesktopId@_K@tagKERNELDESKTOPINFO@@QEBA_KXZ
 *     ??B?$RedirectedFieldfDeferredDesktopRotation@I@tagKERNELDESKTOPINFO@@QEBAIXZ
 *     ??B?$RedirectedFieldfnid@G@tagWND@@QEBAGXZ
 *     ??B?$RedirectedFieldhrgnUpdate@PEAUHRGN__@@@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ??B?$SharedPointerBase@UtagSBINFO@@@@QEAA_KXZ
 *     ??C?$SmartObjStackRefBase@UtagPOPUPMENU@@@@QEBAPEAUtagPOPUPMENU@@XZ
 *     ??F?$RedirectedFieldcntMBox@H@tagKERNELDESKTOPINFO@@QEAAHH@Z
 *     ??I@YA?AW4_TIFLAGS@@W40@0@Z
 *     ?_RemoveClipboardFormatListener@@YAXPEAUtagWND@@@Z
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?ClearTransforms@InputTransform@@YAXPEAUtagWND@@@Z
 *     ?GetActiveWindow@tagQ@@QEBAPEAUtagWND@@XZ
 *     ?GetFocusWnd@tagQ@@QEBAPEAUtagWND@@XZ
 *     ?GetQ@tagTHREADINFO@@QEBAPEAUtagQ@@XZ
 *     ?HasState@tagWND@@QEBA_NW4WindowPrivateStates@@@Z
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?IsManagementWindow@ShellWindowManagement@@YA_NPEAUtagWND@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAX@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveState@tagWND@@QEAAXW4WindowPrivateStates@@@Z
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     ?UnlockNotifyWindow@@YAXPEAUtagMENU@@@Z
 *     ?UnlockPointer@@YAPEAPEAXPEAV?$SharedUserObjPointerFieldspwndChild@UtagWND@@@tagWND@@@Z
 *     ?UnlockPointer@@YAPEAPEAXPEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@@Z
 *     ?UnlockPointer@@YAPEAPEAXPEAV?$SharedUserObjPointerFieldspwndOwner@UtagWND@@@tagWND@@@Z
 *     ?UnlockPointer@@YAPEAPEAXPEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 *     ?UnlockPointer@@YAPEAPEAXPEAV?$SharedUserObjPointerFieldspwndProgman@UtagWND@@@tagKERNELDESKTOPINFO@@@Z
 *     ?UnlockPointer@@YAPEAPEAXPEAV?$SharedUserObjPointerFieldspwndShell@UtagWND@@@tagKERNELDESKTOPINFO@@@Z
 *     ?UnlockPointer@@YAPEAPEAXPEAV?$SharedUserObjPointerFieldspwndTaskman@UtagWND@@@tagKERNELDESKTOPINFO@@@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 *     _DeregisterShellHookWindow
 *     _DestroyMenu
 *     _FindActivationFilterWindow
 *     _GetProcessWindowStation
 *     _GetProp
 *     _guard_dispatch_icall_nop
 *     _NotifyOverlayWindow
 *     _PostQuitMessage
 *     CleanupIAMAccess
 *     CleanupShadow
 *     CleanupWindowRedirection
 *     ClearDelegationCapture
 *     ClearSendMessages
 *     ClrWF
 *     DecPaintCount
 *     DeleteHrgnClip
 *     DereferenceClass
 *     DestroyWindowsHotKeys
 *     DestroyWindowSmIcon
 *     DestroyWindowsTimers
 *     DwmAsyncChildDestroy
 *     DwmAsyncOwnerChange
 *     DwmAsyncShellWindowChange
 *     Feature_Servicing_ImeRefcountingBugcheckHang__private_IsEnabledDeviceUsage
 *     FindQMsg
 *     FindSpb
 *     FreeClientOnWindowDestruction
 *     FreeSpb
 *     FreeWindowGCData
 *     FreeWindowMessageFilter
 *     GetClassPtr
 *     GreDeleteSpriteOverlapPresent
 *     GreDeleteWnd
 *     InternalRemoveProp
 *     InvalidateDCE
 *     IsCancelRotationDelayWindow
 *     IsMotherDesktopWindow
 *     IsSysShadow
 *     MagpDestroyLensContext
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     PostIAMShellHookMessage
 *     PushW32ThreadLock
 *     RemoveSwitchWindowInfo
 *     ResetWindowTransform
 *     safe_cast_fnid_to_PMENUWND
 *     safe_cast_fnid_to_PSWITCHWND
 *     SafeLockWindow
 *     SetWF
 *     SfnDWORD
 *     UnlockWndMenu
 *     UnlockWndMenuSys
 *     UpdatePointerRedirIsAlive
 *     Win32HeapFree
 *     xxxClientFreeWindowClassExtraBytes
 *     xxxDDETrackWindowDying
 *     xxxDeferredDesktopRotation
 *     xxxReleaseCapture
 *     xxxRemoveFullScreen
 *     xxxRemoveShadow
 *     xxxSendMessage
 *     zzzInputFocusLostWindowEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxFreeWindow(struct tagDESKTOP *a1, __int64 a2)
{
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rsi
  int v5; // r14d
  struct tagWND *v6; // rdx
  __int64 v7; // rdx
  EPOINTFIX *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  void *v12; // rax
  EPOINTFIX *v13; // rcx
  EPOINTFIX *v14; // rax
  EPOINTFIX *v15; // rcx
  EPOINTFIX *v16; // rax
  __int64 v17; // rax
  EPOINTFIX *v18; // rcx
  EPOINTFIX *v19; // rax
  __int64 v20; // rax
  struct tagWND *v21; // rdx
  ShellWindowManagement *v22; // rcx
  EPOINTFIX *v23; // rcx
  EPOINTFIX *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  EPOINTFIX *v27; // rcx
  EPOINTFIX *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned __int16 v35; // r8
  struct tagDESKTOP **v36; // r8
  _QWORD *ActivationFilterWindow; // rax
  _QWORD *v38; // rdi
  __int64 v39; // rcx
  _QWORD *v40; // rax
  EPOINTFIX *v41; // rax
  int v42; // edx
  unsigned __int16 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r14
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  EPOINTFIX *v51; // r12
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  EPOINTFIX *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rax
  EPOINTFIX *v60; // rax
  __int64 v61; // r8
  EPOINTFIX *v62; // rax
  EPOINTFIX *v63; // rax
  EPOINTFIX *v64; // rax
  tagQ *v65; // rax
  struct tagQ *v66; // rax
  tagTHREADINFO *v67; // rcx
  struct tagQ *v68; // rax
  EPOINTFIX *v69; // rax
  tagQ *v70; // rax
  struct tagQ *v71; // rax
  tagTHREADINFO *v72; // rcx
  struct tagQ *v73; // rax
  EPOINTFIX *v74; // rax
  EPOINTFIX *v75; // rax
  __int64 v76; // rax
  EPOINTFIX *v77; // rax
  EPOINTFIX *v78; // rcx
  EPOINTFIX *v79; // rax
  struct tagDESKTOP **v80; // rcx
  EPOINTFIX *v81; // rax
  __int64 v82; // rax
  char *v83; // r8
  __int64 v84; // rax
  __int64 Prop; // rdi
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rax
  void *v91; // rdi
  __int64 v92; // rax
  __int64 v93; // rdi
  EPOINTFIX *v94; // rax
  EPOINTFIX *v95; // rax
  _DWORD *v96; // rax
  _DWORD *v97; // rcx
  _DWORD *v98; // rax
  _DWORD *v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 v102; // rax
  __int64 **v103; // rdx
  __int64 *QMsg; // rax
  __int64 v105; // rcx
  __int64 v106; // rdi
  __int64 v107; // rcx
  __int64 v108; // rdi
  __int64 v109; // rcx
  __int64 v110; // rax
  __int64 v111; // rcx
  EWNDOBJ *v112; // rdi
  __int64 *v113; // r14
  __int64 v114; // rdi
  int v115; // eax
  struct tagDESKTOP *v116; // rdx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rax
  char *Spb; // rax
  EPOINTFIX *v121; // rax
  char *v122; // rax
  void *v123; // rax
  struct tagWND *v124; // rcx
  void *v125; // rax
  __int64 v126; // rax
  __int64 v127; // rcx
  EPOINTFIX *v128; // rax
  __int64 v129; // r8
  int v130; // eax
  bool v131; // zf
  EPOINTFIX *v132; // rax
  __int64 v133; // rax
  EPOINTFIX *v134; // rax
  __int64 v135; // rax
  EPOINTFIX *v136; // rax
  __int64 v137; // rax
  EPOINTFIX *v138; // rax
  __int64 v139; // rax
  __int64 v140; // rcx
  __int64 v141; // rdi
  void *v142; // rax
  __int64 v143; // rax
  __int64 ProcessWindowStation; // rax
  _QWORD *v145; // rdi
  EPOINTFIX *v146; // rax
  EPOINTFIX *v147; // rax
  EPOINTFIX *v148; // rax
  __int64 v149; // rdx
  struct tagWND *v150; // rcx
  __int64 v151; // r8
  __int64 v152; // rdx
  __int64 v153; // r8
  __int64 v154; // rax
  __int64 v155; // rdi
  __int64 v156; // rdx
  __int64 *v157; // rax
  _DWORD *v158; // rax
  void *v159; // rcx
  int v160; // edx
  __int64 v161; // rcx
  __int64 v162; // rcx
  __int64 v163; // rdi
  void *v164; // rax
  EPOINTFIX *v165; // rax
  __int64 v166; // rax
  void *v167; // rcx
  __int64 v168; // rcx
  __int64 v169; // rax
  __int64 v170; // rdx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 *ClassPtr; // rax
  __int64 v173; // rcx
  __int64 v174; // rax
  __int64 v175; // [rsp+30h] [rbp-59h]
  __int64 v176[2]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v177; // [rsp+50h] [rbp-39h] BYREF
  __int64 v178; // [rsp+60h] [rbp-29h] BYREF
  __int64 v179; // [rsp+70h] [rbp-19h] BYREF
  __int128 v180; // [rsp+80h] [rbp-9h] BYREF
  __int64 v181; // [rsp+90h] [rbp+7h]
  __int128 v182; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v183; // [rsp+A8h] [rbp+1Fh]
  struct tagSwitchWndInfo *v184; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v185; // [rsp+F8h] [rbp+6Fh] BYREF

  v185 = a2;
  v182 = 0LL;
  v183 = 0LL;
  v4 = PtiCurrent();
  v5 = 0;
  if ( *(char *)(*(_QWORD *)(v3 + 40) + 20LL) >= 0 && !(unsigned int)IsMotherDesktopWindow((__int64)a1) )
  {
    LODWORD(v185) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4498);
  }
  if ( (unsigned int)Feature_Servicing_ImeRefcountingBugcheckHang__private_IsEnabledDeviceUsage() )
  {
    xxxFW_DestroyIMEWindowIfRequired(a1, v4);
  }
  v6 = (struct tagWND *)*((_QWORD *)a1 + 3);
  if ( v6 )
  {
    if ( a1 == (struct tagDESKTOP *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(*((_QWORD *)v6 + 1) + 168LL) )
    {
      CleanupIAMAccess((struct tagDESKTOP *)v7);
      v8 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 168LL));
      v9 = UnlockPointer((__int64)v8);
      HMAssignmentUnlock(v9);
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v10 = tagKERNELDESKTOPINFO::RedirectedFielddwDesktopId<unsigned __int64>::operator unsigned __int64(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 16LL);
        v12 = (void *)ReferenceDwmApiPort(v11);
        DwmAsyncShellWindowChange(v12, 0LL, v10);
      }
      if ( (unsigned int)tagKERNELDESKTOPINFO::RedirectedFieldfDeferredDesktopRotation<unsigned int>::operator unsigned int(
                           *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL) + 250LL,
                           *((_QWORD *)a1 + 3)) )
      {
        v5 = 1;
      }
    }
    v13 = (EPOINTFIX *)(*(_QWORD *)(v7 + 8) + 184LL);
    if ( *(struct tagDESKTOP **)v13 == a1 )
    {
      v14 = EPOINTFIX::EPOINTFIX(v13);
      HMAssignmentUnlock((__int64)v14);
    }
    if ( (struct tagDESKTOP *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(*(_QWORD *)(*((_QWORD *)a1 + 3)
                                                                                                + 8LL) + 192LL) == a1 )
    {
      v16 = EPOINTFIX::EPOINTFIX(v15);
      v17 = UnlockPointer((__int64)v16);
      HMAssignmentUnlock(v17);
    }
    if ( (struct tagDESKTOP *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(*(_QWORD *)(*((_QWORD *)a1 + 3)
                                                                                                + 8LL) + 200LL) == a1 )
    {
      v19 = EPOINTFIX::EPOINTFIX(v18);
      v20 = UnlockPointer((__int64)v19);
      HMAssignmentUnlock(v20);
    }
    if ( IsCancelRotationDelayWindow((__int64)a1) )
    {
      v23 = (EPOINTFIX *)(*((_QWORD *)a1 + 3) + 304LL);
    }
    else
    {
      if ( ShellWindowManagement::IsManagementWindow(v22, v21) )
      {
        ShellWindowManagement::SetWindow((ShellWindowManagement *)v36, 0LL, (struct tagWND *)v36);
        goto LABEL_21;
      }
      v23 = (EPOINTFIX *)(v36 + 37);
      if ( a1 != v36[37] )
      {
        ActivationFilterWindow = FindActivationFilterWindow((__int64)a1);
        v38 = ActivationFilterWindow;
        if ( ActivationFilterWindow )
        {
          v39 = *ActivationFilterWindow;
          if ( *(_QWORD **)(*ActivationFilterWindow + 8LL) != ActivationFilterWindow
            || (v40 = (_QWORD *)ActivationFilterWindow[1], (_QWORD *)*v40 != v38) )
          {
            __fastfail(3u);
          }
          *v40 = v39;
          *(_QWORD *)(v39 + 8) = v40;
          v41 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(v38 + 2));
          HMAssignmentUnlock((__int64)v41);
          Win32FreePool(v38);
        }
        goto LABEL_21;
      }
    }
    v24 = EPOINTFIX::EPOINTFIX(v23);
    HMAssignmentUnlock((__int64)v24);
LABEL_21:
    UpdatePointerRedirIsAlive(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL));
    v6 = (struct tagWND *)*((_QWORD *)a1 + 3);
    v27 = (EPOINTFIX *)(*((_QWORD *)v6 + 1) + 232LL);
    if ( *(struct tagDESKTOP **)v27 == a1 )
    {
      v28 = EPOINTFIX::EPOINTFIX(v27);
      HMAssignmentUnlock((__int64)v28);
      v6 = (struct tagWND *)*((_QWORD *)a1 + 3);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 23LL) & 0x40) != 0 )
    {
      DeregisterShellHookWindow(a1, (__int64)v6, v25, v26);
      v6 = (struct tagWND *)*((_QWORD *)a1 + 3);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x20) != 0 )
    {
      tagKERNELDESKTOPINFO::RedirectedFieldcntMBox<int>::operator--(*((_QWORD *)v6 + 1) + 248LL);
      ClrWF(a1, 0x20u);
    }
  }
  if ( *((_DWORD *)a1 + 65) )
  {
    CleanupInputDelegation((__int64)a1);
  }
  InputTransform::ClearTransforms(a1, v6);
  FreeWindowMessageFilter(a1, v29, v30, v31);
  FreeWindowGCData(a1, v32, v33, v34);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 && v4 != *((struct tagTHREADINFO **)a1 + 2) )
  {
    HMChangeOwnerThread((__int64)a1, (__int64)v4);
  }
  if ( v5 )
  {
    xxxDeferredDesktopRotation();
  }
  xxxFW_DestroyAllChildren(a1);
  xxxSendMessage(a1, 130LL, 0LL);
  xxxRemoveFullScreen(a1);
  if ( ((unsigned __int16)tagWND::RedirectedFieldfnid<unsigned short>::operator unsigned short((__int64)a1 + 87) & 0x2FFFu) >= 0x29A
    && (tagWND::RedirectedFieldfnid<unsigned short>::operator unsigned short((__int64)a1 + 87) & 0x4000) == 0 )
  {
    if ( v35 > 0x2A0u )
    {
      if ( v35 <= 0x2AAu && !(unsigned int)operator&(*((_DWORD *)v4 + 124), 1) )
      {
        LODWORD(v175) = v42;
        SfnDWORD((__int64 *)a1, 112LL, 0LL, 0LL, 0LL, *(_QWORD *)(gpsi + 8LL * v43 - 4608), v175, 0LL);
      }
    }
    else
    {
      mpFnidPfn[((_BYTE)v35 + 6) & 0x1F](a1, 112LL, 0LL);
    }
    LOWORD(v185) = 0x4000;
    tagWND::RedirectedFieldfnid<unsigned short>::operator|=((__int64)a1 + 87, &v185);
  }
  LOWORD(v185) = 0x8000;
  tagWND::RedirectedFieldfnid<unsigned short>::operator|=((__int64)a1 + 87, &v185);
  v185 = 0LL;
  if ( tagWND::RedirectedFieldpExtraBytes::operator!=<unsigned __int64>((__int64)a1 + 315, &v185) )
  {
    v185 = -1LL;
    if ( tagWND::RedirectedFieldpExtraBytes::operator!=<unsigned __int64>(v44, &v185) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 0x10) != 0 )
      {
        v82 = tagWND::RedirectedFieldpExtraBytes::operator<unsigned __int64> unsigned __int64(v45);
        Win32HeapFree(v83, &v83[v82]);
        LODWORD(v185) = 0;
        tagWND::RedirectedFieldpExtraBytes::operator=<int>((__int64)a1 + 315, (int *)&v185);
      }
      else
      {
        v46 = tagWND::RedirectedFieldpExtraBytes::operator<unsigned __int64> unsigned __int64(v45);
        LODWORD(v184) = 0;
        v47 = v46;
        tagWND::RedirectedFieldpExtraBytes::operator=<int>(v48, (int *)&v184);
        if ( (*(_DWORD *)(PsGetCurrentProcess(v50, v49) + 1124) & 0x40000008) == 0
          && !(unsigned int)operator&(*((_DWORD *)v4 + 124), 1) )
        {
          xxxClientFreeWindowClassExtraBytes((__int64)a1, v47);
        }
      }
    }
  }
  LODWORD(v184) = 0;
  tagWND::RedirectedFieldcbwndExtra<int>::operator=((__int64)a1 + 177, &v184);
  v51 = (struct tagDESKTOP *)((char *)a1 + 120);
  if ( SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)a1 + 120) )
  {
    v53 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v52);
    if ( (struct tagDESKTOP *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(v53 + 200) == a1 )
    {
      SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)a1 + 120);
      v55 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v54);
      v56 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(v55 + 200));
      SafeLockWindow((__int64)v56, v57);
      v58 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)a1 + 120);
      SharedPointerBase<tagSBINFO>::operator unsigned __int64(v58 + 200);
      v59 = SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)a1 + 120);
      v60 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(v59 + 200));
      v177 = *(_OWORD *)LockPointer(&v178, (__int64)v60, v61);
      HMAssignmentLock((__int64)&v177, 0LL);
    }
  }
  if ( (*gpsi & 4) != 0 && a1 == *((struct tagDESKTOP **)v4 + 99) )
  {
    v62 = EPOINTFIX::EPOINTFIX((struct tagTHREADINFO *)((char *)v4 + 792));
    HMAssignmentUnlock((__int64)v62);
  }
  if ( *((struct tagDESKTOP **)v4 + 180) == a1 )
  {
    v63 = EPOINTFIX::EPOINTFIX((struct tagTHREADINFO *)((char *)v4 + 1440));
    HMAssignmentUnlock((__int64)v63);
  }
  if ( *((struct tagDESKTOP **)v4 + 189) == a1 )
  {
    v64 = EPOINTFIX::EPOINTFIX((struct tagTHREADINFO *)((char *)v4 + 1512));
    HMAssignmentUnlock((__int64)v64);
  }
  v65 = tagTHREADINFO::GetQ(v4);
  if ( a1 == tagQ::GetFocusWnd(v65) )
  {
    v66 = tagTHREADINFO::GetQ(v4);
    tagQ::UnlockFocusWnd((__int64)v66);
    if ( tagTHREADINFO::GetQ(v4) == (struct tagQ *)gpqForeground )
    {
      zzzInputFocusLostWindowEvent(a1, 10);
    }
  }
  if ( a1 == *((struct tagDESKTOP **)tagTHREADINFO::GetQ(v4) + 17) )
  {
    v68 = tagTHREADINFO::GetQ(v67);
    v69 = EPOINTFIX::EPOINTFIX((struct tagQ *)((char *)v68 + 136));
    HMAssignmentUnlock((__int64)v69);
  }
  v70 = tagTHREADINFO::GetQ(v4);
  if ( a1 == tagQ::GetActiveWindow(v70) )
  {
    v71 = tagTHREADINFO::GetQ(v4);
    tagQ::SetActiveWindow((__int64)v71, 0LL);
  }
  if ( a1 == *((struct tagDESKTOP **)tagTHREADINFO::GetQ(v4) + 18) )
  {
    v73 = tagTHREADINFO::GetQ(v72);
    ClearDelegationCapture((__int64)v73);
  }
  if ( a1 == (struct tagDESKTOP *)gspwndActivate )
  {
    v74 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)&gspwndActivate);
    HMAssignmentUnlock((__int64)v74);
  }
  if ( a1 == (struct tagDESKTOP *)gspwndBSDR )
  {
    v75 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)&gspwndBSDR);
    HMAssignmentUnlock((__int64)v75);
  }
  v76 = *((_QWORD *)a1 + 3);
  if ( v76 )
  {
    if ( a1 == *(struct tagDESKTOP **)(v76 + 88) )
    {
      v77 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(v76 + 88));
      HMAssignmentUnlock((__int64)v77);
    }
    v78 = (EPOINTFIX *)(*((_QWORD *)a1 + 3) + 96LL);
    if ( a1 == *(struct tagDESKTOP **)v78 )
    {
      v79 = EPOINTFIX::EPOINTFIX(v78);
      HMAssignmentUnlock((__int64)v79);
    }
    v80 = (struct tagDESKTOP **)*((_QWORD *)a1 + 3);
    if ( a1 == v80[24] )
    {
      NotifyShell::HitTestPartUpdate((NotifyShell *)v80, a1, 0LL);
      xxxOnTrackingWindowDestroyed(v4, *((struct tagDESKTOP **)a1 + 3));
      v81 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(*((_QWORD *)a1 + 3) + 192LL));
      HMAssignmentUnlock((__int64)v81);
      *(_DWORD *)(*((_QWORD *)a1 + 3) + 48LL) &= 0xFFFFF23F;
    }
  }
  if ( a1 == *((struct tagDESKTOP **)tagTHREADINFO::GetQ(v4) + 14) )
  {
    xxxReleaseCapture();
  }
  if ( IsSysShadow((__int64)a1) )
  {
    CleanupShadow((__int64)a1);
  }
  else
  {
    xxxRemoveShadow(a1);
  }
  DestroyWindowSmIcon(a1);
  v184 = 0LL;
  tagWND::RedirectedFieldhIcon<HICON__ *>::operator=((__int64)a1 + 313, &v184);
  v84 = *((_QWORD *)a1 + 18);
  if ( v84 && *(_QWORD *)(v84 + 24) )
  {
    v181 = 0LL;
    v180 = 0LL;
    Prop = GetProp((__int64)a1, (unsigned __int16)atomDDETrack, 1u);
    if ( Prop )
    {
      *(_QWORD *)&v180 = *((_QWORD *)v4 + 53);
      *((_QWORD *)v4 + 53) = &v180;
      *((_QWORD *)&v180 + 1) = Prop;
      HMLockObject(Prop);
      xxxDDETrackWindowDying(v86, Prop);
      ThreadUnlock1(v88, v87, v89);
    }
    v90 = InternalRemoveProp((__int64)a1, (unsigned __int16)atomDDEImp, 1u);
    v91 = (void *)v90;
    if ( v90 )
    {
      *(_WORD *)(v90 + 88) = 0;
      if ( !*(_WORD *)(v90 + 90) )
      {
        SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v90 + 16));
        Win32FreePool(v91);
      }
    }
    InternalRemoveProp((__int64)a1, (unsigned __int16)gatomMonitorInheritance, 1u);
  }
  if ( tagWND::HasState((__int64)a1, 512) )
  {
    PostIAMShellHookMessage(0x12u, *(_QWORD *)a1);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v185);
  HandleFullWindowDestruction((__int64)a1);
  if ( (tagWND::RedirectedFieldfnid<unsigned short>::operator unsigned short((__int64)a1 + 87) & 0x2FFF) == 0x2A0 )
  {
    v92 = safe_cast_fnid_to_PSWITCHWND((__int64)a1);
    v93 = v92;
    if ( v92 )
    {
      v184 = *(struct tagSwitchWndInfo **)(v92 + 8);
      if ( v184 )
      {
        RemoveSwitchWindowInfo(&v184);
        *(_QWORD *)(v93 + 8) = 0LL;
      }
    }
  }
  if ( a1 == (struct tagDESKTOP *)gspwndCursor )
  {
    v94 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)&gspwndCursor);
    HMAssignmentUnlock((__int64)v94);
  }
  if ( a1 == (struct tagDESKTOP *)gspwndCursorNC )
  {
    v95 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)&gspwndCursorNC);
    HMAssignmentUnlock((__int64)v95);
  }
  MagpDestroyLensContext(gMagnContext, (__int64)v4, a1);
  DestroyWindowsTimers((__int64)a1);
  DestroyWindowsHotKeys((__int64)a1);
  v96 = (_DWORD *)*((_QWORD *)a1 + 36);
  if ( v96 )
  {
    --*v96;
    v97 = (_DWORD *)*((_QWORD *)a1 + 36);
    if ( !*v97 )
    {
      Win32FreePool(v97);
    }
    *((_QWORD *)a1 + 36) = 0LL;
  }
  v98 = (_DWORD *)*((_QWORD *)a1 + 37);
  if ( v98 )
  {
    --*v98;
    v99 = (_DWORD *)*((_QWORD *)a1 + 37);
    if ( !*v99 )
    {
      Win32FreePool(v99);
    }
    *((_QWORD *)a1 + 37) = 0LL;
  }
  if ( !gbInSMSCleanup )
  {
    ClearSendMessages((__int64)a1);
  }
  CleanupWindowRedirection((__int64)a1);
  v184 = 0LL;
  if ( tagWND::RedirectedFieldhrgnUpdate<HRGN__ *>::operator!=((__int64)a1 + 176, &v184)
    || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 0x10) != 0 )
  {
    DecPaintCount((__int64)a1);
    v102 = tagWND::RedirectedFieldhrgnUpdate<HRGN__ *>::operator HRGN__ *((__int64)a1 + 176);
    DeleteMaybeSpecialRgn(v102);
    v184 = 0LL;
    tagWND::RedirectedFieldhrgnUpdate<HRGN__ *>::operator=((__int64)a1 + 176, &v184);
    ClrWF(a1, 0x110u);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 0xA) != 0 )
  {
    ClrWF(a1, 0x108u);
    ClrWF(a1, 0x102u);
  }
  v103 = (__int64 **)((char *)v4 + 816);
  if ( *((_QWORD *)v4 + 102) )
  {
    QMsg = FindQMsg(v4, v103, a1, 0x12u, 0x12u, 1);
    if ( QMsg )
    {
      PostQuitMessage(*((_DWORD *)QMsg + 8));
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40
    && !SharedPointerBase<tagWND>::operator==((_QWORD *)a1 + 21, (__int64)v103, v100, v101) )
  {
    LODWORD(v184) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4938);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40
    && HmgLockResultBase<META>::operator bool((_QWORD *)a1 + 21) )
  {
    v106 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v105);
    if ( UnlockWndMenu(a1) )
    {
      DestroyMenu(v106);
    }
  }
  if ( HmgLockResultBase<META>::operator bool((_QWORD *)a1 + 20) )
  {
    v108 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v107);
    if ( v108 == *(_QWORD *)(*((_QWORD *)a1 + 3) + 64LL) )
    {
      UnlockWndMenuSys(a1);
    }
    else if ( UnlockWndMenuSys(a1) )
    {
      DestroyMenu(v108);
    }
  }
  v109 = *((_QWORD *)a1 + 3);
  if ( v109 )
  {
    v110 = *(_QWORD *)(v109 + 56);
    if ( v110 && a1 == *(struct tagDESKTOP **)(v110 + 80) )
    {
      v111 = *(_QWORD *)(v109 + 56);
LABEL_146:
      UnlockNotifyWindow((struct tagMENU *)v111);
      goto LABEL_147;
    }
    v111 = *(_QWORD *)(v109 + 64);
    if ( v111 && a1 == *(struct tagDESKTOP **)(v111 + 80) )
    {
      goto LABEL_146;
    }
  }
LABEL_147:
  if ( gcountPWO )
  {
    v112 = (EWNDOBJ *)InternalRemoveProp((__int64)a1, (unsigned __int16)atomWndObj, 1u);
    if ( v112 )
    {
      GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      GreDeleteWnd(v112);
      --gcountPWO;
      GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    }
  }
  GreLockSprite(*(_QWORD *)(gpDispInfo + 40LL));
  GreDeleteSpriteOverlapPresent(*(_QWORD **)(gpDispInfo + 40LL), *(HWND *)a1);
  GreUnlockSprite(*(_QWORD *)(gpDispInfo + 40LL));
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v113 = (__int64 *)(gpDispInfo + 24LL);
  v114 = *(_QWORD *)(gpDispInfo + 24LL);
  if ( v114 )
  {
    while ( 1 )
    {
      v115 = *(_DWORD *)(v114 + 64);
      if ( (v115 & 0x400800) != 0 )
      {
LABEL_166:
        v119 = *(_QWORD *)v114;
        v113 = (__int64 *)v114;
        goto LABEL_167;
      }
      v116 = *(struct tagDESKTOP **)(v114 + 16);
      if ( v116 == a1 || *(struct tagDESKTOP **)(v114 + 24) == a1 || *(struct tagDESKTOP **)(v114 + 32) == a1 )
      {
        break;
      }
LABEL_165:
      v119 = *v113;
      if ( v114 == *v113 )
      {
        goto LABEL_166;
      }
LABEL_167:
      v114 = v119;
      if ( !v119 )
      {
        v51 = (struct tagDESKTOP *)((char *)a1 + 120);
        goto LABEL_169;
      }
    }
    if ( (v115 & 2) == 0 )
    {
      if ( v114 == *(_QWORD *)(SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)v116 + 136) + 40)
        || v114 != *(_QWORD *)(v117 + 248) )
      {
        if ( !gbIgnoreStressedOutStuff
          && v114 == *(_QWORD *)(SharedPointerBase<tagSBINFO>::operator unsigned __int64(v118) + 40) )
        {
          LODWORD(v184) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5041);
        }
        if ( (*(_DWORD *)(v114 + 64) & 0xC0) != 0 )
        {
          DeleteHrgnClip(v114);
        }
LABEL_164:
        InvalidateDCE(v114);
        goto LABEL_165;
      }
      *(_QWORD *)(v117 + 248) = 0LL;
      goto LABEL_191;
    }
    if ( (v115 & 0x1000) != 0 )
    {
      if ( *(struct tagTHREADINFO **)(v114 + 72) != v4 )
      {
LABEL_191:
        DestroyCacheDC((__int64)v113, *(_QWORD *)(v114 + 8));
        goto LABEL_165;
      }
      v130 = ReleaseCacheDC(*(_QWORD *)(v114 + 8), 0LL);
      if ( v130 == 1 )
      {
        goto LABEL_165;
      }
      v131 = v130 == 2;
    }
    else
    {
      v131 = (unsigned int)GreSetDCOwnerEx(*(_QWORD *)(v114 + 8), 2147483666LL, 0LL, 0LL) == 0;
    }
    if ( !v131 )
    {
      goto LABEL_164;
    }
    goto LABEL_191;
  }
LABEL_169:
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  if ( a1 == (struct tagDESKTOP *)gspwndLockUpdate )
  {
    Spb = (char *)FindSpb((__int64 *)a1);
    FreeSpb(Spb);
    v121 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)&gspwndLockUpdate);
    HMAssignmentUnlock((__int64)v121);
    gptiLockUpdate = 0LL;
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 16LL) < 0 )
  {
    v122 = (char *)FindSpb((__int64 *)a1);
    FreeSpb(v122);
  }
  if ( (tagWND::RedirectedFieldfnid<unsigned short>::operator unsigned short((__int64)a1 + 87) & 0x2FFF) != 0x29D )
  {
    tagWND::ClearClipRgnOrMaxClip(a1);
  }
  if ( SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)a1 + 152) )
  {
    v123 = (void *)SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)a1 + 152);
    Win32HeapFree(*(void **)(*((_QWORD *)a1 + 3) + 136LL), v123);
    tagWND::SharedPointerFieldpSBInfo<tagSBINFO>::operator=((_QWORD *)a1 + 19, 0LL);
  }
  if ( tagWND::HasState((__int64)a1, 0x10000) )
  {
    NotifyOverlayWindow(v124, 0);
  }
  if ( HmgLockResultBase<META>::operator bool((_QWORD *)a1 + 23) )
  {
    v125 = (void *)SharedPointerBase<tagSBINFO>::operator unsigned __int64((__int64)a1 + 184);
    Win32HeapFree(*(void **)(*((_QWORD *)a1 + 3) + 136LL), v125);
    tagWND::ProtectedLargeUnicodeStringWNDstrName::SharedPointerFieldBuffer<unsigned short>::operator=(
      (_QWORD *)a1 + 23,
      0LL);
    LODWORD(v184) = 0;
    tagWND::ProtectedLargeUnicodeStringWNDstrName::RedirectedFieldLength<unsigned long>::operator=(
      (__int64)a1 + 192,
      &v184);
  }
  ResetWindowTransform((__int64)a1);
  v126 = *((_QWORD *)a1 + 3);
  if ( !v126
    || a1 == (struct tagDESKTOP *)SharedPointerBase<tagSBINFO>::operator unsigned __int64(*(_QWORD *)(v126 + 8) + 24LL) )
  {
    v132 = EPOINTFIX::EPOINTFIX((struct tagDESKTOP *)((char *)a1 + 104));
    v133 = UnlockPointer((__int64)v132);
    HMAssignmentUnlock(v133);
  }
  else
  {
    SharedPointerBase<tagSBINFO>::operator unsigned __int64(v127);
    v128 = EPOINTFIX::EPOINTFIX((struct tagDESKTOP *)((char *)a1 + 104));
    v177 = *(_OWORD *)LockPointer(&v179, (__int64)v128, v129);
    HMAssignmentLock((__int64)&v177, 1LL);
  }
  v134 = EPOINTFIX::EPOINTFIX((struct tagDESKTOP *)((char *)a1 + 112));
  v135 = UnlockPointer((__int64)v134);
  HMAssignmentUnlock(v135);
  v136 = EPOINTFIX::EPOINTFIX(v51);
  v137 = UnlockPointer((__int64)v136);
  HMAssignmentUnlock(v137);
  v138 = EPOINTFIX::EPOINTFIX((struct tagDESKTOP *)((char *)a1 + 200));
  v139 = UnlockPointer((__int64)v138);
  HMAssignmentUnlock(v139);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v141 = *(_QWORD *)a1;
    v142 = (void *)ReferenceDwmApiPort(v140);
    DwmAsyncOwnerChange(v142, v141, 0LL);
  }
  DereferenceClass(*((struct tagPROCESSINFO **)v4 + 54), (__int64)a1);
  HMMarkObjectDestroy((__int64)a1);
  v143 = _HMPheFromObject((__int64)a1);
  *(_BYTE *)(v143 + 25) |= 2u;
  ProcessWindowStation = GetProcessWindowStation(0LL);
  v145 = (_QWORD *)ProcessWindowStation;
  if ( ProcessWindowStation )
  {
    if ( *(struct tagDESKTOP **)(ProcessWindowStation + 96) == a1 )
    {
      v146 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(ProcessWindowStation + 96));
      HMAssignmentUnlock((__int64)v146);
      v145[10] = 0LL;
    }
    if ( (struct tagDESKTOP *)v145[14] == a1 )
    {
      v147 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(v145 + 14));
      HMAssignmentUnlock((__int64)v147);
    }
    if ( (struct tagDESKTOP *)v145[13] == a1 )
    {
      v148 = EPOINTFIX::EPOINTFIX((EPOINTFIX *)(v145 + 13));
      HMAssignmentUnlock((__int64)v148);
    }
  }
  if ( tagWND::HasState((__int64)a1, 0x800000) )
  {
    _RemoveClipboardFormatListener(v150);
  }
  if ( ThreadUnlock1(v150, v149, v151) )
  {
    FreeClientOnWindowDestruction((__int64)a1, v152, v153);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      if ( *((_QWORD *)a1 + 18) )
      {
        DeleteProperties((__int64)a1);
        Win32FreePool(*((void **)a1 + 18));
        *((_QWORD *)a1 + 18) = 0LL;
      }
      v154 = safe_cast_fnid_to_PMENUWND((__int64)a1);
      v155 = v154;
      if ( v154 )
      {
        v156 = *(_QWORD *)(v154 + 16);
        if ( v156 )
        {
          SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(v176, v156);
          if ( (*(_DWORD *)SmartObjStackRefBase<tagPOPUPMENU>::operator->((__int64)v176) & 0x20000000) != 0 )
          {
            v158 = (_DWORD *)SmartObjStackRefBase<tagPOPUPMENU>::operator->((__int64)v176);
            *v158 &= ~0x40000000u;
          }
          else if ( (void *const)SmartObjStackRefBase<tagPOPUPMENU>::operator->((__int64)v176) == gpopupMenu )
          {
            gdwPUDFlags &= ~0x800000u;
            ClearStackReferences<tagPOPUPMENU>((__int64)gpopupMenu);
          }
          else
          {
            v157 = (__int64 *)SmartObjStackRefBase<tagPOPUPMENU>::operator->((__int64)v176);
            FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU,NSInstrumentation::CTypeIsolation<24576,96>>(v157);
            *(_QWORD *)(v155 + 16) = 0LL;
          }
          SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v176);
        }
      }
      v159 = (void *)*((_QWORD *)a1 + 35);
      if ( v159 )
      {
        Win32FreePool(v159);
        *((_QWORD *)a1 + 35) = 0LL;
      }
      LODWORD(v184) = 0;
      tagWND::RedirectedFieldcbWndServerExtra<unsigned int>::operator=((__int64)a1 + 316, &v184);
      --*((_DWORD *)v4 + 228);
      if ( !(unsigned int)Feature_Servicing_ImeRefcountingBugcheckHang__private_IsEnabledDeviceUsage()
        && tagWND::HasState((__int64)a1, 0x10000000) )
      {
        tagWND::RemoveState(v161, v160);
        --*((_DWORD *)v4 + 230);
      }
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v163 = *(_QWORD *)a1;
        v164 = (void *)ReferenceDwmApiPort(v162);
        DwmAsyncChildDestroy(v164, v163);
      }
      v165 = EPOINTFIX::EPOINTFIX((struct tagDESKTOP *)((char *)a1 + 104));
      v166 = UnlockPointer((__int64)v165);
      HMAssignmentUnlock(v166);
      PushW32ThreadLock(*((_QWORD *)a1 + 3), &v182, UserDereferenceObject);
      v167 = (void *)*((_QWORD *)a1 + 3);
      if ( v167 )
      {
        ObfReferenceObject(v167);
      }
      tagObjLock::LockUnInitializeThreadCreator((__int64)a1 + 56);
      HMFreeObject((__int64)a1);
      PopAndFreeW32ThreadLock((__int64)&v182);
    }
    else
    {
      v184 = 0LL;
      tagWND::RedirectedFieldlpfnWndProc<__int64 (*)(tagWND *,unsigned int,unsigned __int64,__int64)>::operator=(
        (__int64)a1 + 212,
        &v184);
      v169 = *((_QWORD *)a1 + 3);
      if ( v169 )
      {
        v170 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v169 + 40) + 56LL) + 16LL) + 432LL);
      }
      else
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v168);
        v170 = (__int64)CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
        {
          v170 = 0LL;
        }
      }
      ClassPtr = GetClassPtr(*(_WORD *)(gpsi + 910LL), v170, hModuleWin);
      tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)a1 + 17, *ClassPtr);
      v174 = SharedPointerBase<tagSBINFO>::operator unsigned __int64(v173);
      ++*(_DWORD *)(v174 + 72);
      SetWF(a1, 0x204u);
      ClrWF(a1, 0x220u);
      ClrWF(a1, 0xFC0u);
      SetWF(a1, 0xF00u);
      tagWND::SharedUserObjPointerFieldspmenu<tagMENU>::operator=((_QWORD *)a1 + 21);
    }
  }
  AtomicExecutionCheck::~AtomicExecutionCheck((AtomicExecutionCheck *)&v185);
}
