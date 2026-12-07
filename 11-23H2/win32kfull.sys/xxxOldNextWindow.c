/*
 * XREFs of xxxOldNextWindow
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ?Getpswi@@YAPEAUtagSwitchWndInfo@@PEAUtagWND@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 *     ?xxxMoveSwitchWndHilite@@YAPEAUHWND__@@PEAUtagWND@@PEAUtagSwitchWndInfo@@H@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     ?xxxShowSwitchWindow@@YAHPEAUtagWND@@@Z
 *     _GetNextQueueWindow
 *     _PostMessage
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PushW32ThreadLock
 *     RemoveSwitchWindowInfo
 *     safe_cast_fnid_to_PSWITCHWND
 *     ThreadLockExchange
 *     W32GetThreadWin32Thread
 *     xxxCallMsgFilter
 *     xxxCancelCoolSwitch
 *     xxxCapture
 *     xxxCreateWindowEx
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxReleaseCapture
 *     xxxSetWindowPos
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 */

__int64 __fastcall xxxOldNextWindow(unsigned int a1)
{
  __int64 v1; // r14
  int v2; // r12d
  __int64 result; // rax
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 inited; // rdi
  SHORT KeyState; // ax
  __int64 v8; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // edi
  __int64 Window; // rdi
  __int64 ThreadWin32Thread; // rax
  HWND v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  HWND v20; // rcx
  struct tagSwitchWndInfo *v21; // r15
  __int64 v22; // rax
  __int64 v23; // rdx
  struct tagWND *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  SHORT v29; // ax
  struct tagWND *NextQueueWindow; // rax
  __int64 v31; // rcx
  struct tagWND *v32; // r14
  HWND v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  SHORT v38; // ax
  __int64 v39; // rax
  SHORT v40; // ax
  struct tagWND *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rbx
  int v46; // edx
  BOOL v47; // r14d
  struct tagWND *v48; // rdi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  bool v55; // zf
  __int64 v56; // rbx
  __int64 v57; // rbx
  __int64 v58; // rbx
  __int64 v59; // rdx
  _QWORD v60[3]; // [rsp+90h] [rbp-80h] BYREF
  __int64 v61[2]; // [rsp+A8h] [rbp-68h] BYREF
  __int128 v62; // [rsp+B8h] [rbp-58h]
  __int128 v63; // [rsp+C8h] [rbp-48h]
  __int128 v64; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v65; // [rsp+E8h] [rbp-28h]
  __int128 v66; // [rsp+F0h] [rbp-20h] BYREF
  __int64 v67; // [rsp+100h] [rbp-10h]
  __int64 v68[4]; // [rsp+110h] [rbp+0h] BYREF
  __int128 v69; // [rsp+130h] [rbp+20h] BYREF
  __int64 v70; // [rsp+140h] [rbp+30h]
  __int128 v71; // [rsp+148h] [rbp+38h] BYREF
  __int64 v72; // [rsp+158h] [rbp+48h]
  struct tagSwitchWndInfo *v73; // [rsp+1B0h] [rbp+A0h] BYREF

  v1 = a1;
  v2 = 0;
  v67 = 0LL;
  v65 = 0LL;
  result = gptiCurrent;
  *(_OWORD *)v61 = 0LL;
  v60[2] = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v73 = 0LL;
  v66 = 0LL;
  v64 = 0LL;
  if ( gspwndAltTab )
  {
    return result;
  }
  result = *(_QWORD *)(gptiCurrent + 440LL);
  v4 = *(__int64 **)(result + 128);
  if ( !v4 )
  {
    return result;
  }
  v5 = *(_QWORD *)(result + 128);
  v60[0] = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = v60;
  v60[1] = v4;
  HMLockObject(v5);
  xxxCapture(gptiCurrent, v4, 4LL);
  *(_QWORD *)&v62 = v1;
  inited = 0LL;
  if ( (_WORD)v1 != 9 )
  {
    goto LABEL_20;
  }
  v69 = 0LL;
  v70 = 0LL;
  KeyState = _GetKeyState(16);
  inited = (__int64)InitSwitchWndInfo(&v73, (struct tagWND *)v4, KeyState < 0);
  if ( v73 )
  {
    v72 = 0LL;
    v71 = 0LL;
    *((_DWORD *)v73 + 27) = 1;
    ThreadLock(inited, (__int64)&v71);
    PushW32ThreadLock((__int64)&v73, &v69, (__int64)RemoveSwitchWindowInfo);
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2310);
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v8);
    if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
    {
      goto LABEL_10;
    }
    v11 = PsGetCurrentProcessWin32Process(v10);
    v12 = v11;
    if ( v11 )
    {
      v12 = -(__int64)(*(_QWORD *)v11 != 0LL) & v11;
    }
    v13 = 1;
    if ( !(unsigned int)IsImmersiveAppRestricted(v12) )
    {
LABEL_10:
      v13 = 0;
    }
    SmartObjStackRefBase<tagMENU>::Init(v68, 0LL);
    v68[2] = 0LL;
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
               (__int64)v68,
               0LL,
               0LL,
               2,
               0x400u,
               v13,
               0LL);
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v68);
    if ( gspwndAltTab )
    {
      PostMessage((unsigned __int64)gspwndAltTab, 16LL, 0LL, 0LL);
    }
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v68[1] = Window;
    *(_QWORD *)(ThreadWin32Thread + 16) = v69;
    v68[0] = (__int64)&gspwndAltTab;
    HMAssignmentLock((__int64)v68, 0LL);
    v16 = gspwndAltTab;
    if ( gspwndAltTab )
    {
      v20 = gspwndAltTab;
      *(_QWORD *)&v64 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v64;
      *((_QWORD *)&v64 + 1) = v16;
      HMLockObject((__int64)v20);
      v21 = v73;
      v22 = safe_cast_fnid_to_PSWITCHWND((__int64)v16);
      if ( v22 )
      {
        *(_QWORD *)(v22 + 8) = v21;
      }
      xxxShowSwitchWindow(v24, v23, v25);
      ThreadUnlock1(v27, v26, v28);
    }
    else
    {
      RemoveSwitchWindowInfo(&v73);
    }
    inited = ThreadUnlock1(v18, v17, v19);
  }
  if ( !inited )
  {
LABEL_20:
    if ( (_WORD)v1 == 27 )
    {
      v29 = _GetKeyState(16);
      NextQueueWindow = GetNextQueueWindow((__int64)v4, v29 < 0, 1);
      inited = (__int64)NextQueueWindow;
      if ( !NextQueueWindow )
      {
        goto LABEL_39;
      }
      v2 = 1;
      v4 = (__int64 *)NextQueueWindow;
      v31 = (__int64)NextQueueWindow;
      goto LABEL_38;
    }
    v32 = (struct tagWND *)gspwndAltTab;
    if ( gspwndAltTab )
    {
      v33 = gspwndAltTab;
      *(_QWORD *)&v64 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v64;
      *((_QWORD *)&v64 + 1) = v32;
      HMLockObject((__int64)v33);
      v34 = 0LL;
      do
      {
        v73 = Getpswi(v32);
        if ( !v73 )
        {
          break;
        }
        v38 = _GetKeyState(16);
        v39 = xxxMoveSwitchWndHilite(v32, v73, v38 < 0);
        if ( v34 )
        {
          if ( v34 == v39 )
          {
            inited = 0LL;
            break;
          }
        }
        else
        {
          v34 = v39;
        }
        inited = HMValidateHandleNoSecure(v39, 1);
      }
      while ( !inited );
      ThreadUnlock1(v36, v35, v37);
    }
    else
    {
      v40 = _GetKeyState(16);
      v41 = GetNextQueueWindow((__int64)v4, v40 < 0, 0);
      inited = (__int64)v41;
      if ( !v41 )
      {
        goto LABEL_39;
      }
      if ( v41 == (struct tagWND *)v4 )
      {
        goto LABEL_39;
      }
      if ( (*(_BYTE *)(v4[5] + 24) & 8) == 0 )
      {
        *(_QWORD *)&v66 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v66;
        *((_QWORD *)&v66 + 1) = v41;
        HMLockObject((__int64)v41);
        xxxSetWindowPos((struct tagWND *)v4, (__int64 *)1, 0, 0, 0, 0, 25619);
        inited = ThreadUnlock1(v43, v42, v44);
        if ( !inited )
        {
          goto LABEL_39;
        }
      }
    }
  }
  v31 = inited;
  v4 = (__int64 *)inited;
