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
  __int64 v18; // rdx
  _BYTE *v19; // rbx
  int v20; // esi
  tagDomLock *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  struct tagWND *v27; // rax
  __int64 v28; // rsi
  __int128 *v29; // rbx
  unsigned int v30; // r12d
  __int64 v31; // r13
  __int64 v32; // r14
  __int64 *v33; // r15
  struct tagWND *v34; // rsi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned __int16 v38; // r14
  __int64 v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 result; // rax
  struct tagINPUT_MESSAGE_SOURCE *v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // r8
  struct tagINPUT_MESSAGE_SOURCE v46; // rcx
  int v47; // r8d
  unsigned int v48; // edx
  __int64 v49; // rcx
  __int64 v50; // rbx
  HWND v51; // r14
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 *v55; // rax
  struct tagTOOLTIPWND *v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  int v61; // eax
  unsigned int v62; // ebx
  int v63; // edi
  unsigned __int64 *v64; // r14
  __int64 *v65; // rcx
  int v66; // ebx
  int IsEnabledDeviceUsage; // eax
  struct tagINPUT_MESSAGE_SOURCE *v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  struct tagINPUT_MESSAGE_SOURCE *v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  ShellWindowManagement **v81; // rbx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  DesktopRecalc *v85; // rcx
  __int64 v86; // rbx
  struct tagWND *v87; // rax
  __int64 v88; // rbx
  struct tagWND *v89; // rbx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r8
  struct tagINPUT_MESSAGE_SOURCE *v93[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v94; // [rsp+58h] [rbp-B0h]
  __int128 v95; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v96[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v97; // [rsp+88h] [rbp-80h] BYREF
  __int64 v98; // [rsp+98h] [rbp-70h]
  char v99; // [rsp+A0h] [rbp-68h]
  __int64 v100; // [rsp+A8h] [rbp-60h]
  char v101; // [rsp+B0h] [rbp-58h]
  _WORD v102[264]; // [rsp+B8h] [rbp-50h] BYREF

  v94 = 0LL;
  *(_OWORD *)v93 = 0LL;
  v3 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v3 = *ThreadWin32Thread;
  }
  v96[0] = *(_QWORD *)(v3 + 16);
  *(_QWORD *)(v3 + 16) = v96;
  v7 = *(_QWORD *)(a1 + 440);
  v96[2] = CleanEventMessage;
  v8 = *(_DWORD *)(a2 + 96) - 1;
  v96[1] = a2;
  switch ( v8 )
  {
    case 0:
      v11 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v12 = (struct tagWND *)v11;
      if ( v11 && *(char *)(*(_QWORD *)(v11 + 40) + 20LL) >= 0 )
      {
        v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v93;
        v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v11;
        HMLockObject(v11);
        xxxProcessShowWindowEvent(v12, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
        ThreadUnlock1(v14, v13, v15);
      }
      goto LABEL_60;
    case 1:
      v23 = *(_QWORD *)(v7 + 112);
      if ( v23 )
      {
        v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v93;
        v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v23;
        HMLockObject(v23);
        xxxSendMessage(*(unsigned __int64 **)(v7 + 112), 0x1Fu, 0LL, 0LL);
        ThreadUnlock1(v25, v24, v26);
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
      v27 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v27 )
      {
        PostTransformableMessage(v27, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 1);
      }
      goto LABEL_60;
    case 7:
      v9 = (__int64 *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 32), 1);
      v10 = (struct tagDESKTOP *)v9;
      if ( v9 )
      {
        if ( *(char *)(v9[5] + 19) < 0 )
        {
          v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
          *(_QWORD *)(a1 + 424) = v93;
          v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v9;
          HMLockObject((__int64)v9);
          xxxFreeWindow(v10, (__int64)v93);
        }
        else
        {
          xxxDestroyWindow(v9);
        }
      }
      goto LABEL_60;
    case 8:
      v28 = *(_QWORD *)(a2 + 16);
      v29 = *(__int128 **)(a2 + 40);
      v97 = 0LL;
      v98 = 0LL;
      v95 = 0LL;
      v30 = *(_DWORD *)(a2 + 24);
      v31 = *(_QWORD *)(a2 + 32);
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)v28 >= *(_QWORD *)(gpsi + 8LL) )
      {
        goto LABEL_60;
      }
      v32 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v28;
      v33 = (__int64 *)HMPkheFromPhe(v32);
      LOWORD(v28) = WORD1(v28) & 0x7FFF;
      if ( (WORD1(v28) & 0x7FFF) != *(_WORD *)(v32 + 26)
        && (_WORD)v28 != 0x7FFF
        && ((_WORD)v28 || !PsGetCurrentProcessWow64Process()) )
      {
        goto LABEL_60;
      }
      if ( (*(_BYTE *)(v32 + 25) & 1) != 0 )
      {
        goto LABEL_60;
      }
      if ( *(_BYTE *)(v32 + 24) != 1 )
      {
        goto LABEL_60;
      }
      v34 = (struct tagWND *)*v33;
      if ( !*v33 )
      {
        goto LABEL_60;
      }
      ThreadLockAlways(*v33, (__int64)&v97);
      if ( v30 == 26 || v30 == 27 )
      {
        if ( v29 )
        {
          if ( v29 == (__int128 *)-1LL )
          {
            v102[0] = 0;
            RtlInitLargeUnicodeString((__int64)&v95, (__int64)v102);
            v29 = &v95;
          }
          else
          {
            v38 = (unsigned __int16)v29;
            if ( (unsigned int)UserGetAtomName((unsigned __int16)v29, (__int64)v102, 260LL) )
            {
              *((_QWORD *)&v95 + 1) = v102;
              v39 = -1LL;
              do
              {
                ++v39;
              }
              while ( v102[v39] );
              v29 = &v95;
              LODWORD(v95) = 2 * v39;
              DWORD1(v95) = (2 * v39 + 2) & 0x7FFFFFFF;
            }
            else
            {
              v29 = 0LL;
            }
            UserDeleteAtom(v38);
          }
        }
        *(_QWORD *)(a2 + 40) = 0LL;
      }
      else if ( v30 == 834 )
      {
        xxxEndGetWidnowTrackInfoAsync(v34);
        goto LABEL_59;
      }
      xxxSendMessage((unsigned __int64 *)v34, v30, v31, v29);
