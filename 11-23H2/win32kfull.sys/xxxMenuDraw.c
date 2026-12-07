/*
 * XREFs of xxxMenuDraw
 * Callers:
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     xxxMenuBarDraw
 *     xxxMenuWindowProc
 *     xxxPaintMenuBar
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?MNDrawInsertionBar@@YAXPEAUHDC__@@PEAUtagITEM@@@Z
 *     DrawEdge
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFontInternal
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetViewportOrg
 *     MNGetpItemFromIndex
 *     MNGetpItemIndex
 *     MNIsUAHMenu
 *     ThreadLockExchange
 *     xxxDrawMenuItem
 *     xxxSendUAHInitMenuMessage
 *     xxxSendUAHMenuMessage
 */

__int64 __fastcall xxxMenuDraw(Gre::Base *a1, __int64 a2, const struct tagWND *a3)
{
  unsigned int v3; // r12d
  const struct tagWND *v4; // rsi
  char v7; // r14
  __int64 v8; // rax
  int v9; // r13d
  int v10; // r15d
  __int64 *DPIMETRICS; // rax
  int TextAlign; // eax
  _DWORD **v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // r15
  __int64 v19; // rax
  struct tagITEM *v20; // r14
  int v21; // eax
  unsigned int v22; // r15d
  int v23; // r13d
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  _DWORD *v27; // r8
  int v28; // ecx
  __int64 v29; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int WindowDpiLastNotify; // eax
  __int64 v32; // rdx
  int v33; // ecx
  __int64 v34; // rax
  UINT v36; // [rsp+30h] [rbp-59h]
  __int64 v37; // [rsp+38h] [rbp-51h] BYREF
  tagRECT qrc; // [rsp+40h] [rbp-49h] BYREF
  int v39; // [rsp+50h] [rbp-39h]
  int v40; // [rsp+54h] [rbp-35h]
  tagRECT v41; // [rsp+58h] [rbp-31h] BYREF
  __int64 v42; // [rsp+68h] [rbp-21h]
  __int64 v43; // [rsp+70h] [rbp-19h]
  __int64 v44; // [rsp+78h] [rbp-11h]
  __int128 v45; // [rsp+80h] [rbp-9h] BYREF
  __int64 v46; // [rsp+90h] [rbp+7h]
  __int64 *v47[9]; // [rsp+98h] [rbp+Fh] BYREF
  int v48; // [rsp+F8h] [rbp+6Fh]
  UINT grfFlags; // [rsp+108h] [rbp+7Fh]

  v3 = 0;
  v37 = 0LL;
  v4 = a3;
  v48 = 0;
  v43 = gptiCurrent;
  v7 = 0;
  v8 = *(_QWORD *)(a2 + 40);
  v9 = 0;
  qrc = 0LL;
  v10 = *(_DWORD *)(v8 + 40) & 1;
  v39 = v10;
  if ( gihmodUserApiHook < 0 || !a3 )
  {
    v4 = *(const struct tagWND **)(a2 + 80);
  }
  v45 = 0LL;
  v46 = 0LL;
  GreGetDCPoint((__int64)a1, 4LL, (__int64)&v37);
  DPIMETRICS = (__int64 *)GetDPIMETRICS(v4);
  v44 = GreSelectFontInternal((__int64)a1, *DPIMETRICS, 1);
  TextAlign = GreGetTextAlign((__int64)a1);
  v13 = *(_DWORD ***)(a2 + 88);
  v40 = TextAlign;
  if ( v13 && (**v13 & 0x2000) != 0 )
  {
    GreSetTextAlign((__int64)a1, TextAlign | 0x100);
  }
  v14 = *(_DWORD *)(gpsi + 4584LL);
  if ( *(_DWORD *)(gpsi + 4648LL) == v14 && *(_DWORD *)(gpsi + 4632LL) == v14 )
  {
    v36 = 49162;
    grfFlags = 49157;
  }
  else
  {
    v36 = 10;
    grfFlags = 5;
  }
  ThreadLock((__int64)v4, (__int64)&v45);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 40) + 24LL) )
  {
    goto LABEL_21;
  }
  if ( gihmodUserApiHook >= 0 && v10 )
  {
    if ( !v4
      || (SmartObjStackRefBase<tagMENU>::Init(&v41, a2),
          v42 = 0LL,
          v7 = 1,
          v18 = 1,
          !(unsigned int)xxxSendUAHInitMenuMessage((__int64)v4, (__int64)&v41, (__int64)a1)) )
    {
      v18 = 0;
    }
    if ( (v7 & 1) != 0 )
    {
      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v41.left);
    }
    if ( v18 )
    {
      xxxSendUAHMenuMessage((__int64)v4, 145LL, (__int64 *)a2, (__int64)a1);
LABEL_21:
      v9 = GreSetBkMode((__int64)a1, 1);
      v48 = v9;
      goto LABEL_23;
    }
    v4 = *(const struct tagWND **)(a2 + 80);
    ThreadLockExchange((__int64)v4, (__int64)&v45);
  }