LABEL_38:
  ThreadLockExchange(v31, (__int64)v60);
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
LABEL_39:
              if ( v4 )
              {
                v45 = *v4;
              }
              else
              {
                LODWORD(v45) = 0;
              }
              while ( !(unsigned int)xxxInternalGetMessage(v61, 0LL, 0, 0, 2, 0) )
              {
                xxxWaitMessageEx(0x3CFFu, 0LL, 0LL);
              }
              v4 = (__int64 *)HMValidateHandleNoSecure(v45, 1);
              if ( !v4 )
              {
                v4 = *(__int64 **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
                ThreadLockExchange((__int64)v4, (__int64)v60);
              }
              if ( !(unsigned int)xxxCallMsgFilter((unsigned int *)v61, 6u) )
              {
                break;
              }
              xxxInternalGetMessage(v61, 0LL, v61[1], v61[1], 1, 0);
            }
            if ( LODWORD(v61[1]) == 260 && gspwndAltTab )
            {
              if ( (unsigned __int16)v62 > 0x1Bu )
              {
                goto LABEL_52;
              }
              v46 = 134283776;
              if ( !_bittest(&v46, (unsigned __int16)v62) )
              {
                goto LABEL_52;
              }
            }
            else
            {
              v46 = 134283776;
            }
            if ( LODWORD(v61[1]) <= 0x202 )
            {
              break;
            }
            if ( LODWORD(v61[1]) == 516
              || LODWORD(v61[1]) == 517
              || LODWORD(v61[1]) == 519
              || LODWORD(v61[1]) == 520
              || LODWORD(v61[1]) == 523
              || LODWORD(v61[1]) == 524 )
            {
              goto LABEL_52;
            }
            v55 = LODWORD(v61[1]) == 786;
