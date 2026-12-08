/*
 * XREFs of xxxHandleMenuMessages
 * Callers:
 *     xxxCallHandleMenuMessages
 *     xxxMNLoop
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?AdjustMouseCoordinates@@YAXPEAUtagWND@@PEA_J@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?xxxMNRemoveMessage@@YAHII@Z
 *     __security_check_cookie
 *     _PostMessage
 *     GetMenuStateWindow
 *     IsMFMWFPWindow
 *     IsPointerPrimary
 *     LockMFMWFPWindow
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     UnlockMFMWFPWindow
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNDoubleClick
 *     xxxMNFindWindowFromPoint
 *     xxxMNKeyDown
 *     xxxMNMouseMove
 *     xxxMNSwitchToAlternateMenu
 *     xxxSendMessage
 *     xxxTranslateMessage
 */

__int64 __fastcall xxxHandleMenuMessages(__int64 a1, __int64 a2, __int64 **a3)
{
  __int64 *v3; // rax
  __int64 v7; // rdx
  __int64 v9; // r12
  unsigned int v10; // eax
  __int64 v11; // r14
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int16 v16; // ecx^2
  LONG v17; // r8d
  __int64 v18; // r12
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  int v34; // r9d
  int v35; // eax
  int v36; // edx
  struct tagWND *MenuStateWindow; // rax
  int v38; // r9d
  __int64 v39; // r14
  int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  int v46; // eax
  unsigned int v47; // eax
  __int16 x_high; // ecx^2
  LONG x; // r8d
  int v50; // eax
  __int64 v51; // rcx
  int v52; // r8d
  unsigned int v53; // ecx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  bool v60; // zf
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  int v65; // eax
  __int64 v66; // rcx
  unsigned int v67; // [rsp+28h] [rbp-39h] BYREF
  POINT pt; // [rsp+30h] [rbp-31h] BYREF
  RECT rc; // [rsp+38h] [rbp-29h] BYREF
  int v70; // [rsp+48h] [rbp-19h]
  __int128 v71; // [rsp+50h] [rbp-11h] BYREF
  __int64 v72; // [rsp+60h] [rbp-1h]
  __int128 v73; // [rsp+68h] [rbp+7h] BYREF
  __int64 v74; // [rsp+78h] [rbp+17h]
  __int128 v75; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v76; // [rsp+90h] [rbp+2Fh]

  v74 = 0LL;
  v72 = 0LL;
  v3 = *a3;
  v73 = 0LL;
  v71 = 0LL;
  v7 = *v3;
  v67 = 0;
  if ( !*(_QWORD *)(v7 + 40) )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(a1 + 24);
  v10 = *(_DWORD *)(a1 + 8);
  v11 = *(unsigned int *)(a1 + 16);
  pt = (POINT)v9;
  if ( v10 > 0x105 )
  {
    if ( v10 > 0x203 )
    {
      v42 = v10 - 516;
      if ( !v42 )
      {
LABEL_12:
        if ( (*(_DWORD *)**a3 & 0x40) != 0 )
        {
          goto LABEL_13;
        }
LABEL_140:
        *(_DWORD *)(a2 + 20) = -1;
        AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
        if ( xxxMNFindWindowFromPoint(a3, &v67, pt.x) )
        {
          v60 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
LABEL_142:
          if ( v60 )
          {
            xxxMNRemoveMessage(*(_DWORD *)(a1 + 8), 0);
          }
          return 1LL;
        }
LABEL_85:
        xxxMNCancel(a2, 0, 0, 0LL);
        return 1LL;
      }
      v43 = v42 - 1;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( v44 )
        {
          v45 = v44 - 60;
          if ( (!v45 || v45 == 4)
            && (unsigned int)IsPointerPrimary(gptiCurrent, *(unsigned __int16 *)(a1 + 16), (__int64)a3)
            && !xxxMNFindWindowFromPoint(a3, &v67, v9) )
          {
            xxxMNCancel(a2, 0, 0, 0LL);
          }
          return 0LL;
        }
        goto LABEL_140;
      }
      goto LABEL_95;
    }
    if ( v10 == 515 )
    {
LABEL_77:
      *(_DWORD *)(a2 + 20) = -1;
      AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
      v39 = xxxMNFindWindowFromPoint(a3, &v67, pt.x);
      if ( !v39 && !v67 )
      {
        goto LABEL_85;
      }
      if ( (*(_DWORD *)**a3 & 2) != 0 && v39 == 4294967291LL )
      {
        xxxMNSwitchToAlternateMenu(a3, a2);
LABEL_83:
        xxxMNDoubleClick(a2, (HDC **)a3, v67);
        return 1LL;
      }
      if ( v39 == 0xFFFFFFFFLL )
      {
        goto LABEL_83;
      }
      LOBYTE(v40) = IsMFMWFPWindow(v39);
      if ( !v40 )
      {
        goto LABEL_85;
      }
      ThreadLock(v41, (__int64)&v73);
      v27 = v67;
      v28 = 497LL;
      goto LABEL_118;
    }
    v30 = v10 - 262;
    if ( v30 )
    {
      v31 = v30 - 18;
      if ( !v31 )
      {
        return 1LL;
      }
      v32 = v31 - 232;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( !v33 )
        {
          goto LABEL_13;
        }
        if ( v33 != 1 )
        {
          return 0LL;
        }
        goto LABEL_96;
      }
LABEL_66:
      v34 = *(_DWORD *)(a2 + 8);
      if ( (v34 & 0x400) != 0 && (v34 & 8) != 0 && (v34 & 0x80u) == 0 && (v34 & 0x40) == 0 )
      {
        if ( *(_QWORD *)(a2 + 64) )
        {
          *(_QWORD *)&rc.left = *(_QWORD *)(a2 + 56);
          *(_QWORD *)&rc.right = *(_QWORD *)&rc.left;
          v35 = *(_DWORD *)(gpsi + 2168LL);
          rc.left -= v35;
          rc.right += v35;
          v36 = *(_DWORD *)(gpsi + 2172LL);
          rc.top -= v36;
          rc.bottom += v36;
          pt.x = (__int16)v9;
          pt.y = SWORD1(v9);
          if ( !PtInRect(&rc, pt) )
          {
            MenuStateWindow = (struct tagWND *)GetMenuStateWindow((_QWORD *)a2);
            if ( MenuStateWindow )
            {
              *(_DWORD *)(a2 + 8) = v38 | 0x80;
              PostMessage(MenuStateWindow, 0x1F4u, 0LL, 0LL);
            }
          }
        }
      }
      xxxMNMouseMove(a3, a2, v9);
      return 1LL;
    }
    goto LABEL_75;
  }
  if ( v10 == 261 )
  {
    if ( (_DWORD)v11 == 18 || (_DWORD)v11 == 121 )
    {
      return 1LL;
    }
    goto LABEL_56;
  }
  if ( v10 > 0xA5 )
  {
    v21 = v10 - 166;
    if ( !v21 )
    {
      goto LABEL_140;
    }
    v22 = v21 - 90;
    if ( !v22 )
    {
      goto LABEL_29;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      goto LABEL_56;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      if ( v24 != 2 )
      {
        return 0LL;
      }
LABEL_29:
      v25 = *(_DWORD *)(a2 + 8);
      if ( (v25 & 8) != 0 && (_DWORD)v11 != 112 )
      {
        if ( (v25 & 0x80u) == 0 || (_DWORD)v11 != 27 )
        {
          return 1LL;
        }
        v26 = v25 | 0x2000;
        goto LABEL_34;
      }
      *(_DWORD *)(a2 + 20) = 1;
      if ( (unsigned int)v11 > 0x25 )
      {
        if ( (_DWORD)v11 != 38 && (_DWORD)v11 != 39 && (_DWORD)v11 != 40 && (_DWORD)v11 != 112 && (_DWORD)v11 != 121 )
        {
          goto LABEL_56;
        }
      }
      else if ( (_DWORD)v11 != 37 && (_DWORD)v11 != 3 )
      {
        if ( (_DWORD)v11 != 9 )
        {
          if ( (_DWORD)v11 != 13 && (_DWORD)v11 != 18 && (_DWORD)v11 != 27 )
          {
            goto LABEL_56;
          }
          goto LABEL_51;
        }
        if ( (*(_DWORD *)**a3 & 1) != 0 && !*(_QWORD *)(**a3 + 56) )
        {
          goto LABEL_85;
        }
LABEL_56:
        if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
        {
          xxxTranslateMessage(a1, 0);
        }
        return 1LL;
      }
LABEL_51:
      if ( !*(_QWORD *)(**a3 + 56) )
      {
        xxxMNKeyDown(a3, a2, v11);
        return 1LL;
      }
      goto LABEL_52;
    }
LABEL_75:
    if ( !*(_QWORD *)(**a3 + 56) )
    {
      xxxMNChar(a3, a2, v11);
      return 1LL;
    }
LABEL_52:
    ThreadLockAlways(*(_QWORD *)(**a3 + 56), (__int64)&v71);
    v27 = v11;
    v28 = *(unsigned int *)(a1 + 8);
    v29 = *(_QWORD *)(**a3 + 56);
LABEL_119:
    xxxSendMessage(v29, v28, v27);
LABEL_139:
    ThreadUnlock1(v58, v57, v59);
    return 1LL;
  }
  if ( v10 == 165 )
  {
LABEL_95:
    if ( (*(_DWORD *)**a3 & 0x40) == 0 )
    {
      if ( (*(_DWORD *)(a2 + 8) & 8) == 0 )
      {
        if ( *(_DWORD *)(a1 + 8) == 517 && (*(_DWORD *)**a3 & 0x800) == 0 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&rc, 0LL);
          v61 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(**a3 + 56));
          if ( v61 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&rc.left, *(_QWORD *)(v61 + 8));
            if ( **(_QWORD **)&rc.left )
            {
              if ( *(int *)(**(_QWORD **)&rc.left + 80LL) >= 0 && *(_QWORD *)(**(_QWORD **)&rc.left + 8LL) )
              {
                v76 = 0LL;
                v75 = 0LL;
                ThreadLockAlways(*(_QWORD *)(**(_QWORD **)&rc.left + 8LL), (__int64)&v75);
                xxxSendMessage(
                  *(_QWORD *)(**(_QWORD **)&rc.left + 8LL),
                  290LL,
                  *(unsigned int *)(**(_QWORD **)&rc.left + 80LL));
                ThreadUnlock1(v63, v62, v64);
              }
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&rc.left);
        }
        return 0LL;
      }
      v60 = (*(_DWORD *)(a2 + 8) & 0x100) == 0;
      goto LABEL_142;
    }
    goto LABEL_96;
  }
  v12 = v10 - 160;
  if ( !v12 )
  {
    goto LABEL_66;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          goto LABEL_12;
        }
        return 0LL;
      }
      goto LABEL_77;
    }