LABEL_59:
      ThreadUnlock1(v36, v35, v37);
      goto LABEL_60;
    case 9:
      v43 = (struct tagINPUT_MESSAGE_SOURCE *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v43 )
      {
        v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v93;
        v93[1] = v43;
        HMLockObject((__int64)v43);
        v46 = v43[5];
        if ( (*(_BYTE *)(*(_QWORD *)&v46 + 31LL) & 0x10) == 0 )
        {
          SetVisible((struct tagWND *)v43, 1u);
          if ( (*(_BYTE *)(*(_QWORD *)&v43[5] + 31LL) & 0x20) == 0 )
          {
            v47 = 1;
            v48 = 7;
            v49 = (__int64)v43;
            goto LABEL_118;
          }
        }
        goto LABEL_119;
      }
      goto LABEL_60;
    case 10:
      v50 = *(_QWORD *)(a1 + 464);
      v51 = (HWND)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( (*(_DWORD *)(v50 + 48) & 0xDC0) == 0
        || **(_QWORD **)(v50 + 192) != *(_QWORD *)(a2 + 16)
        || *(_DWORD *)(v50 + 200) != *(_DWORD *)(a2 + 32) )
      {
        if ( !(unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage()
          && (*(_DWORD *)(v50 + 48) & 0x100) != 0 )
        {
          *(_QWORD *)(a2 + 40) &= 0xFFFFFFFFFFFFFCFFuLL;
        }
        if ( v51 )
        {
          v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
          *(_QWORD *)(a1 + 424) = v93;
          v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v51;
          HMLockObject((__int64)v51);
          xxxCancelMouseMoveTracking(*(_DWORD *)(a2 + 24), v51, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 40));
          ThreadUnlock1(v53, v52, v54);
        }
        else if ( !(unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage()
               && (*(_DWORD *)(a2 + 40) & 0x300LL) != 0
               && (*(_DWORD *)(a2 + 24) & 0x200) != 0 )
        {
          v55 = (__int64 *)safe_cast_fnid_to_PTOOLTIPWND(*(_QWORD *)(v50 + 112));
          v56 = (struct tagTOOLTIPWND *)v55;
          if ( v55 )
          {
            v57 = *v55;
            if ( *v55 )
            {
              v97 = 0LL;
              v98 = 0LL;
              ThreadLockAlways(v57, (__int64)&v97);
              xxxResetTooltip(v56);
              ThreadUnlock1(v59, v58, v60);
            }
          }
        }
      }
      goto LABEL_60;
    case 11:
      DLT = DLT_WINEVENT::getDLT(0x1C0000000uLL);
      DomainLockRef = GetDomainLockRef(DLT);
      BYTE8(v97) = 1;
      v19 = (char *)&v97 + 8;
      *(_QWORD *)&v97 = DomainLockRef;
      v20 = 0;
      v98 = gDomainDummyLock;
      v100 = 0LL;
      v101 = 0;
      v99 = 0;
      do
      {
        v21 = (tagDomLock *)*((_QWORD *)v19 - 1);
        if ( v21 )
        {
          if ( *v19 )
          {
            tagDomLock::LockExclusive(v21);
          }
          else
          {
            tagDomLock::LockShared(v21);
          }
        }
        ++v20;
        v19 += 16;
      }
      while ( !v20 );
      v22 = *(_QWORD *)(a2 + 40);
      v101 = 1;
      if ( *(_DWORD *)(v22 + 24) )
      {
        xxxProcessTSFEvent((struct tagNOTIFY *)v22);
      }
      else
      {
        xxxProcessNotifyWinEvent(v22, v18);
      }
      if ( v101 && (_QWORD)v97 )
      {
        if ( BYTE8(v97) )
        {
          tagDomLock::UnLockExclusive();
        }
        else
        {
          tagDomLock::UnLockShared((tagDomLock *)v97);
        }
      }
      goto LABEL_60;
    case 12:
      if ( ((*(_DWORD *)(a1 + 688) | *(_DWORD *)(**(_QWORD **)(a1 + 472) + 16LL)) & 0x800) != 0 )
      {
        xxxCallHook(*(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL, 10);
      }
      PostShellHookMessagesEx(*(_DWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL);
      goto LABEL_60;
    case 13:
      v61 = *(_DWORD *)(a2 + 24);
      if ( v61 == 5 )
      {
        v62 = *(_DWORD *)(a2 + 40);
        v61 = *(_DWORD *)(a2 + 32);
        if ( v62 <= 5 )
        {
          if ( !v62 )
          {
            goto LABEL_91;
          }
        }
        else
        {
          v62 = 5;
        }
      }
      else
      {
        v62 = 1;
      }
      v63 = (unsigned __int16)v61 | 0x10000;
      do
      {
        CUserPlaySound::PlaySync(CUserPlaySound::s_pUserPlaySound, v63);
        --v62;
      }
      while ( v62 );
LABEL_91:
      xxxSoundSentry();
LABEL_60:
      v40 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v40 )
      {
        v41 = *v40;
        result = v96[0];
        *(_QWORD *)(v41 + 16) = v96[0];
      }
      else
      {
        result = v96[0];
        MEMORY[0x10] = v96[0];
      }
      return result;
    case 14:
      v64 = *(unsigned __int64 **)(v7 + 120);
      if ( v64 || (v64 = *(unsigned __int64 **)(v7 + 128)) != 0LL )
      {
        v65 = (__int64 *)v64[2];
        if ( (__int64 *)a1 == v65 )
        {
          v66 = *(_DWORD *)(a2 + 40) - 165;
          *(_QWORD *)(a2 + 40) = ((unsigned __int64)(unsigned __int16)v66 << 16) | (unsigned __int16)GetMouseKeyFlags(v65[55]);
          IsEnabledDeviceUsage = Feature_HShellAppComandInputMessageSourceCleanup__private_IsEnabledDeviceUsage();
          *(_QWORD *)(a1 + 1296) = *(_QWORD *)(a2 + 120);
          if ( IsEnabledDeviceUsage )
          {
            v72 = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
            *(_QWORD *)(a1 + 424) = v93;
            v93[0] = v72;
            v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v64;
            HMLockObject((__int64)v64);
            xxxSendMessage(v64, 0x319u, *v64, *(__int128 **)(a2 + 40));
            ThreadUnlock1(v74, v73, v75);
          }
          else
          {
            v68 = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
            *(_QWORD *)(a1 + 424) = v93;
            *(_DWORD *)(a1 + 1280) |= 0x800u;
            v93[0] = v68;
            v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v64;
            HMLockObject((__int64)v64);
            xxxSendMessage(v64, 0x319u, *v64, *(__int128 **)(a2 + 40));
            ThreadUnlock1(v70, v69, v71);
            *(_DWORD *)(a1 + 1280) &= ~0x800u;
          }
        }
        else
        {
          PostEventMessageEx(
            (struct tagTHREADINFO *)v65,
            (struct tagQ *)v65[55],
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
      v76 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      v77 = v76;
      if ( v76 && (*(_BYTE *)(*(_QWORD *)(v76 + 40) + 31LL) & 1) != 0 )
      {
        v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v93;
        v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v76;
        HMLockObject(v76);
        xxxMinMaximize(v77, 3u, 19);
        ThreadUnlock1(v79, v78, v80);
      }
      goto LABEL_60;
    case 16:
      v81 = (ShellWindowManagement **)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v81 )
      {
        v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v93;
        v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v81;
        HMLockObject((__int64)v81);
        xxxArrangeWindow(v81, (const struct tagWND *)*(unsigned int *)(a2 + 32));
        ThreadUnlock1(v83, v82, v84);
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
      v86 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 40), 1);
      v87 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      PostMousePointerLeaveAndCleanup(v86, v87);
      goto LABEL_60;
    case 21:
      v85 = (DesktopRecalc *)*(unsigned int *)(a2 + 32);
      if ( (_DWORD)v85 )
      {
        if ( (_DWORD)v85 == 1 )
        {
          DesktopRecalc::xxxProcessRecalcForThread(v85);
        }
      }
      else
      {
        DesktopRecalc::xxxProcessRecalcForWindow(*(DesktopRecalc **)(a2 + 16), (HWND)v6);
      }
      goto LABEL_60;
    case 22:
      v88 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v88 )
      {
        v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v93;
        v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v88;
        HMLockObject(v88);
        v47 = *(_DWORD *)(a2 + 40);
        v49 = v88;
        v48 = *(_DWORD *)(a2 + 32);
LABEL_118:
        xxxMinMaximize(v49, v48, v47);
LABEL_119:
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))ThreadUnlock1)(v46, v44, v45);
      }
      goto LABEL_60;
    case 23:
      xxxClientUpdateDpi(*(_DWORD *)(a2 + 32), (__int64)v6);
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
      v89 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
      if ( v89 )
      {
        v93[0] = *(struct tagINPUT_MESSAGE_SOURCE **)(a1 + 424);
        *(_QWORD *)(a1 + 424) = v93;
        v93[1] = (struct tagINPUT_MESSAGE_SOURCE *)v89;
        HMLockObject((__int64)v89);
        xxxDeliverRestoreFocusMessage(v89);
        ThreadUnlock1(v91, v90, v92);
      }
      goto LABEL_60;
    default:
      goto LABEL_60;
  }
}