LABEL_107:
            if ( v55 )
            {
              goto LABEL_52;
            }
            if ( v4 )
            {
              v58 = *v4;
            }
            else
            {
              LODWORD(v58) = 0;
            }
            xxxInternalGetMessage(v61, 0LL, v61[1], v61[1], 1, 0);
            xxxTranslateMessage((__int64)v61, 0);
            xxxDispatchMessage((__int64)v61, v59);
            v4 = (__int64 *)HMValidateHandleNoSecure(v58, 1);
            if ( !v4 )
            {
              v4 = *(__int64 **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
              ThreadLockExchange((__int64)v4, (__int64)v60);
            }
          }
          if ( LODWORD(v61[1]) == 514 || LODWORD(v61[1]) == 75 )
          {
            goto LABEL_52;
          }
          if ( LODWORD(v61[1]) == 256 || LODWORD(v61[1]) == 257 )
          {
            break;
          }
          if ( LODWORD(v61[1]) != 260 )
          {
            if ( LODWORD(v61[1]) != 261 && LODWORD(v61[1]) != 262 && LODWORD(v61[1]) != 512 )
            {
              v55 = LODWORD(v61[1]) == 513;
              goto LABEL_107;
            }
            break;
          }
          LODWORD(v1) = (unsigned __int16)v62;
          if ( (unsigned __int16)v62 > 0x1Bu || !_bittest(&v46, (unsigned __int16)v62) )
          {
            goto LABEL_54;
          }
          if ( v4 )
          {
            v56 = *v4;
          }
          else
          {
            LODWORD(v56) = 0;
          }
          xxxInternalGetMessage(v61, 0LL, v61[1], v61[1], 1, 0);
          v4 = (__int64 *)HMValidateHandleNoSecure(v56, 1);
          if ( !v4 )
          {
            v4 = *(__int64 **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
            ThreadLockExchange((__int64)v4, (__int64)v60);
          }
          if ( (_DWORD)v1 == 9 )
          {
            goto LABEL_20;
          }
        }
        if ( v4 )
        {
          v57 = *v4;
        }
        else
        {
          LODWORD(v57) = 0;
        }
        xxxInternalGetMessage(v61, 0LL, v61[1], v61[1], 1, 0);
        v4 = (__int64 *)HMValidateHandleNoSecure(v57, 1);
        if ( !v4 )
        {
          v4 = *(__int64 **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
          ThreadLockExchange((__int64)v4, (__int64)v60);
        }
        if ( ((LODWORD(v61[1]) - 257) & 0xFFFFFFFB) == 0 )
        {
          break;
        }
        if ( LODWORD(v61[1]) == 256 )
        {
          goto LABEL_52;
        }
      }
      if ( (_WORD)v62 != 18 )
      {
        break;
      }
      if ( gspwndAltTab )
      {
        goto LABEL_53;
      }
    }
  }
  while ( (_WORD)v62 != 27 );
  if ( gspwndAltTab )
  {
LABEL_52:
    v4 = *(__int64 **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
    ThreadLockExchange((__int64)v4, (__int64)v60);
LABEL_53:
    v2 = 0;
    goto LABEL_54;
  }
  v2 = 1;
LABEL_54:
  xxxReleaseCapture();
  v47 = gspwndAltTab != 0LL;
  if ( v2 == 1 )
  {
    if ( gpqForeground )
    {
      v48 = *(struct tagWND **)(gpqForeground + 128LL);
      if ( v48 )
      {
        if ( v48 != (struct tagWND *)v4 )
        {
          *(_QWORD *)&v66 = *(_QWORD *)(gptiCurrent + 424LL);
          *(_QWORD *)(gptiCurrent + 424LL) = &v66;
          *((_QWORD *)&v66 + 1) = v48;
          HMLockObject((__int64)v48);
          xxxSetWindowPos(v48, (__int64 *)1, 0, 0, 0, 0, 25619);
          ThreadUnlock1(v50, v49, v51);
        }
      }
    }
  }
  if ( v4 )
  {
    xxxSetForegroundWindowWithOptions((const struct tagWND *)v4, 2u, 0, 0);
    if ( (*(_BYTE *)(v4[5] + 31) & 0x20) != 0 && !v2 )
    {
      if ( v47 )
      {
        PostMessage((unsigned __int64)v4, 274LL, 0xF120uLL, 0LL);
      }
    }
  }
  xxxCancelCoolSwitch();
  return ThreadUnlock1(v53, v52, v54);
}
