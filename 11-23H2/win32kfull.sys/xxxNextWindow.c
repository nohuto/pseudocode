/*
 * XREFs of xxxNextWindow
 * Callers:
 *     EditionHandleAndPostKeyEvent
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ?Getpswi@@YAPEAUtagSwitchWndInfo@@PEAUtagWND@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?xxxMoveSwitchWndHilite@@YAPEAUHWND__@@PEAUtagWND@@PEAUtagSwitchWndInfo@@H@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxShowSwitchWindow@@YAHPEAUtagWND@@@Z
 *     _GetNextQueueWindow
 *     _PostMessage
 *     Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage
 *     GetNonChildAncestor
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PushW32ThreadLock
 *     RemoveSwitchWindowInfo
 *     safe_cast_fnid_to_PSWITCHWND
 *     SetNewForegroundQueue
 *     W32GetThreadWin32Thread
 *     xxxCancelCoolSwitch
 *     xxxCreateWindowEx
 *     xxxSendTransformableMessageTimeout
 *     xxxSetThreadDesktop
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxNextWindow(__int64 a1, int a2)
{
  __int64 v2; // r15
  __int64 result; // rax
  SHORT AsyncKeyState; // ax
  _BOOL8 v7; // r12
  __int64 NonChildAncestor; // rsi
  struct tagWND *v9; // r14
  unsigned __int64 *v10; // r14
  __int64 v11; // rcx
  struct tagWND *inited; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 *NextQueueWindow; // rbx
  int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 Window; // r12
  __int64 ThreadWin32Thread; // rax
  struct tagSwitchWndInfo *v33; // rsi
  __int64 v34; // rax
  HWND v35; // rcx
  __int64 v36; // rdx
  struct tagWND *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  HWND v42; // rcx
  struct tagSwitchWndInfo *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rsi
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rax
  const struct tagWND *v54; // rdx
  __int64 v55; // r8
  unsigned int v56; // r8d
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  HWND *v63; // [rsp+90h] [rbp-80h] BYREF
  __int64 v64; // [rsp+98h] [rbp-78h]
  void *v65; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-68h]
  __int64 v67; // [rsp+B0h] [rbp-60h]
  __int64 v68; // [rsp+C0h] [rbp-50h] BYREF
  __int128 v69; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v70; // [rsp+D8h] [rbp-38h]
  __int128 v71; // [rsp+E0h] [rbp-30h] BYREF
  __int64 v72; // [rsp+F0h] [rbp-20h]
  __int128 v73; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v74; // [rsp+108h] [rbp-8h]
  __int128 v75; // [rsp+110h] [rbp+0h] BYREF
  __int64 v76; // [rsp+120h] [rbp+10h]
  _QWORD v77[9]; // [rsp+128h] [rbp+18h] BYREF
  BOOL v79; // [rsp+190h] [rbp+80h]
  struct tagSwitchWndInfo *v80; // [rsp+198h] [rbp+88h] BYREF

  v2 = 0LL;
  v70 = 0LL;
  v74 = 0LL;
  v72 = 0LL;
  result = gptiCurrent;
  v77[2] = 0LL;
  v80 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v73 = 0LL;
  v71 = 0LL;
  if ( a1 )
  {
    AsyncKeyState = _GetAsyncKeyState(16);
    v7 = AsyncKeyState < 0;
    v79 = AsyncKeyState < 0;
    result = GetNonChildAncestor(*(_QWORD *)(a1 + 120));
    NonChildAncestor = result;
    if ( a2 == 9 )
    {
      v9 = (struct tagWND *)gspwndAltTab;
      if ( gspwndAltTab )
      {
        v76 = 0LL;
        v42 = gspwndAltTab;
        *(_QWORD *)&v75 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v75;
        *((_QWORD *)&v75 + 1) = v9;
        HMLockObject((__int64)v42);
        do
        {
          v43 = Getpswi(v9);
          v47 = 0LL;
          v80 = v43;
          if ( !v43 )
          {
            result = ThreadUnlock1(v45, v44, v46);
            goto LABEL_39;
          }
          v48 = xxxMoveSwitchWndHilite(v9, v43, v7);
          if ( v2 )
          {
            if ( v2 == v48 )
            {
              break;
            }
          }
          else
          {
            v2 = v48;
          }
          v47 = HMValidateHandleNoSecure(v48, 1);
        }
        while ( !v47 );
        ThreadUnlock1(v50, v49, v51);
        v66 = v47;
        v65 = &gspwndActivate;
        HMAssignmentLock((__int64)&v65, 0LL);
        result = 0LL;
        if ( !gspwndActivate )
        {
          return xxxCancelCoolSwitch();
        }
      }
      else
      {
        v75 = 0LL;
        v76 = 0LL;
        ForceResetMouseButtonsDownState();
        v64 = *(_QWORD *)(a1 + 128);
        v63 = (HWND *)&gspwndActivate;
        HMAssignmentLock((__int64)&v63, 0LL);
        if ( gspwndActivate
          || (v63 = (HWND *)&gspwndActivate,
              v64 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL) + 112LL),
              result = HMAssignmentLock((__int64)&v63, 0LL),
              gspwndActivate) )
        {
          *(_QWORD *)&v69 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v69;
          *((_QWORD *)&v69 + 1) = NonChildAncestor;
          if ( NonChildAncestor )
          {
            HMLockObject(NonChildAncestor);
          }
          v10 = (unsigned __int64 *)gspwndActivate;
          *(_QWORD *)&v71 = *(_QWORD *)(gptiCurrent + 424LL);
          v11 = gspwndActivate;
          *(_QWORD *)(gptiCurrent + 424LL) = &v71;
          *((_QWORD *)&v71 + 1) = v11;
          HMLockObject(v11);
          xxxSendTransformableMessageTimeout(v10, 0x1Fu, 0LL, 0LL, 2u, 0x64u, (unsigned __int64 *)&v68, 1, 0);
          inited = InitSwitchWndInfo(&v80, (struct tagWND *)v10, v7);
          v15 = *(_QWORD *)(gptiCurrent + 424LL);
          NextQueueWindow = (__int64 *)inited;
          *(_QWORD *)&v73 = v15;
          *(_QWORD *)(gptiCurrent + 424LL) = &v73;
          *((_QWORD *)&v73 + 1) = inited;
          if ( inited )
          {
            HMLockObject((__int64)inited);
          }
          if ( v80 )
          {
            v17 = 0;
            if ( !NextQueueWindow )
            {
              RemoveSwitchWindowInfo(&v80);
              ThreadUnlock1(v19, v18, v20);
              ThreadUnlock1(v22, v21, v23);
              ThreadUnlock1(v25, v24, v26);
              return HMAssignmentUnlock((__int64)&gspwndActivate);
            }
            PushW32ThreadLock((__int64)&v80, &v75, (__int64)RemoveSwitchWindowInfo);
            *((_DWORD *)v80 + 27) = 0;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1956);
            CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v27);
            if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
            {
              v30 = PsGetCurrentProcessWin32Process(v29);
              if ( v30 )
              {
                v30 &= -(__int64)(*(_QWORD *)v30 != 0LL);
              }
              if ( (unsigned int)IsImmersiveAppRestricted(v30) )
              {
                v17 = 1;
              }
            }
            SmartObjStackRefBase<tagMENU>::Init(&v65, 0LL);
            v67 = 0LL;
            Window = xxxCreateWindowEx(
                       385,
                       32771LL,
                       32771LL,
                       0LL,
                       0x88800000,
                       0,
                       0,
                       0xAu,
                       0xAu,
                       0LL,
                       (__int64)&v65,
                       0LL,
                       0LL,
                       2,
                       0x400u,
                       v17,
                       0LL);
            SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v65);
            if ( gspwndAltTab )
            {
              PostMessage((struct tagWND *)gspwndAltTab, 0x10u, 0LL, 0LL);
            }
            v64 = Window;
            v63 = &gspwndAltTab;
            HMAssignmentLock((__int64)&v63, 0LL);
            ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
            *(_QWORD *)(ThreadWin32Thread + 16) = v75;
            if ( gspwndAltTab )
            {
              v33 = v80;
              v34 = safe_cast_fnid_to_PSWITCHWND((__int64)gspwndAltTab);
              if ( v34 )
              {
                *(_QWORD *)(v34 + 8) = v33;
              }
              v65 = &gspwndActivate;
              v66 = (__int64)NextQueueWindow;
              HMAssignmentLock((__int64)&v65, 0LL);
              if ( (*(_DWORD *)(gptiCurrent + 496LL) & 4) != 0 )
              {
                xxxSetThreadDesktop(0LL, grpdeskRitInput);
              }
              v35 = gspwndAltTab;
              v77[0] = *(_QWORD *)(gptiCurrent + 424LL);
              *(_QWORD *)(gptiCurrent + 424LL) = v77;
              v77[1] = v35;
              HMLockObject((__int64)v35);
              xxxShowSwitchWindow(v37, v36, v38);
              ThreadUnlock1(v40, v39, v41);
              goto LABEL_67;
            }
            RemoveSwitchWindowInfo(&v80);
            LODWORD(v7) = v79;
            goto LABEL_48;
          }
LABEL_47:
          if ( !NextQueueWindow )
          {
LABEL_67:
            ThreadUnlock1(v15, v13, v14);
            ThreadUnlock1(v58, v57, v59);
            return ThreadUnlock1(v61, v60, v62);
          }
LABEL_48:
          if ( NonChildAncestor )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 31LL) & 0xC0) != 0x40 )
            {
              v52 = *(_QWORD *)(NonChildAncestor + 168);
              if ( v52 )
              {
                *(_DWORD *)(*(_QWORD *)(v52 + 40) + 40LL) &= ~4u;
              }
            }
          }
          if ( !v7 && (*(_BYTE *)(v10[5] + 24) & 8) == 0 )
          {
            xxxSetWindowPos((struct tagWND *)v10, (__int64 *)1, 0, 0, 0, 0, 25619);
          }
          if ( (*(_BYTE *)(NextQueueWindow[5] + 31) & 0xC0) != 0x40 )
          {
            v53 = NextQueueWindow[21];
            if ( v53 )
            {
              *(_DWORD *)(*(_QWORD *)(v53 + 40) + 40LL) |= 4u;
            }
          }
          if ( gpqForeground == *(_QWORD *)(NextQueueWindow[2] + 440) )
          {
            if ( (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage() )
            {
              ResetForegroundQueue(0, (__int64)v54, v55);
            }
            else
            {
              SetNewForegroundQueue(0LL, v54, v55);
            }
          }
          CInputGlobals::SetPtiLastWoken(gpInputGlobals, NextQueueWindow[2], 0LL);
          v56 = 18;
          if ( a2 != 9 )
          {
            v56 = 2;
          }
          xxxSetForegroundWindow2((__int64)NextQueueWindow, 0LL, v56);
          if ( a2 == 9 && (*(_BYTE *)(NextQueueWindow[5] + 31) & 0x40) != 0 )
          {
            xxxSetWindowPos((struct tagWND *)NextQueueWindow, 0LL, 0, 0, 0, 0, 16387);
          }
          goto LABEL_67;
        }
      }
    }
    else
    {
      if ( a2 != 27 )
      {
        return result;
      }
LABEL_39:
      if ( (*(_DWORD *)(a1 + 396) & 0x4000000) == 0 )
      {
        v10 = *(unsigned __int64 **)(a1 + 128);
        if ( v10
          || (result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 464LL) + 8LL),
              (v10 = *(unsigned __int64 **)(*(_QWORD *)(result + 24) + 112LL)) != 0LL) )
        {
          NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(a1 + 120));
          *(_QWORD *)&v69 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v69;
          *((_QWORD *)&v69 + 1) = NonChildAncestor;
          if ( NonChildAncestor )
          {
            HMLockObject(NonChildAncestor);
          }
          *(_QWORD *)&v71 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v71;
          *((_QWORD *)&v71 + 1) = v10;
          HMLockObject((__int64)v10);
          xxxSendTransformableMessageTimeout(v10, 0x1Fu, 0LL, 0LL, 2u, 0x64u, (unsigned __int64 *)&v68, 1, 0);
          NextQueueWindow = (__int64 *)GetNextQueueWindow((__int64)v10, v7, 1);
          *(_QWORD *)&v73 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v73;
          *((_QWORD *)&v73 + 1) = NextQueueWindow;
          if ( NextQueueWindow )
          {
            HMLockObject((__int64)NextQueueWindow);
          }
          if ( NextQueueWindow == (__int64 *)v10 )
          {
            goto LABEL_67;
          }
          goto LABEL_47;
        }
      }
    }
  }
  return result;
}