LABEL_96:
    v46 = *(_DWORD *)(a2 + 8);
    if ( (v46 & 8) == 0 )
    {
      return 1LL;
    }
    if ( (v46 & 0x400) != 0 )
    {
      UnlockMFMWFPWindow((__int64 *)(a2 + 64));
      v47 = *(_DWORD *)(a2 + 8) & 0xFFFFFF7F;
      *(_DWORD *)(a2 + 8) = v47;
      if ( (v47 & 0x2000) != 0 )
      {
        v26 = v47 & 0xFFFFDFF7;
LABEL_34:
        *(_DWORD *)(a2 + 8) = v26;
        return 1LL;
      }
    }
    AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
    x_high = HIWORD(pt.x);
    x = pt.x;
    *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
    *(_DWORD *)(a2 + 16) = x_high;
    v39 = xxxMNFindWindowFromPoint(a3, &v67, x);
    LOBYTE(v50) = IsMFMWFPWindow(v39);
    v70 = v50;
    v52 = v50;
    if ( v50 )
    {
      ThreadLock(v51, (__int64)&v73);
      v52 = v70;
    }
    if ( (*(_DWORD *)**a3 & 2) != 0 )
    {
      v53 = v67;
      if ( !v39 && !v67 )
      {
        goto LABEL_134;
      }
      if ( v39 == 0xFFFFFFFFLL )
      {
        if ( (*(_DWORD *)**a3 & 4) != 0 && (*(_DWORD *)**a3 & 0x80u) != 0 )
        {
          goto LABEL_134;
        }
LABEL_114:
        xxxMNButtonUp(a3, a2, v67, 0LL);
        goto LABEL_138;
      }
    }
    else
    {
      if ( !v39 && !v67 && (*(_DWORD *)**a3 & 0x200) == 0 )
      {
        ThreadLock(*(_QWORD *)(**a3 + 16), (__int64)&v71);
        xxxSendMessage(*(_QWORD *)(**a3 + 16), 486LL, 0LL);
        ThreadUnlock1(v55, v54, v56);
        goto LABEL_138;
      }
      *(_DWORD *)**a3 &= ~0x200u;
      if ( v39 == 0xFFFFFFFFLL )
      {
        goto LABEL_114;
      }
      v53 = v67;
    }
    if ( !v52 )
    {
      *(_DWORD *)(a2 + 8) &= 0xFFFFFFB7;
      return 1LL;
    }
    v28 = 495LL;
    v27 = v53;
