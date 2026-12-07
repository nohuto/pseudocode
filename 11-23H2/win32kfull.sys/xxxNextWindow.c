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
  BOOL v6; // r12d
  __int64 NonChildAncestor; // rsi
  struct tagWND *v8; // r14
  unsigned __int64 *v9; // r14
  __int64 v10; // rcx
  struct tagWND *inited; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 *NextQueueWindow; // rbx
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 Window; // r12
  __int64 ThreadWin32Thread; // rax
  struct tagSwitchWndInfo *v32; // rsi
  __int64 v33; // rax
  HWND v34; // rcx
  __int64 v35; // rdx
  struct tagWND *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  HWND v41; // rcx
  struct tagSwitchWndInfo *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rsi
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rax
  const struct tagWND *v53; // rdx
  __int64 v54; // r8
  unsigned int v55; // r8d
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  HWND *v62; // [rsp+90h] [rbp-80h] BYREF
  __int64 v63; // [rsp+98h] [rbp-78h]
  void *v64; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-68h]
  __int64 v66; // [rsp+B0h] [rbp-60h]
  __int64 v67; // [rsp+C0h] [rbp-50h] BYREF
  __int128 v68; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v69; // [rsp+D8h] [rbp-38h]
  __int128 v70; // [rsp+E0h] [rbp-30h] BYREF
  __int64 v71; // [rsp+F0h] [rbp-20h]
  __int128 v72; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v73; // [rsp+108h] [rbp-8h]
  __int128 v74; // [rsp+110h] [rbp+0h] BYREF
  __int64 v75; // [rsp+120h] [rbp+10h]
  _QWORD v76[9]; // [rsp+128h] [rbp+18h] BYREF
  BOOL v78; // [rsp+190h] [rbp+80h]
  struct tagSwitchWndInfo *v79; // [rsp+198h] [rbp+88h] BYREF

  v2 = 0LL;
  v69 = 0LL;
  v73 = 0LL;
  v71 = 0LL;
  result = gptiCurrent;
  v76[2] = 0LL;
  v79 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v72 = 0LL;
  v70 = 0LL;
  if ( a1 )
  {
    v6 = _GetAsyncKeyState(16) < 0;
    v78 = v6;
    result = GetNonChildAncestor(*(_QWORD *)(a1 + 120));
    NonChildAncestor = result;
    if ( a2 == 9 )
    {
      v8 = (struct tagWND *)gspwndAltTab;
      if ( gspwndAltTab )
      {
        v75 = 0LL;
        v41 = gspwndAltTab;
        *(_QWORD *)&v74 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v74;
        *((_QWORD *)&v74 + 1) = v8;
        HMLockObject((__int64)v41);
        do
        {
          v42 = Getpswi(v8);
          v46 = 0LL;
          v79 = v42;
          if ( !v42 )
          {
            result = ThreadUnlock1(v44, v43, v45);
            goto LABEL_39;
          }
          v47 = xxxMoveSwitchWndHilite(v8, v42, v6);
          if ( v2 )
          {
            if ( v2 == v47 )
            {
              break;
            }
          }
          else
          {
            v2 = v47;
          }
          v46 = HMValidateHandleNoSecure(v47, 1);
        }
        while ( !v46 );
        ThreadUnlock1(v49, v48, v50);
        v65 = v46;
        v64 = &gspwndActivate;
        HMAssignmentLock((__int64)&v64, 0LL);
        result = 0LL;
        if ( !gspwndActivate )
        {
          return xxxCancelCoolSwitch();
        }
      }
      else
      {
        v74 = 0LL;
        v75 = 0LL;
        ForceResetMouseButtonsDownState();
        v63 = *(_QWORD *)(a1 + 128);
        v62 = (HWND *)&gspwndActivate;
        HMAssignmentLock((__int64)&v62, 0LL);
        if ( gspwndActivate
          || (v62 = (HWND *)&gspwndActivate,
              v63 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL) + 112LL),
              result = HMAssignmentLock((__int64)&v62, 0LL),
              gspwndActivate) )
        {
          *(_QWORD *)&v68 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v68;
          *((_QWORD *)&v68 + 1) = NonChildAncestor;
          if ( NonChildAncestor )
          {
            HMLockObject(NonChildAncestor);
          }
          v9 = (unsigned __int64 *)gspwndActivate;
          *(_QWORD *)&v70 = *(_QWORD *)(gptiCurrent + 424LL);
          v10 = gspwndActivate;
          *(_QWORD *)(gptiCurrent + 424LL) = &v70;
          *((_QWORD *)&v70 + 1) = v10;
          HMLockObject(v10);
          xxxSendTransformableMessageTimeout(v9, 0x1Fu, 0LL, 0LL, 2u, 0x64u, (unsigned __int64 *)&v67, 1, 0);
          inited = InitSwitchWndInfo(&v79, (struct tagWND *)v9, v6);
          v14 = *(_QWORD *)(gptiCurrent + 424LL);
          NextQueueWindow = (__int64 *)inited;
          *(_QWORD *)&v72 = v14;
          *(_QWORD *)(gptiCurrent + 424LL) = &v72;
          *((_QWORD *)&v72 + 1) = inited;
          if ( inited )
          {
            HMLockObject((__int64)inited);
          }
          if ( v79 )
          {
            v16 = 0;
            if ( !NextQueueWindow )
            {
              RemoveSwitchWindowInfo(&v79);
              ThreadUnlock1(v18, v17, v19);
              ThreadUnlock1(v21, v20, v22);
              ThreadUnlock1(v24, v23, v25);
              return HMAssignmentUnlock((__int64)&gspwndActivate);
            }
            PushW32ThreadLock((__int64)&v79, &v74, (__int64)RemoveSwitchWindowInfo);
            *((_DWORD *)v79 + 27) = 0;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1956);
            CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v26);
            if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
            {
              v29 = PsGetCurrentProcessWin32Process(v28);
              if ( v29 )
              {
                v29 &= -(__int64)(*(_QWORD *)v29 != 0LL);
              }
              if ( (unsigned int)IsImmersiveAppRestricted(v29) )
              {
                v16 = 1;
              }
            }
            SmartObjStackRefBase<tagMENU>::Init(&v64, 0LL);
            v66 = 0LL;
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
                       (__int64)&v64,
                       0LL,
                       0LL,
                       2,
                       0x400u,
                       v16,
                       0LL);
            SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v64);
            if ( gspwndAltTab )
            {
              PostMessage((unsigned __int64)gspwndAltTab, 16LL, 0LL, 0LL);
            }
            v63 = Window;
            v62 = &gspwndAltTab;
            HMAssignmentLock((__int64)&v62, 0LL);
            ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
            *(_QWORD *)(ThreadWin32Thread + 16) = v74;
            if ( gspwndAltTab )
            {
              v32 = v79;
              v33 = safe_cast_fnid_to_PSWITCHWND((__int64)gspwndAltTab);
              if ( v33 )
              {
                *(_QWORD *)(v33 + 8) = v32;
              }
              v64 = &gspwndActivate;
              v65 = (__int64)NextQueueWindow;
              HMAssignmentLock((__int64)&v64, 0LL);
              if ( (*(_DWORD *)(gptiCurrent + 496LL) & 4) != 0 )
              {
                xxxSetThreadDesktop(0LL, grpdeskRitInput);
              }
              v34 = gspwndAltTab;
              v76[0] = *(_QWORD *)(gptiCurrent + 424LL);
              *(_QWORD *)(gptiCurrent + 424LL) = v76;
              v76[1] = v34;
              HMLockObject((__int64)v34);
              xxxShowSwitchWindow(v36, v35, v37);
              ThreadUnlock1(v39, v38, v40);
              goto LABEL_67;
            }
            RemoveSwitchWindowInfo(&v79);
            v6 = v78;
            goto LABEL_48;
          }
