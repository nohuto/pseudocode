/*
 * XREFs of xxxProcessEventMessage
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxEndGetWidnowTrackInfoAsync@@YAXPEAUtagWND@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxProcessRecalcForThread@DesktopRecalc@@YAXXZ
 *     ?xxxProcessRecalcForWindow@DesktopRecalc@@YAXPEAUHWND__@@@Z
 *     ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 *     ?xxxTooltipQeventHandler@@YAXPEAUtagMSG@@@Z
 *     __security_check_cookie
 *     _PostThreadMessage
 *     _PostTransformableMessage
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     PostMousePointerLeaveAndCleanup
 *     PostShellHookMessagesEx
 *     RtlInitLargeUnicodeString
 *     safe_cast_fnid_to_PTOOLTIPWND
 *     SetVisible
 *     SetWakeBit
 *     xxxCancelMouseMoveTracking
 *     xxxClientBroadcastThemeChange
 *     xxxClientUpdateDpi
 *     xxxDestroyWindow
 *     xxxDoDeferredPointerActivate
 *     xxxFreeWindow
 *     xxxProcessNotifyWinEvent
 *     xxxProcessSetWindowPosEvent
 *     xxxProcessTSFEvent
 *     xxxResetTooltip
 *     xxxSendMessage
 *     xxxSendShutdownData
 *     xxxSoundSentry
 */

