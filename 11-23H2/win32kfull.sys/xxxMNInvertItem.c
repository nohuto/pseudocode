/*
 * XREFs of xxxMNInvertItem
 * Callers:
 *     xxxHiliteMenuItem
 *     xxxMNSelectItem
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NAEBV0@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?GetDPIMETRICS@@YAPEBUtagDPIMETRICS@@PEBUtagWND@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?MNDrawHilite@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     GetDpiDependentMetric
 *     GetpwndNotifypMenuState
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFontInternal
 *     GreSetBkMode
 *     GreSetTextAlign
 *     GreSetViewportOrg
 *     MNDrawArrow
 *     MNEraseBackground
 *     MNGetpItemFromIndex
 *     MNGetpItemIndex
 *     MNIsOwnerDrawItem
 *     MNPositionSysMenu
 *     xxxDrawMenuItem
 *     xxxGetSysMenuPtr
 *     xxxMNSetTop
 *     xxxSendMenuSelect
 */

_DWORD **__fastcall xxxMNInvertItem(HDC **a1, __int64 **a2, int a3, __int64 a4, unsigned int a5)
{
  _DWORD **v7; // r13
  HWND v9; // rdi
  HDC v10; // rcx
  unsigned int v11; // r8d
  _QWORD *v12; // rax
  __int64 *v13; // rcx
  int v14; // r8d
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  __int64 v17; // r8
  __int64 *v18; // rsi
  __int64 SysMenuPtr; // rax
  _QWORD *v20; // rdx
  __int64 *v21; // r12
  __int64 *v22; // rcx
  _QWORD *v23; // rax
  signed int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r11
  int v27; // r10d
  __int64 v28; // rax
  _QWORD *v29; // r8
  __int64 v30; // rcx
  _DWORD *v31; // rcx
  int v32; // edx
  int v33; // r8d
  Gre::Base *DC; // rsi
  int v35; // r15d
  int TextAlign; // eax
  __int64 *DPIMETRICS; // rax
  int v38; // ecx
  unsigned int v39; // ecx
  HDC DCEx; // rax
  __int64 v41; // rcx
  int v42; // edx
  signed int WindowDpiLastNotify; // eax
  __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // ecx
  signed int v47; // eax
  __int64 v48; // rax
  int DpiDependentMetric; // eax
  _DWORD *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v58; // rdx
  int v59; // ecx
  int v60; // eax
  __int64 v61; // rax
  HDC v62; // rdx
  _QWORD *v63; // rax
  __int64 *v64; // rcx
  int v65; // r8d
  __int64 v66; // rcx
  __int64 v68; // [rsp+28h] [rbp-51h]
  int v69; // [rsp+38h] [rbp-41h]
  int v70; // [rsp+38h] [rbp-41h]
  int v71; // [rsp+3Ch] [rbp-3Dh]
  int v72; // [rsp+40h] [rbp-39h]
  int v73; // [rsp+40h] [rbp-39h]
  int v74; // [rsp+44h] [rbp-35h]
  int v75; // [rsp+44h] [rbp-35h]
  int v76; // [rsp+48h] [rbp-31h]
  __int64 v77; // [rsp+50h] [rbp-29h] BYREF
  int v78; // [rsp+58h] [rbp-21h]
  int v79; // [rsp+5Ch] [rbp-1Dh]
  __int64 v80; // [rsp+60h] [rbp-19h]
  __int64 v81[2]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD *v82; // [rsp+78h] [rbp-1h]
  __int128 v83; // [rsp+80h] [rbp+7h] BYREF
  __int64 v84; // [rsp+90h] [rbp+17h]

  v7 = 0LL;
  v71 = 0;
  SmartObjStackRefBase<tagMENU>::Init(v81, 0LL);
  v82 = 0LL;
  v76 = 0;
  v77 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2) || !a4 )
  {
    goto LABEL_116;
  }
  if ( **a1 )
  {
    v10 = **a1;
    v9 = (HWND)*((_QWORD *)v10 + 2);
    if ( v9 != (HWND)a4 )
    {
      ThreadLock(*((_QWORD *)v10 + 2), (__int64)&v83);
    }
  }
  else
  {
    v9 = (HWND)a4;
  }
  v11 = a3;
  if ( a3 < 0 )
  {
    if ( **a1 && (unsigned int)(a3 + 4) <= 1 )
    {
      MNDrawArrow(0LL, (__int64)a1, a3);
    }
    v12 = GetpwndNotifypMenuState(a4);
    xxxSendMenuSelect(v13, (struct tagWND *)v9, (__int64)a2, v14, (__int64)v12);
    v18 = (__int64 *)(a2 + 2);
    goto LABEL_110;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
  {
    SysMenuPtr = xxxGetSysMenuPtr((_QWORD *)a4);
    v82 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v81, SysMenuPtr);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2, (__int64)v81) )
    {
      v20 = v82;
      if ( !v82 )
      {
        v20 = *(_QWORD **)v81[0];
      }
      MNPositionSysMenu(a4, v20);
      v71 = 1;
    }
    v11 = a3;
  }
  v21 = (__int64 *)(a2 + 2);
  v22 = a2[2];
  if ( !v22 )
  {
    v22 = (__int64 *)**a2;
  }
  v23 = (_QWORD *)MNGetpItemFromIndex((__int64)v22, v11);
  v7 = (_DWORD **)v23;
  v18 = (__int64 *)(a2 + 2);
  if ( v23 )
  {
    v15 = *(unsigned int *)(*(_QWORD *)(**a2 + 40) + 40LL);
    if ( (v15 & 1) != 0 || (v16 = *(_DWORD **)(a4 + 40), (*((_BYTE *)v16 + 31) & 0x20) == 0) )
    {
      v16 = (_DWORD *)*v23;
      v15 = a5;
      if ( (*(_DWORD *)*v23 & 0x800) != 0 )
      {
LABEL_108:
        v18 = (__int64 *)(a2 + 2);
        if ( (_DWORD)v15 )
        {
          v63 = GetpwndNotifypMenuState(a4);
          xxxSendMenuSelect(v64, (struct tagWND *)v9, (__int64)a2, v65, (__int64)v63);
        }
        goto LABEL_110;
      }
      v18 = (__int64 *)(a2 + 2);
      if ( (v16[1] & 0x80) != a5 )
      {
        if ( !a5 || !**a1 || (*(_DWORD *)(**a2 + 124) & 3) == 0 )
        {
          goto LABEL_43;
        }
        if ( (int)v17 >= *(_DWORD *)(**a2 + 116) )
        {
          v25 = *v21;
          if ( !*v21 )
          {
            v25 = **a2;
          }
          v26 = MNGetpItemFromIndex(v25, *(_DWORD *)(v25 + 116));
          v24 = *(_DWORD *)(**a2 + 116);
          v27 = (*v7)[17] + (*v7)[19] - *(_DWORD *)(**a2 + 68) - *(_DWORD *)(*(_QWORD *)v26 + 68LL);
          while ( v27 > 0 && v24 < *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
          {
            v28 = *(_QWORD *)v26;
            v26 += 96LL;
            v27 -= *(_DWORD *)(v28 + 76);
            ++v24;
          }
          if ( v24 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
          {
            v24 = *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL);
          }
        }
        else
        {
          v24 = v17;
        }
        if ( (unsigned int)xxxMNSetTop(a1, v24) )
        {
          xxxInternalUpdateWindow((struct tagWND *)v9, 1LL, v29);
        }
        v30 = *v21;
        if ( !*v21 )
        {
          v30 = **a2;
        }
        if ( (unsigned int)MNGetpItemIndex(v30, (__int64)v7) != -1 )
        {
LABEL_43:
          v31 = *v7;
          v32 = (*v7)[16];
          v33 = (*v7)[17];
          v78 = v32 + (*v7)[18];
          v74 = v32;
          v79 = v33 + v31[19];
          v72 = v33;
          if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
          {
            DC = (Gre::Base *)_GetDC(v9);
LABEL_45:
            v35 = 96;
            goto LABEL_46;
          }
          DCEx = _GetDCEx(v9, 0LL, 0x10001u);
          v41 = *((_QWORD *)v9 + 5);
          DC = (Gre::Base *)DCEx;
          if ( (*(_BYTE *)(v41 + 30) & 4) == 0 || v71 )
          {
            goto LABEL_45;
          }
          v69 = *(_DWORD *)(v41 + 96) - *(_DWORD *)(v41 + 88);
          v42 = *(_DWORD *)(v41 + 288) & 0xF;
          if ( v42 == 3 )
          {
            WindowDpiLastNotify = (*(_DWORD *)(v41 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v41 + 232) & 0x400) != 0 )
          {
            WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v9);
          }
          else
          {
            if ( !v42 )
            {
              v44 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 464LL);
              if ( v44 )
              {
                if ( (*(_DWORD *)(**(_QWORD **)(v44 + 8) + 64LL) & 1) != 0 )
                {
                  v35 = 96;
                  WindowDpiLastNotify = 96;
                  goto LABEL_62;
                }
              }
            }
            WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 432LL) + 284LL);
          }
          v35 = 96;
LABEL_62:
          v70 = v69 - GetDpiDependentMetric(14, WindowDpiLastNotify);
          v45 = *((_QWORD *)v9 + 5);
          v46 = *(_DWORD *)(v45 + 288) & 0xF;
          if ( v46 == 3 )
          {
            v47 = (*(_DWORD *)(v45 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v45 + 232) & 0x400) != 0 )
          {
            v47 = GetWindowDpiLastNotify((__int64)v9);
          }
          else if ( !v46
                 && (v48 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 464LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v48 + 8) + 64LL) & 1) != 0 )
          {
            v47 = 96;
          }
          else
          {
            v47 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 432LL) + 284LL);
          }
          DpiDependentMetric = GetDpiDependentMetric(15, v47);
          LODWORD(v80) = DpiDependentMetric;
          if ( v78 > v70
            || v79 > *(_DWORD *)(*((_QWORD *)v9 + 5) + 100LL)
                   - *(_DWORD *)(*((_QWORD *)v9 + 5) + 92LL)
                   - DpiDependentMetric )
          {
            GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
            v50 = (_DWORD *)*((_QWORD *)v9 + 5);
            LODWORD(v68) = v50[25] - v80;
            v76 = 1;
            GreIntersectVisRect(
              (__int64)DC,
              (unsigned int)(v50[22] + v74),
              (unsigned int)(v50[23] + v72),
              (unsigned int)(v50[22] + v70),
              v68);
            GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
          }