LABEL_47:
          if ( !NextQueueWindow )
          {
LABEL_67:
            ThreadUnlock1(v14, v12, v13);
            ThreadUnlock1(v57, v56, v58);
            return ThreadUnlock1(v60, v59, v61);
          }
LABEL_48:
          if ( NonChildAncestor )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 31LL) & 0xC0) != 0x40 )
            {
              v51 = *(_QWORD *)(NonChildAncestor + 168);
              if ( v51 )
              {
                *(_DWORD *)(*(_QWORD *)(v51 + 40) + 40LL) &= ~4u;
              }
            }
          }
          if ( !v6 && (*(_BYTE *)(v9[5] + 24) & 8) == 0 )
          {
            xxxSetWindowPos((struct tagWND *)v9, (__int64 *)1, 0, 0, 0, 0, 25619);
          }
          if ( (*(_BYTE *)(NextQueueWindow[5] + 31) & 0xC0) != 0x40 )
          {
            v52 = NextQueueWindow[21];
            if ( v52 )
            {
              *(_DWORD *)(*(_QWORD *)(v52 + 40) + 40LL) |= 4u;
            }
          }
          if ( gpqForeground == *(_QWORD *)(NextQueueWindow[2] + 440) )
          {
            if ( (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage() )
            {
              ResetForegroundQueue(0, (__int64)v53, v54);
            }
            else
            {
              SetNewForegroundQueue(0LL, v53, v54);
            }
          }
          CInputGlobals::SetPtiLastWoken(gpInputGlobals, NextQueueWindow[2], 0LL);
          v55 = 18;
          if ( a2 != 9 )
          {
            v55 = 2;
          }
          xxxSetForegroundWindow2((__int64)NextQueueWindow, 0LL, v55);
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
        v9 = *(unsigned __int64 **)(a1 + 128);
        if ( v9
          || (result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 464LL) + 8LL),
              (v9 = *(unsigned __int64 **)(*(_QWORD *)(result + 24) + 112LL)) != 0LL) )
        {
          NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(a1 + 120));
          *(_QWORD *)&v68 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v68;
          *((_QWORD *)&v68 + 1) = NonChildAncestor;
          if ( NonChildAncestor )
          {
            HMLockObject(NonChildAncestor);
          }
          *(_QWORD *)&v70 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v70;
          *((_QWORD *)&v70 + 1) = v9;
          HMLockObject((__int64)v9);
          xxxSendTransformableMessageTimeout(v9, 0x1Fu, 0LL, 0LL, 2u, 0x64u, (unsigned __int64 *)&v67, 1, 0);
          NextQueueWindow = (__int64 *)GetNextQueueWindow((__int64)v9, v6, 1);
          *(_QWORD *)&v72 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v72;
          *((_QWORD *)&v72 + 1) = NextQueueWindow;
          if ( NextQueueWindow )
          {
            HMLockObject((__int64)NextQueueWindow);
          }
          if ( NextQueueWindow == (__int64 *)v9 )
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
