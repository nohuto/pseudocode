/*
 * XREFs of ?xxxPaintIconsInSwitchWindow@@YAXPEAUtagWND@@PEAUtagSwitchWndInfo@@PEAUHDC__@@HHHHHPEAUtagCURSOR@@@Z
 * Callers:
 *     ?DrawIconCallBack@@YAXPEAUHWND__@@I_K_J@Z
 *     ?xxxMoveSwitchWndHilite@@YAPEAUHWND__@@PEAUtagWND@@PEAUtagSwitchWndInfo@@H@Z
 *     ?xxxPaintSwitchWindow@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ?Getpswi@@YAPEAUtagSwitchWndInfo@@PEAUtagWND@@@Z
 *     ?NextPrevPhwnd@@YAPEAPEAUHWND__@@PEAUtagSwitchWndInfo@@PEAPEAU1@H@Z
 *     ?NextPrevTaskIndex@@YAHPEAUtagSwitchWndInfo@@HHH@Z
 *     __security_check_cookie
 *     _DrawIconEx
 *     _ScrollDC
 *     DSW_GetTopLevelCreatorWindow
 *     FillRect
 *     HMValidateHandleNoRip
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendMessageCallback
 */

void __fastcall xxxPaintIconsInSwitchWindow(
        struct tagWND *a1,
        struct tagSwitchWndInfo *a2,
        HDC a3,
        int PrevTaskIndex,
        int a5,
        int a6,
        int a7,
        int a8,
        struct tagCURSOR *a9)
{
  struct tagCURSOR *v9; // rsi
  int v10; // edi
  int v11; // r14d
  HDC DCEx; // r15
  struct tagCURSOR *v16; // r11
  int v17; // r8d
  LONG v18; // r13d
  int v19; // eax
  LONG v20; // eax
  unsigned int v21; // r8d
  int v22; // r15d
  int v23; // r14d
  int v24; // ecx
  unsigned __int64 v25; // rdx
  int v26; // eax
  LONG v27; // r13d
  int v28; // ecx
  __int64 v29; // rdi
  HWND v30; // r12
  HWND *v31; // rdi
  SHORT KeyState; // ax
  SHORT AsyncKeyState; // ax
  __int64 v34; // rax
  __int64 TopLevelCreatorWindow; // rax
  struct tagWND *v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rax
  struct tagWND *v39; // rsi
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  struct tagSwitchWndInfo *v44; // rax
  HWND *PrevPhwnd; // rax
  int v46; // edx
  bool v47; // cc
  LONG v48; // eax
  int v49; // eax
  int v50; // [rsp+50h] [rbp-71h]
  LONG v51; // [rsp+50h] [rbp-71h]
  int v52; // [rsp+54h] [rbp-6Dh]
  int v53; // [rsp+58h] [rbp-69h]
  LONG v54; // [rsp+58h] [rbp-69h]
  int v55; // [rsp+5Ch] [rbp-65h]
  int v56; // [rsp+60h] [rbp-61h]
  HDC v57; // [rsp+68h] [rbp-59h]
  HWND *v58; // [rsp+70h] [rbp-51h]
  RECT v59; // [rsp+78h] [rbp-49h] BYREF
  struct tagWND *v60; // [rsp+88h] [rbp-39h]
  __int128 v61; // [rsp+90h] [rbp-31h] BYREF
  __int64 v62; // [rsp+A0h] [rbp-21h]
  struct tagRECT v63; // [rsp+A8h] [rbp-19h] BYREF