LABEL_23:
  if ( (*(_DWORD *)(a2 + 124) & 3) != 0 )
  {
    v19 = MNGetpItemFromIndex(a2, *(_DWORD *)(a2 + 116));
    v20 = (struct tagITEM *)v19;
    if ( v19 )
    {
      v21 = *(_DWORD *)(*(_QWORD *)v19 + 68LL);
    }
    else
    {
      v21 = 0;
    }
    GreSetViewportOrg((__int64)a1, v37, HIDWORD(v37) - v21);
    v22 = *(_DWORD *)(a2 + 116);
  }
  else
  {
    v20 = *(struct tagITEM **)(a2 + 88);
    v22 = 0;
  }
  if ( v22 < *(_DWORD *)(*(_QWORD *)(a2 + 40) + 44LL) )
  {
    v23 = v39;
    v15 = 1024LL;
    while ( 1 )
    {
      if ( !v20 )
      {
LABEL_62:
        v9 = v48;
        goto LABEL_63;
      }
      v24 = **(_DWORD **)v20;
      if ( (v24 & 0x20) != 0 && v23 )
      {
        if ( (v24 & 0x2000) != 0 && v22 )
        {
          v25 = *(_DWORD *)(*((_QWORD *)v20 - 12) + 64LL);
        }
        else
        {
          v25 = *(_DWORD *)(*(_QWORD *)v20 + 64LL);
        }
        qrc.top = 0;
        qrc.left = v25 - 3;
        qrc.right = v25 - 1;
        qrc.bottom = *(_DWORD *)(a2 + 68);
        DrawEdge((HDC)a1, &qrc, 2u, grfFlags);
      }
      v26 = **(_DWORD **)v20;
      if ( (v26 & 0x800) == 0 || (v26 & 0x100) != 0 && *(_WORD *)(v43 + 640) >= 0x400u )
      {
        break;
      }
      if ( (unsigned int)MNIsUAHMenu(a2, 1024LL) )
      {
        break;
      }
      v28 = v27[16];
      v41.top = (v27[19] >> 1) - 1 + v27[17];
      v41.left = v28 + 1;
      v41.right = v27[18] - 1 + v28;
      v41.bottom = v41.top + 2;
      DrawEdge((HDC)a1, &v41, 2u, v36);
      MNDrawInsertionBar((__int64)a1, v20);
LABEL_59:
      if ( (*(_DWORD *)(a2 + 124) & 3) != 0 )
      {
        v3 += *(_DWORD *)(*(_QWORD *)v20 + 76LL);
        if ( v3 > *(_DWORD *)(a2 + 68) )
        {
          goto LABEL_62;
        }
      }
LABEL_61:
      v20 = (struct tagITEM *)MNGetpItemFromIndex(a2, ++v22);
      v15 = 1024LL;
      if ( v22 >= *(_DWORD *)(*(_QWORD *)(a2 + 40) + 44LL) )
      {
        goto LABEL_62;
      }
    }
    SmartObjStackRefBase<tagMENU>::Init(v47, a2);
    v47[2] = 0LL;
    if ( v4 )
    {
      v32 = *((_QWORD *)v4 + 5);
      v33 = *(_DWORD *)(v32 + 288) & 0xF;
      if ( v33 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v32 + 288) >> 8) & 0x1FF;
        goto LABEL_58;
      }
      if ( (*(_DWORD *)(v32 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v4);
        goto LABEL_58;
      }
      if ( v33
        || (v34 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 464LL)) == 0
        || (*(_DWORD *)(**(_QWORD **)(v34 + 8) + 64LL) & 1) == 0 )
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 432LL) + 284LL);
        goto LABEL_58;
      }
    }
    else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v29);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      WindowDpiLastNotify = *(unsigned __int16 *)(CurrentProcessWin32Process + 284);
LABEL_58:
      xxxDrawMenuItem(a1, WindowDpiLastNotify, v47, (__int64)v20, 0, (__int64)v4);
      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v47);
      if ( (unsigned int)MNGetpItemIndex(a2, (__int64)v20) == -1 )
      {
        goto LABEL_61;
      }
      goto LABEL_59;
    }
    WindowDpiLastNotify = 96;
    goto LABEL_58;
  }
LABEL_63:
  ThreadUnlock1(v16, v15, v17);
  if ( v9 )
  {
    GreSetBkMode((__int64)a1, v9);
  }
  GreSetViewportOrg((__int64)a1, v37, SHIDWORD(v37));
  GreSetTextAlign((__int64)a1, v40);
  return GreSelectFontInternal((__int64)a1, v44, 1);
}