LABEL_118:
    v29 = v39;
    goto LABEL_119;
  }
LABEL_13:
  *(_DWORD *)(a2 + 20) = -1;
  AdjustMouseCoordinates(*(struct tagWND **)(**a3 + 16), (__int64 *)&pt);
  v16 = HIWORD(pt.x);
  v17 = pt.x;
  *(_DWORD *)(a2 + 12) = SLOWORD(pt.x);
  *(_DWORD *)(a2 + 16) = v16;
  v18 = xxxMNFindWindowFromPoint(a3, &v67, v17);
  LOBYTE(v19) = IsMFMWFPWindow(v18);
  v70 = v19;
  if ( v19 )
  {
    ThreadLock(v20, (__int64)&v73);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x400) != 0 )
  {
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 12);
    *(_DWORD *)(a2 + 72) = v67;
    LockMFMWFPWindow((__int64 *)(a2 + 64), v18);
  }
  if ( (*(_DWORD *)(a2 + 8) & 0x500) != 0 )
  {
    *(_DWORD *)(a2 + 76) = ((v11 & 2) != 0) + 1;
  }
  if ( !v18 && !v67 )
  {
    goto LABEL_134;
  }
  if ( (*(_DWORD *)**a3 & 2) != 0 && v18 == 4294967291LL )
  {
    xxxMNSwitchToAlternateMenu(a3, a2);
LABEL_132:
    xxxMNButtonDown((__int64 *)a3, a2, v67, 1);
    goto LABEL_136;
  }
  if ( v18 == 0xFFFFFFFFLL )
  {
    goto LABEL_132;
  }
  LOBYTE(v65) = IsMFMWFPWindow(v18);
  if ( !v65 )
  {
LABEL_134:
    xxxMNCancel(a2, 0, 0, 0LL);
    goto LABEL_138;
  }
  xxxSendMessage(v66, 493LL, v67);
LABEL_136:
  if ( (*(_DWORD *)(a2 + 8) & 0x100) == 0 )
  {
    xxxMNRemoveMessage(*(_DWORD *)(a1 + 8), 516);
  }
LABEL_138:
  if ( v70 )
  {
    goto LABEL_139;
  }
  return 1LL;
}