  v9 = a9;
  v10 = 0;
  v62 = 0LL;
  v11 = 0;
  v60 = a1;
  v52 = *((_DWORD *)a2 + 29);
  v55 = *((_DWORD *)a2 + 28);
  v53 = v52 - v55;
  v57 = a3;
  DCEx = a3;
  v63 = 0LL;
  v61 = 0LL;
  v59 = 0LL;
  if ( a2 != Getpswi(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 837);
  }
  LODWORD(v16) = 0;
  if ( DCEx )
  {
    v56 = 0;
  }
  else
  {
    v56 = 1;
    DCEx = _GetDCEx((HWND)a1, 0LL, 0x10000u);
    v57 = DCEx;
    LODWORD(v16) = 0;
  }
  v17 = *((_DWORD *)a2 + 22);
  v18 = *((_DWORD *)a2 + 21);
  v50 = v17;
  if ( a7 )
  {
    v19 = *((_DWORD *)a2 + 14) * v52;
    v63.top = *((_DWORD *)a2 + 22);
    v63.left = v18;
    v63.right = v18 + v19;
    v20 = v17 + *((_DWORD *)a2 + 15) * v52;
    v21 = -v52;
    v63.bottom = v20;
    if ( !a8 )
    {
      v21 = v52;
    }
    ScrollDC(DCEx, 0, v21, &v63, &v63, 0LL, 0LL);
    LODWORD(v16) = 0;
    if ( a8 )
    {
      v10 = *((_DWORD *)a2 + 15) - 1;
    }
    v22 = *((_DWORD *)a2 + 14);
    if ( a8 )
    {
      PrevTaskIndex = NextPrevTaskIndex(a2, *((_DWORD *)a2 + 13), v22 * (*((_DWORD *)a2 + 15) - 1), 1);
    }
    else
    {
      PrevTaskIndex = *((_DWORD *)a2 + 13);
    }
    v17 = v50;
  }
  else
  {
    v22 = a6;
  }
  if ( a9 )
  {
    v23 = PrevTaskIndex - *((_DWORD *)a2 + 13);
    if ( v23 < 0 )
    {
      v23 += *((_DWORD *)a2 + 10);
    }
    v24 = *((_DWORD *)a2 + 14);
    v25 = (unsigned int)(v23 >> 31);
    LODWORD(v25) = v23 % v24;
    v10 = v23 / v24;
    if ( v23 / v24 >= *((_DWORD *)a2 + 15) )
    {
      v30 = (HWND)v57;
      goto LABEL_51;
    }
    v11 = v23 % v24;
  }
  v25 = (unsigned int)(v53 >> 31);
  v26 = v53 / 2;
  v54 = v53 / 2 + v18;
  v27 = v54 + v11 * v52;
  v28 = v10 * v52;
  v29 = PrevTaskIndex;
  v30 = (HWND)v57;
  v51 = v26 + v28 + v17;
  v31 = (HWND *)(*((_QWORD *)a2 + 2) + 32LL + 8 * v29);
  v58 = v31;
  if ( v22 )
  {
    while ( 1 )
    {
      --v22;
      if ( *((_DWORD *)a2 + 27) == (_DWORD)v16 )
      {
        goto LABEL_55;
      }
      KeyState = _GetKeyState(18);
      LODWORD(v16) = 0;
      if ( KeyState >= 0 )
      {
        break;
      }
      if ( !*((_DWORD *)a2 + 27) )
      {
LABEL_55:
        AsyncKeyState = _GetAsyncKeyState(18);
        LODWORD(v16) = 0;
        if ( AsyncKeyState >= 0 )
        {
          break;
        }
      }
      v34 = HMValidateHandleNoSecure((int)*v31, 1);
      v16 = 0LL;
      if ( v34 )
      {
        TopLevelCreatorWindow = DSW_GetTopLevelCreatorWindow(v34);
        v36 = (struct tagWND *)TopLevelCreatorWindow;
        if ( v9
          || (v37 = *(_QWORD *)(*(_QWORD *)(TopLevelCreatorWindow + 40) + 272LL)) != 0
          && (v38 = HMValidateHandleNoRip(v37, 3), v16 = 0LL, (v9 = (struct tagCURSOR *)v38) != 0LL)
          || (v9 = *(struct tagCURSOR **)(*((_QWORD *)v36 + 17) + 80LL)) != 0LL )
        {
LABEL_49:
          DrawIconEx((Gre::Base *)v57, v27, v51, (__int64)v9, v55, v55, (int)v16, *(_QWORD *)(gpsi + 4816LL), 3);
          goto LABEL_38;
        }
        if ( (*(_BYTE *)(*((_QWORD *)v36 + 5) + 21LL) & 2) == 0 )
        {
          ThreadLock((__int64)v36, (__int64)&v61);
          v39 = v60;
          LODWORD(v40) = 0;
          if ( v60 )
          {
            v40 = *(_QWORD *)v60;
          }
          xxxSendMessageCallback(
            v36,
            0x37u,
            0LL,
            0LL,
            (void (__fastcall *)(struct tagWND *, _QWORD, __int64, __int64))DrawIconCallBack,
            (unsigned int)v40,
            0,
            0,
            1);
          ThreadUnlock1(v42, v41, v43);
          v44 = Getpswi(v39);
          v16 = 0LL;
          if ( v44 != a2 || v22 > *((_DWORD *)a2 + 14) )
          {
            break;
          }
          goto LABEL_36;
        }
        v9 = (struct tagCURSOR *)qword_1C035FD30;
      }
      if ( v9 )
      {
        goto LABEL_49;
      }
LABEL_36:
      if ( a7 == (_DWORD)v16 )
      {
        goto LABEL_39;
      }
      v59.top = v51;
      v59.left = v27;
      v59.right = v55 + v27;
      v59.bottom = v55 + v51;
      FillRect(v57, &v59, *(HBRUSH *)(gpsi + 4816LL));
LABEL_38:
      v16 = 0LL;
LABEL_39:
      if ( v22 <= 0 )
      {
        break;
      }
      v9 = v16;
      PrevPhwnd = NextPrevPhwnd(a2, v58, 1);
      v46 = v11 + 1;
      v47 = v11 + 1 < *((_DWORD *)a2 + 14);
      v31 = PrevPhwnd;
      v11 = (int)v16;
      v58 = PrevPhwnd;
      if ( v46 < *((_DWORD *)a2 + 14) )
      {
        v11 = v46;
      }
      v48 = v52 + v27;
      v27 = v54;
      if ( v47 )
      {
        v27 = v48;
      }
      v49 = v52 + v51;
      if ( v47 )
      {
        v49 = v51;
      }
      v51 = v49;
    }
  }
LABEL_51:
  if ( v56 != (_DWORD)v16 )
  {
    _ReleaseDC(v30, (HDC)v25);
  }
}