__int64 __fastcall xxxProcessEventMessage(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 *ThreadWin32Thread; // rax
  struct tagQMSG *v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  __int64 *v9; // rax
  struct tagDESKTOP *v10; // rbx
  __int64 v11; // rax
  struct tagWND *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int DLT; // eax
  __int64 DomainLockRef; // rax
  _BYTE *v18; // rbx
  int v19; // esi
  tagDomLock *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  struct tagWND *v26; // rax
  __int64 v27; // rsi
  __int128 *v28; // rbx
  unsigned int v29; // r12d
  __int64 v30; // r13
  __int64 v31; // r14
  __int64 *v32; // r15
  struct tagWND *v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned __int16 v37; // r14
  __int64 v38; // rax
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 result; // rax
  struct tagINPUT_MESSAGE_SOURCE *v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // r8
  struct tagINPUT_MESSAGE_SOURCE v45; // rcx
  int v46; // r8d
  unsigned int v47; // edx
  __int64 v48; // rcx
  __int64 v49; // rbx
  HWND v50; // r14
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 *v54; // rax
  struct tagTOOLTIPWND *v55; // rbx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // eax
  unsigned int v61; // ebx
  int v62; // edi
  unsigned __int64 *v63; // r14
  __int64 *v64; // rcx
  int v65; // ebx
  int IsEnabledDeviceUsage; // eax
  struct tagINPUT_MESSAGE_SOURCE *v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  struct tagINPUT_MESSAGE_SOURCE *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  ShellWindowManagement **v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  DesktopRecalc *v84; // rcx
  __int64 v85; // rbx
  struct tagWND *v86; // rax
  __int64 v87; // rbx
  struct tagWND *v88; // rbx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  struct tagINPUT_MESSAGE_SOURCE *v92[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v93; // [rsp+58h] [rbp-B0h]
  __int128 v94; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v95[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v96; // [rsp+88h] [rbp-80h] BYREF
  __int64 v97; // [rsp+98h] [rbp-70h]
  char v98; // [rsp+A0h] [rbp-68h]
  __int64 v99; // [rsp+A8h] [rbp-60h]
  char v100; // [rsp+B0h] [rbp-58h]
  _WORD v101[264]; // [rsp+B8h] [rbp-50h] BYREF

  v93 = 0LL;
  *(_OWORD *)v92 = 0LL;
  v3 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v3 = *ThreadWin32Thread;
  }
  v95[0] = *(_QWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 16) = v95;
  v7 = *(_QWORD *)(a1 + 440);
  v95[2] = CleanEventMessage;
  v8 = *(_DWORD *)(a2 + 96) - 1;
  v95[1] = a2;
  switch ( v8 )
  {
    case 0:
      v11 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v12 = (struct tagWND *)v11;
      if ( v11 && *(char *)(*(_QWORD *)(v11 + 40) + 20LL) >= 0 )
      {
        v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v92;
        v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v11;
        HMLockObject(v11);
        xxxProcessShowWindowEvent(v12, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
        ThreadUnlock1(v14, v13, v15);
      }
      goto LABEL_60;
    case 1:
      v22 = *(_QWORD *)(v7 + 112);
      if ( v22 )
      {
        v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v92;
        v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v22;
        HMLockObject(v22);
        xxxSendMessage(*(unsigned __int64 **)(v7 + 112), 0x1Fu, 0LL, 0LL);
        ThreadUnlock1(v24, v23, v25);
        SetWakeBit(a1, 2u);
      }
      goto LABEL_60;
    case 2:
      xxxProcessSetWindowPosEvent(*(_QWORD *)(a2 + 32));
      goto LABEL_60;
    case 3:
      ProcessUpdateKeyStateEvent(v7, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 32) + 64LL);
      goto LABEL_60;
    case 4:
      xxxDeactivate(a1, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 72));
      goto LABEL_60;
    case 5:
      xxxProcessActivationEvent((const struct tagQMSG *)a2);
      goto LABEL_60;
    case 6:
      v26 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v26 )
      {
        PostTransformableMessage(v26, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 1);
      }
      goto LABEL_60;
    case 7:
      v9 = (__int64 *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 32), 1);
      v10 = (struct tagDESKTOP *)v9;
      if ( v9 )
      {
        if ( *(char *)(v9[5] + 19) < 0 )
        {
          v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
          *(_QWORD *)(a1 + 424) = v92;
          v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v9;
          HMLockObject((__int64)v9);
          xxxFreeWindow(v10, (__int64)v92);
        }
        else
        {
          xxxDestroyWindow(v9);
        }
      }
      goto LABEL_60;
    case 8:
      v27 = *(_QWORD *)(a2 + 16);
      v28 = *(__int128 **)(a2 + 40);
      v96 = 0LL;
      v97 = 0LL;
      v94 = 0LL;
      v29 = *(_DWORD *)(a2 + 24);
      v30 = *(_QWORD *)(a2 + 32);
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)v27 >= *(_QWORD *)(gpsi + 8LL) )
      {
        goto LABEL_60;
      }
      v31 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v27;
      v32 = (__int64 *)HMPkheFromPhe(v31);
      LOWORD(v27) = WORD1(v27) & 0x7FFF;
      if ( (WORD1(v27) & 0x7FFF) != *(_WORD *)(v31 + 26)
        && (_WORD)v27 != 0x7FFF
        && ((_WORD)v27 || !PsGetCurrentProcessWow64Process()) )
      {
        goto LABEL_60;
      }
      if ( (*(_BYTE *)(v31 + 25) & 1) != 0 )
      {
        goto LABEL_60;
      }
      if ( *(_BYTE *)(v31 + 24) != 1 )
      {
        goto LABEL_60;
      }
      v33 = (struct tagWND *)*v32;
      if ( !*v32 )
      {
        goto LABEL_60;
      }
      ThreadLockAlways(*v32, (__int64)&v96);
      if ( v29 == 26 || v29 == 27 )
      {
        if ( v28 )
        {
          if ( v28 == (__int128 *)-1LL )
          {
            v101[0] = 0;
            RtlInitLargeUnicodeString((__int64)&v94, (__int64)v101);
            v28 = &v94;
          }
          else
          {
            v37 = (unsigned __int16)v28;
            if ( (unsigned int)UserGetAtomName((unsigned __int16)v28, (__int64)v101, 260LL) )
            {
              *((_QWORD *)&v94 + 1) = v101;
              v38 = -1LL;
              do
              {
                ++v38;
              }
              while ( v101[v38] );
              v28 = &v94;
              LODWORD(v94) = 2 * v38;
              DWORD1(v94) = (2 * v38 + 2) & 0x7FFFFFFF;
            }
            else
            {
              v28 = 0LL;
            }
            UserDeleteAtom(v37);
          }
        }
        *(_QWORD *)(a2 + 40) = 0LL;
      }
      else if ( v29 == 834 )
      {
        xxxEndGetWidnowTrackInfoAsync(v33);
        goto LABEL_59;
      }
      xxxSendMessage((unsigned __int64 *)v33, v29, v30, v28);
