/*
 * XREFs of ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callers:
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     ?xxxTooltipHandleTimer@@YAHPEAUtagTOOLTIPWND@@I@Z
 *     NtUserSetParent
 *     xxxResetTooltip
 *     xxxSetBridgeWindowChild
 *     xxxSetModernAppWindow
 *     xxxSetWindowData
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@CAPEAV1@PEBUtagWND@@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     ?IsWindowShellCloaked@@YAHQEAUtagWND@@H@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAX@Z
 *     ?RemoveRecalcProperty@CRecalcProp@@CAXPEAUtagWND@@@Z
 *     ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     _ScreenToClient
 *     _SetDeferredDpiStateForWindowAndChildren
 *     CalcForegroundInsertAfter
 *     CalcWindowFullScreen
 *     ChangeRedirectionParentInDCEs
 *     DecomposeWindowIfNeeded
 *     GetStyleWindow
 *     HasMessageRootWindow
 *     LinkWindow
 *     PostShellHookMessagesEx
 *     RedirectDCEs
 *     ResetWindowTransform
 *     SetOrClrWF
 *     SetWindowSubtreeCoreWindowStatus
 *     UnlinkWindow
 *     UnredirectDCEs
 *     UserSetLastError
 *     ValidateNewParent
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxInheritWindowMonitor
 *     xxxSetWindowPos
 *     xxxTurnOffCompositing
 *     xxxWindowEvent
 *     zzzAttachThreadInput
 *     zzzEndDeferWinEventNotify
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

// write access to const memory has been detected, the output may be wrong!
struct tagWND *__fastcall xxxSetParentWorker(struct tagWND *a1, struct tagWND *a2, struct tagWND *a3, int a4)
{
  struct tagWND *v5; // rdi
  struct tagWND *v7; // r8
  struct tagWND *DesktopWindow; // r15
  struct tagWND *v9; // r13
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  int v16; // esi
  int v17; // eax
  __int64 StyleWindow; // rax
  __int64 v19; // r14
  _DWORD *v20; // r10
  int v21; // eax
  __int64 v22; // r10
  int v23; // edx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 *v26; // r12
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // r8d
  __int64 v32; // rdx
  int v33; // ecx
  struct tagWND *v34; // rcx
  int v35; // r8d
  int v36; // r9d
  struct tagFREELIST *v37; // rdi
  struct tagWND *v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  struct tagWND *v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  struct CRecalcProp *RecalcProperty; // rax
  int v48; // edx
  bool v49; // cf
  __int64 v50; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v52; // rdx
  int v53; // eax
  int v54; // ecx
  char v55; // dl
  char v56; // dl
  int v57; // [rsp+58h] [rbp-69h]
  int v58; // [rsp+5Ch] [rbp-65h] BYREF
  int v59; // [rsp+60h] [rbp-61h] BYREF
  int v60; // [rsp+64h] [rbp-5Dh]
  struct tagFREELIST *v61; // [rsp+68h] [rbp-59h]
  int v62; // [rsp+70h] [rbp-51h]
  __int128 v63; // [rsp+78h] [rbp-49h] BYREF
  __int64 v64; // [rsp+88h] [rbp-39h]
  __int64 v65; // [rsp+90h] [rbp-31h]
  __int128 v66; // [rsp+98h] [rbp-29h] BYREF
  __int128 v67; // [rsp+A8h] [rbp-19h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-9h]
  __int128 v69; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v70; // [rsp+D0h] [rbp+Fh]
  _QWORD v71[8]; // [rsp+D8h] [rbp+17h] BYREF
  char v72; // [rsp+128h] [rbp+67h] BYREF
  struct tagWND *v73; // [rsp+130h] [rbp+6Fh]
  int v74; // [rsp+140h] [rbp+7Fh]

  v74 = a4;
  v73 = a2;
  v61 = 0LL;
  v70 = 0LL;
  v68 = 0LL;
  v64 = 0LL;
  v58 = 0;
  v5 = 0LL;
  v57 = 5;
  v69 = 0LL;
  if ( a2 != (struct tagWND *)-3LL )
  {
    v5 = a2;
  }
  v67 = 0LL;
  v63 = 0LL;
  DesktopWindow = (struct tagWND *)GetDesktopWindow((__int64)a1);
  v9 = 0LL;
  v10 = *((_QWORD *)a1 + 3);
  if ( v10 )
  {
    v9 = *(struct tagWND **)(v10 + 104);
  }
  if ( a1 == DesktopWindow || a1 == v9 )
  {
    goto LABEL_109;
  }
  if ( !v5 )
  {
    v5 = DesktopWindow;
  }
  if ( v7 && (*((struct tagWND **)v7 + 13) != v5 || v7 == a1) )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 824LL);
  if ( (v11 & 0x30) == 0x10
    && (v11 & 0x200) == 0
    && (unsigned int)HasMessageRootWindow((__int64)a1)
    && !(unsigned int)HasMessageRootWindow((__int64)v5) )
  {
LABEL_109:
    v54 = 5;
LABEL_110:
    UserSetLastError(v54);
    return 0LL;
  }
  if ( v5 != DesktopWindow
    && v5 != v9
    && *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) == *(_QWORD *)(*((_QWORD *)v5 + 2) + 432LL)
    && (((unsigned __int8)*(_DWORD *)(*((_QWORD *)v5 + 5) + 288LL) ^ *(_BYTE *)(*((_QWORD *)a1 + 5) + 288LL)) & 0xF) != 0
    && !IsChildWindowDpiIsolationEnabled(a1, v5) )
  {
    TraceChildWindowDpiTelemetry((__int64)a1, (__int64)v5, 1);
    v54 = 5023;
    goto LABEL_110;
  }
  ThreadLock((__int64)v5, (__int64)&v67);
  if ( !(unsigned int)ValidateNewParent(a1, v5, 0LL)
    || (v15 = xxxShowWindowEx(a1, 0, 0),
        v13 = *((_QWORD *)a1 + 5),
        v16 = v15,
        v62 = v15,
        (*(_BYTE *)(v13 + 31) & 0x10) != 0) )
  {
LABEL_101:
    ThreadUnlock1(v13, v12, v14);
    return 0LL;
  }
  if ( (*(_DWORD *)(v13 + 232) & 2) != 0 )
  {
    DecomposeWindowIfNeeded(a1);
  }
  v17 = ValidateNewParent(a1, v5, 0LL);
  v13 = 0LL;
  if ( !v17 )
  {
    if ( v16 && *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
    {
      xxxShowWindowEx(a1, 1u, 0);
    }
    goto LABEL_101;
  }
  ++gdwDeferWinEvent;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v72);
  StyleWindow = GetStyleWindow((__int64)a1, 2848);
  v19 = *((_QWORD *)a1 + 13);
  v65 = StyleWindow;
  ThreadLock(v19, (__int64)&v69);
  v20 = (_DWORD *)*((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(*(_QWORD *)(v19 + 40) + 26LL) & 0x40) != 0 )
  {
    v21 = v20[24];
  }
  else
  {
    v21 = v20[22];
  }
  v59 = v21;
  v60 = v20[23];
  ScreenToClient(v19, &v59);
  if ( *(_DWORD *)(v22 + 236) != 1 )
  {
    if ( v5 != DesktopWindow && v5 != v9 )
    {
      goto LABEL_24;
    }
    SetOrClrWF(1, a1, 0x808u, 1);
  }
  if ( v5 == DesktopWindow )
  {
    if ( (struct tagWND *)v19 == DesktopWindow )
    {
      goto LABEL_25;
    }
    if ( (unsigned int)IsWindowShellCloaked((struct tagWND *const)v19, 0) )
    {
      LODWORD(v63) = 1;
      zzzSetWindowCompositionCloak(a1, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v63, 2u);
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v50);
    v52 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v52 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( (*(_DWORD *)(v52 + 824) & 0x30) == 0x10 && (GetWindowCloakState(a1) & 1) != 0 )
    {
      LODWORD(v63) = 0;
      zzzSetWindowCompositionCloak(a1, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v63, 1u);
    }
    v53 = *((_DWORD *)a1 + 80);
    if ( (v53 & 0x400) != 0 )
    {
      *((_DWORD *)a1 + 80) = v53 & 0xFFFFFBFF;
      PostShellHookMessagesEx(0x36u, *(_QWORD *)a1, 0LL);
    }
    v48 = 3;
    goto LABEL_80;
  }
LABEL_24:
  if ( (struct tagWND *)v19 == DesktopWindow )
  {
    if ( (unsigned int)IsWindowShellCloaked(a1, 1) )
    {
      LODWORD(v63) = 0;
      zzzSetWindowCompositionCloak(a1, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v63, 2u);
    }
    ResetWindowTransform((__int64)a1);
    RecalcProperty = CRecalcProp::GetRecalcProperty(a1);
    if ( RecalcProperty )
    {
      if ( *((_DWORD *)RecalcProperty + 6) == 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v55 = 0;
        }
        if ( v55 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v55,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            70,
            4u,
            7u,
            0x46u,
            (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
            *(_QWORD *)a1);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v56 = 0;
        }
        if ( v56 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v56,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            71,
            4u,
            7u,
            0x47u,
            (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
            *(_QWORD *)a1);
        }
        CRecalcProp::RemoveRecalcProperty(a1);
      }
    }
    v48 = 4;
LABEL_80:
    WindowMargins::CheckForChanges(a1, v48);
  }
LABEL_25:
  UnlinkWindow((__int64)a1, (__int64 *)v19);
  v66 = *(_OWORD *)LockPointer(v71, (__int64)a1 + 104, (__int64)v5);
  HMAssignmentLock((__int64)&v66, 0LL);
  if ( !v5 || (v23 = 1, (*((_DWORD *)v5 + 80) & 0x1000) == 0) )
  {
    v23 = 0;
  }
  SetWindowSubtreeCoreWindowStatus((__int64)a1, v23);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
  {
    v24 = *((_QWORD *)a1 + 15);
    if ( v24 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v24 + 40) + 24LL) & 8) != 0 )
      {
        SetOrClrWF(1, a1, 0x808u, 1);
      }
    }
  }
  if ( v5 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) == 0 )
  {
    CalcWindowFullScreen(a1);
    a3 = CalcForegroundInsertAfter(a1);
  }
  LinkWindow(a1, a3, (__int64 *)v5);
  if ( v73 == (struct tagWND *)-3LL && !(unsigned int)IsWindowShellCloaked(a1, 1) )
  {
    LODWORD(v63) = 1;
    zzzSetWindowCompositionCloak(a1, (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v63, 2u);
  }
  v25 = GetStyleWindow((__int64)a1, 2848);
  if ( v65 )
  {
    if ( v25 )
    {
      if ( v65 != v25 )
      {
        ChangeRedirectionParentInDCEs(a1, 1);
      }
    }
    else
    {
      UnredirectDCEs(a1);
    }
  }
  else if ( v25 )
  {
    RedirectDCEs((__int64)a1);
  }
  if ( v5 == (struct tagWND *)GetDesktopWindow((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4) == 0 )
  {
    SetOrClrWF(1, a1, 0xF04u, 1);
    zzzLockDisplayAreaAndInvalidateDCCache((__int64)a1, 1, 0LL);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    v26 = (__int64 *)((char *)a1 + 104);
    if ( *((_QWORD *)a1 + 13) != GetDesktopWindow((__int64)a1) )
    {
      v27 = *((_QWORD *)a1 + 2);
      v28 = *(_QWORD *)(v19 + 16);
      if ( v27 != v28 )
      {
        zzzAttachThreadInput(v27, v28, 0);
      }
    }
    if ( v5 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
    {
      v29 = *((_QWORD *)a1 + 2);
      v30 = *((_QWORD *)v5 + 2);
      if ( v29 != v30 )
      {
        v49 = v74 != 0;
        v74 = -v74;
        zzzAttachThreadInput(v29, v30, v49 ? -32767 : 1);
      }
    }
  }
  else
  {
    v26 = (__int64 *)((char *)a1 + 104);
  }
  if ( v5 == v9 || (struct tagWND *)v19 == v9 )
  {
    v31 = 21;
    v57 = 21;
  }
  else
  {
    v31 = 5;
  }
  if ( _bittest((const signed __int32 *)(v19 + 320), 0x13u) || _bittest((const signed __int32 *)a1 + 80, 0x13u) )
  {
    v32 = *((_QWORD *)a1 + 5);
    v33 = *(_DWORD *)(v32 + 288);
    if ( (v33 & 0xF) == 2 && (v33 & 0xF0) == 0x10 )
    {
      *((_DWORD *)a1 + 80) &= ~0x80000u;
    }
    *(_DWORD *)(v32 + 232) &= ~0x400u;
    v57 = v31 | 0x20;
  }
  if ( !IsTopLevelWindow((__int64)a1) && v5 )
  {
    LOBYTE(v36) = *(_WORD *)(*((_QWORD *)v5 + 5) + 286LL) != (unsigned __int16)v35;
  }
  SetDeferredDpiStateForWindowAndChildren(v34, v36, v35);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v72);
  zzzEndDeferWinEventNotify();
  if ( GetStyleWindow(*v26, 2818) )
  {
    xxxTurnOffCompositing((ShellWindowManagement **)a1, 0);
  }
  xxxWindowEvent(0x800Fu, a1, 0, 0, 1);
  if ( !v5 || (struct tagWND *)v19 == DesktopWindow || v5 == DesktopWindow )
  {
    v37 = 0LL;
    goto LABEL_61;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v19 + 40) + 256LL) == *(_QWORD *)(*((_QWORD *)v5 + 5) + 256LL) )
  {
    v37 = v61;
LABEL_61:
    xxxSetWindowPos(a1, 0LL, v59, v60, 0, 0, v57);
    goto LABEL_62;
  }
  v37 = BuildWindowListWithDpiBoundaryInfo(a1, (struct tagWND *)v19, 0LL, &v58);
  if ( !v58 )
  {
    goto LABEL_61;
  }
LABEL_62:
  v38 = (struct tagWND *)*v26;
  if ( !*v26
    || (((unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) ^ *(_BYTE *)(*((_QWORD *)v38 + 5) + 288LL)) & 0xF) == 0
    || v38 == DesktopWindow
    || v38 == v9
    || IsChildWindowDpiIsolationEnabled(a1, v38) )
  {
    xxxInheritWindowMonitor(a1, 0LL, 0);
  }
  else
  {
    xxxForceUpdateProcessDpiAwarenessContext(a1, *(_DWORD *)(*(_QWORD *)(*v26 + 40) + 288LL));
  }
  if ( v37 )
  {
    xxxUpdateWindowPositionsForDpiBoundaryChange(v37, v39, v41);
    FreeListFree(v37);
  }
  if ( v62 )
  {
    xxxShowWindowEx(a1, 1u, 0);
  }
  v42 = (struct tagWND *)ThreadUnlock1(v40, v39, v41);
  ThreadUnlock1(v44, v43, v45);
  return v42;
}