LABEL_46:
          TextAlign = GreGetTextAlign((__int64)DC);
          v73 = TextAlign;
          if ( (**v7 & 0x2000) != 0 )
          {
            GreSetTextAlign((__int64)DC, TextAlign | 0x100);
          }
          DPIMETRICS = (__int64 *)GetDPIMETRICS((const struct tagWND *)v9);
          v80 = GreSelectFontInternal((__int64)DC, *DPIMETRICS, 1);
          GreGetDCPoint((__int64)DC, 4LL, (__int64)&v77);
          v38 = (*v7)[1];
          if ( a5 )
          {
            v39 = v38 | 0x80;
          }
          else
          {
            v39 = v38 & 0xFFFFFF7F;
          }
          (*v7)[1] = v39;
          if ( v71 || *((_QWORD *)*v7 + 12) == 1LL && (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
          {
            goto LABEL_105;
          }
          if ( (*(_DWORD *)(**a2 + 124) & 3) != 0 )
          {
            v51 = *v21;
            if ( !*v21 )
            {
              v51 = **a2;
            }
            v52 = MNGetpItemFromIndex(v51, *(_DWORD *)(v51 + 116));
            GreSetViewportOrg((__int64)DC, v77, HIDWORD(v77) - *(_DWORD *)(*(_QWORD *)v52 + 68LL));
          }
          if ( *(_QWORD *)(*(_QWORD *)(**a2 + 40) + 24LL) && !(unsigned int)MNDrawHilite((__int64)a2, (__int64)v7) )
          {
            v53 = *v21;
            if ( !*v21 )
            {
              v53 = **a2;
            }
            if ( !(unsigned int)MNIsOwnerDrawItem(v53, v7) )
            {
              v54 = GreSetBkMode((__int64)DC, 1);
              v55 = *v21;
              v75 = v54;
              if ( !*v21 )
              {
                v55 = **a2;
              }
              MNEraseBackground((__int64)DC, v55, (*v7)[16], (*v7)[17], (*v7)[18], (*v7)[19]);
              GreSetBkMode((__int64)DC, v75);
            }
          }
          if ( v9 )
          {
            v58 = *((_QWORD *)v9 + 5);
            v59 = *(_DWORD *)(v58 + 288) & 0xF;
            if ( v59 == 3 )
            {
              v60 = (*(_DWORD *)(v58 + 288) >> 8) & 0x1FF;
            }
            else
            {
              if ( (*(_DWORD *)(v58 + 232) & 0x400) == 0 )
              {
                if ( v59
                  || (v61 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 464LL)) == 0
                  || (*(_DWORD *)(**(_QWORD **)(v61 + 8) + 64LL) & 1) == 0 )
                {
                  v35 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 432LL) + 284LL);
                }
                goto LABEL_104;
              }
              v60 = GetWindowDpiLastNotify((__int64)v9);
            }
            v35 = v60;
          }
          else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v56);
            if ( CurrentProcessWin32Process )
            {
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            v35 = *(unsigned __int16 *)(CurrentProcessWin32Process + 284);
          }
LABEL_104:
          xxxDrawMenuItem(DC, v35, a2, (__int64)v7, 1, (__int64)v9);
LABEL_105:
          if ( v76 )
          {
            RecalcDCVisRgn((__int64)DC);
          }
          GreSelectFontInternal((__int64)DC, v80, 1);
          GreSetViewportOrg((__int64)DC, v77, SHIDWORD(v77));
          GreSetTextAlign((__int64)DC, v73);
          _ReleaseDC((HWND)DC, v62);
          v17 = (unsigned int)a3;
          v15 = a5;
          goto LABEL_108;
        }
      }
    }
  }
LABEL_110:
  if ( v9 != (HWND)a4 )
  {
    ThreadUnlock1(v16, v15, v17);
  }
  v66 = *v18;
  if ( !*v18 )
  {
    v66 = **a2;
  }
  if ( (unsigned int)MNGetpItemIndex(v66, (__int64)v7) != -1 )
  {
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v81);
    return v7;
  }
LABEL_116:
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v81);
  return 0LL;
}