LABEL_59:
      ThreadUnlock1(v35, v34, v36);
      goto LABEL_60;
    case 9:
      v42 = (struct tagINPUT_MESSAGE_SOURCE *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v42 )
      {
        v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v92;
        v92[1] = v42;
        HMLockObject((__int64)v42);
        v45 = v42[5];
        if ( (*(_BYTE *)(*(_QWORD *)&v45 + 31LL) & 0x10) == 0 )
        {
          SetVisible((struct tagWND *)v42, 1u);
          if ( (*(_BYTE *)(*(_QWORD *)&v42[5] + 31LL) & 0x20) == 0 )
          {
            v46 = 1;
            v47 = 7;
            v48 = (__int64)v42;
            goto LABEL_118;
          }
        }
        goto LABEL_119;
      }
      goto LABEL_60;
    case 10:
      v49 = *(_QWORD *)(a1 + 464);
      v50 = (HWND)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( (*(_DWORD *)(v49 + 48) & 0xDC0) == 0
        || **(_QWORD **)(v49 + 192) != *(_QWORD *)(a2 + 16)
        || *(_DWORD *)(v49 + 200) != *(_DWORD *)(a2 + 32) )
      {
        if ( !(unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage()
          && (*(_DWORD *)(v49 + 48) & 0x100) != 0 )
        {
          *(_QWORD *)(a2 + 40) &= 0xFFFFFFFFFFFFFCFFuLL;
        }
        if ( v50 )
        {
          v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
          *(_QWORD *)(a1 + 424) = v92;
          v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v50;
          HMLockObject((__int64)v50);
          xxxCancelMouseMoveTracking(*(_DWORD *)(a2 + 24), v50, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 40));
          ThreadUnlock1(v52, v51, v53);
        }
        else if ( !(unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage()
               && (*(_DWORD *)(a2 + 40) & 0x300LL) != 0
               && (*(_DWORD *)(a2 + 24) & 0x200) != 0 )
        {
          v54 = (__int64 *)safe_cast_fnid_to_PTOOLTIPWND(*(_QWORD *)(v49 + 112));
          v55 = (struct tagTOOLTIPWND *)v54;
          if ( v54 )
          {
            v56 = *v54;
            if ( *v54 )
            {
              v96 = 0LL;
              v97 = 0LL;
              ThreadLockAlways(v56, (__int64)&v96);
              xxxResetTooltip(v55);
              ThreadUnlock1(v58, v57, v59);
            }
          }
        }
      }
      goto LABEL_60;
    case 11:
      DLT = DLT_WINEVENT::getDLT(0x1C0000000uLL);
      DomainLockRef = GetDomainLockRef(DLT);
      BYTE8(v96) = 1;
      v18 = (char *)&v96 + 8;
      *(_QWORD *)&v96 = DomainLockRef;
      v19 = 0;
      v97 = gDomainDummyLock;
      v99 = 0LL;
      v100 = 0;
      v98 = 0;
      do
      {
        v20 = (tagDomLock *)*((_QWORD *)v18 - 1);
        if ( v20 )
        {
          if ( *v18 )
          {
            tagDomLock::LockExclusive(v20);
          }
          else
          {
            tagDomLock::LockShared(v20);
          }
        }
        ++v19;
        v18 += 16;
      }
      while ( !v19 );
      v21 = *(_QWORD *)(a2 + 40);
      v100 = 1;
      if ( *(_DWORD *)(v21 + 24) )
      {
        xxxProcessTSFEvent((struct tagNOTIFY *)v21);
      }
      else
      {
        xxxProcessNotifyWinEvent(v21);
      }
      if ( v100 && (_QWORD)v96 )
      {
        if ( BYTE8(v96) )
        {
          tagDomLock::UnLockExclusive();
        }
        else
        {
          tagDomLock::UnLockShared((tagDomLock *)v96);
        }
      }
      goto LABEL_60;
    case 12:
      if ( ((*(_DWORD *)(a1 + 688) | *(_DWORD *)(**(_QWORD **)(a1 + 472) + 16LL)) & 0x800) != 0 )
      {
        xxxCallHook(*(_DWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL, 10);
      }
      PostShellHookMessagesEx(*(_DWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL);
      goto LABEL_60;
    case 13:
      v60 = *(_DWORD *)(a2 + 24);
      if ( v60 == 5 )
      {
        v61 = *(_DWORD *)(a2 + 40);
        v60 = *(_DWORD *)(a2 + 32);
        if ( v61 <= 5 )
        {
          if ( !v61 )
          {
            goto LABEL_91;
          }
        }
        else
        {
          v61 = 5;
        }
      }
      else
      {
        v61 = 1;
      }
      v62 = (unsigned __int16)v60 | 0x10000;
      do
      {
        CUserPlaySound::PlaySync(CUserPlaySound::s_pUserPlaySound, v62);
        --v61;
      }
      while ( v61 );
LABEL_91:
      xxxSoundSentry();
LABEL_60:
      v39 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v39 )
      {
        v40 = *v39;
        result = v95[0];
        *(_QWORD *)(v40 + 16) = v95[0];
      }
      else
      {
        result = v95[0];
        MEMORY[0x10] = v95[0];
      }
      return result;
    case 14:
      v63 = *(unsigned __int64 **)(v7 + 120);
      if ( v63 || (v63 = *(unsigned __int64 **)(v7 + 128)) != 0LL )
      {
        v64 = (__int64 *)v63[2];
        if ( (__int64 *)a1 == v64 )
        {
          v65 = *(_DWORD *)(a2 + 40) - 165;
          *(_QWORD *)(a2 + 40) = ((unsigned __int64)(unsigned __int16)v65 << 16) | (unsigned __int16)GetMouseKeyFlags(v64[55]);
          IsEnabledDeviceUsage = Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledDeviceUsage();
          *(_QWORD *)(a1 + 1296) = *(_QWORD *)(a2 + 120);
          if ( IsEnabledDeviceUsage )
          {
            v71 = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
            *(_QWORD *)(a1 + 424) = v92;
            v92[0] = v71;
            v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v63;
            HMLockObject((__int64)v63);
            xxxSendMessage(v63, 0x319u, *v63, *(__int128 **)(a2 + 40));
            ThreadUnlock1(v73, v72, v74);
          }
          else
          {
            v67 = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
            *(_QWORD *)(a1 + 424) = v92;
            *(_DWORD *)(a1 + 1280) |= 0x800u;
            v92[0] = v67;
            v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v63;
            HMLockObject((__int64)v63);
            xxxSendMessage(v63, 0x319u, *v63, *(__int128 **)(a2 + 40));
            ThreadUnlock1(v69, v68, v70);
            *(_DWORD *)(a1 + 1280) &= ~0x800u;
          }
        }
        else
        {
          PostEventMessageEx(
            (struct tagTHREADINFO *)v64,
            (struct tagQ *)v64[55],
            0xFu,
            0LL,
            0,
            0LL,
            *(_QWORD *)(a2 + 40),
            (struct tagINPUT_MESSAGE_SOURCE *)(a2 + 120));
        }
      }
      goto LABEL_60;
    case 15:
      v75 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v76 = v75;
      if ( v75 && (*(_BYTE *)(*(_QWORD *)(v75 + 40) + 31LL) & 1) != 0 )
      {
        v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v92;
        v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v75;
        HMLockObject(v75);
        xxxMinMaximize(v76, 3u, 19);
        ThreadUnlock1(v78, v77, v79);
      }
      goto LABEL_60;
    case 16:
      v80 = (ShellWindowManagement **)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v80 )
      {
        v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v92;
        v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v80;
        HMLockObject((__int64)v80);
        xxxArrangeWindow(v80, (const struct tagWND *)*(unsigned int *)(a2 + 32));
        ThreadUnlock1(v82, v81, v83);
      }
      goto LABEL_60;
    case 17:
      if ( v7
        && *(_QWORD *)(v7 + 120)
        && (v7 == gpqForeground || (unsigned __int8)IsKeyboardDelegationTarget(a1))
        && (HIDWORD(gpdwCPUserPreferencesMask) & 0x80u) == 0 )
      {
        xxxApplyGlobalInputSettings();
      }
      goto LABEL_60;
    case 18:
      if ( *(_DWORD *)(a2 + 24) == 809 )
      {
        PostThreadMessage(a1, 0x329u, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
      }
      else
      {
        xxxSendShutdownData(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 32));
      }
      goto LABEL_60;
    case 19:
      xxxDoDeferredPointerActivate(a2);
      CleanEventMessage((void **)a2);
      goto LABEL_60;
    case 20:
      v85 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 40), 1);
      v86 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      PostMousePointerLeaveAndCleanup(v85, v86);
      goto LABEL_60;
    case 21:
      v84 = (DesktopRecalc *)*(unsigned int *)(a2 + 32);
      if ( (_DWORD)v84 )
      {
        if ( (_DWORD)v84 == 1 )
        {
          DesktopRecalc::xxxProcessRecalcForThread(v84);
        }
      }
      else
      {
        DesktopRecalc::xxxProcessRecalcForWindow(*(DesktopRecalc **)(a2 + 16), (HWND)v6);
      }
      goto LABEL_60;
    case 22:
      v87 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v87 )
      {
        v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v92;
        v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v87;
        HMLockObject(v87);
        v46 = *(_DWORD *)(a2 + 40);
        v48 = v87;
        v47 = *(_DWORD *)(a2 + 32);
LABEL_118:
        xxxMinMaximize(v48, v47, v46);
LABEL_119:
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))ThreadUnlock1)(v45, v43, v44);
      }
      goto LABEL_60;
    case 23:
      xxxClientUpdateDpi(*(_DWORD *)(a2 + 32));
      goto LABEL_60;
    case 24:
      xxxClientBroadcastThemeChange(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
      goto LABEL_60;
    case 25:
      xxxTooltipQeventHandler((struct tagMSG *)(a2 + 16));
      goto LABEL_60;
    case 26:
      ShellWindowPos::xxxProcessPositionEvent((ShellWindowPos *)a2, v6);
      goto LABEL_60;
    case 28:
      v88 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v88 )
      {
        v92[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v92;
        v92[1] = (struct tagINPUT_MESSAGE_SOURCE *)v88;
        HMLockObject((__int64)v88);
        xxxDeliverRestoreFocusMessage(v88);
        ThreadUnlock1(v90, v89, v91);
      }
      goto LABEL_60;
    default:
      goto LABEL_60;
  }
}
