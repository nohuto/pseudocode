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
  __int64 v22; // rcx
  _QWORD *v23; // rax
  signed int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r11
  int v27; // r10d
  __int64 v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rcx
  int v31; // edx
  int v32; // r8d
  Gre::Base *DC; // rsi
  int v34; // r15d
  int TextAlign; // eax
  __int64 *DPIMETRICS; // rax
  int v37; // ecx
  unsigned int v38; // ecx
  HDC DCEx; // rax
  __int64 v40; // rcx
  int v41; // edx
  signed int WindowDpiLastNotify; // eax
  __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // ecx
  signed int v46; // eax
  __int64 v47; // rax
  int DpiDependentMetric; // eax
  _DWORD *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v57; // rdx
  int v58; // ecx
  int v59; // eax
  __int64 v60; // rax
  HDC v61; // rdx
  _QWORD *v62; // rax
  __int64 *v63; // rcx
  int v64; // r8d
  __int64 v65; // rcx
  __int64 v67; // [rsp+28h] [rbp-51h]
  int v68; // [rsp+38h] [rbp-41h]
  int v69; // [rsp+38h] [rbp-41h]
  int v70; // [rsp+3Ch] [rbp-3Dh]
  int v71; // [rsp+40h] [rbp-39h]
  int v72; // [rsp+40h] [rbp-39h]
  int v73; // [rsp+44h] [rbp-35h]
  int v74; // [rsp+44h] [rbp-35h]
  int v75; // [rsp+48h] [rbp-31h]
  __int64 v76; // [rsp+50h] [rbp-29h] BYREF
  int v77; // [rsp+58h] [rbp-21h]
  int v78; // [rsp+5Ch] [rbp-1Dh]
  __int64 v79; // [rsp+60h] [rbp-19h]
  __int64 v80[2]; // [rsp+68h] [rbp-11h] BYREF
  _QWORD *v81; // [rsp+78h] [rbp-1h]
  __int128 v82; // [rsp+80h] [rbp+7h] BYREF
  __int64 v83; // [rsp+90h] [rbp+17h]

  v7 = 0LL;
  v70 = 0;
  SmartObjStackRefBase<tagMENU>::Init(v80, 0LL);
  v81 = 0LL;
  v75 = 0;
  v76 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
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
      ThreadLock(*((_QWORD *)v10 + 2), (__int64)&v82);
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
    SysMenuPtr = xxxGetSysMenuPtr(a4);
    v81 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v80, SysMenuPtr);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2, (__int64)v80) )
    {
      v20 = v81;
      if ( !v81 )
      {
        v20 = *(_QWORD **)v80[0];
      }
      MNPositionSysMenu(a4, v20);
      v70 = 1;
    }
    v11 = a3;
  }
  v21 = (__int64 *)(a2 + 2);
  v22 = (__int64)a2[2];
  if ( !v22 )
  {
    v22 = **a2;
  }
  v23 = (_QWORD *)MNGetpItemFromIndex(v22, v11);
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
          v62 = GetpwndNotifypMenuState(a4);
          xxxSendMenuSelect(v63, (struct tagWND *)v9, (__int64)a2, v64, (__int64)v62);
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
          xxxInternalUpdateWindow((struct tagWND *)v9, 1u);
        }
        v29 = *v21;
        if ( !*v21 )
        {
          v29 = **a2;
        }
        if ( (unsigned int)MNGetpItemIndex(v29, (__int64)v7) != -1 )
        {
LABEL_43:
          v30 = *v7;
          v31 = (*v7)[16];
          v32 = (*v7)[17];
          v77 = v31 + (*v7)[18];
          v73 = v31;
          v78 = v32 + *((_DWORD *)v30 + 19);
          v71 = v32;
          if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
          {
            DC = (Gre::Base *)_GetDC(v9);
LABEL_45:
            v34 = 96;
            goto LABEL_46;
          }
          DCEx = _GetDCEx(v9, 0LL, 0x10001u);
          v40 = *((_QWORD *)v9 + 5);
          DC = (Gre::Base *)DCEx;
          if ( (*(_BYTE *)(v40 + 30) & 4) == 0 || v70 )
          {
            goto LABEL_45;
          }
          v68 = *(_DWORD *)(v40 + 96) - *(_DWORD *)(v40 + 88);
          v41 = *(_DWORD *)(v40 + 288) & 0xF;
          if ( v41 == 3 )
          {
            WindowDpiLastNotify = (*(_DWORD *)(v40 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v40 + 232) & 0x400) != 0 )
          {
            WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v9);
          }
          else
          {
            if ( !v41 )
            {
              v43 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 464LL);
              if ( v43 )
              {
                if ( (*(_DWORD *)(**(_QWORD **)(v43 + 8) + 64LL) & 1) != 0 )
                {
                  v34 = 96;
                  WindowDpiLastNotify = 96;
                  goto LABEL_62;
                }
              }
            }
            WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 432LL) + 284LL);
          }
          v34 = 96;
LABEL_62:
          v69 = v68 - GetDpiDependentMetric(14, WindowDpiLastNotify);
          v44 = *((_QWORD *)v9 + 5);
          v45 = *(_DWORD *)(v44 + 288) & 0xF;
          if ( v45 == 3 )
          {
            v46 = (*(_DWORD *)(v44 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v44 + 232) & 0x400) != 0 )
          {
            v46 = GetWindowDpiLastNotify((__int64)v9);
          }
          else if ( !v45
                 && (v47 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 464LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v47 + 8) + 64LL) & 1) != 0 )
          {
            v46 = 96;
          }
          else
          {
            v46 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 432LL) + 284LL);
          }
          DpiDependentMetric = GetDpiDependentMetric(15, v46);
          LODWORD(v79) = DpiDependentMetric;
          if ( v77 > v69
            || v78 > *(_DWORD *)(*((_QWORD *)v9 + 5) + 100LL)
                   - *(_DWORD *)(*((_QWORD *)v9 + 5) + 92LL)
                   - DpiDependentMetric )
          {
            GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
            v49 = (_DWORD *)*((_QWORD *)v9 + 5);
            LODWORD(v67) = v49[25] - v79;
            v75 = 1;
            GreIntersectVisRect(
              (__int64)DC,
              (unsigned int)(v49[22] + v73),
              (unsigned int)(v49[23] + v71),
              (unsigned int)(v49[22] + v69),
              v67);
            GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
          }
LABEL_46:
          TextAlign = GreGetTextAlign((__int64)DC);
          v72 = TextAlign;
          if ( (**v7 & 0x2000) != 0 )
          {
            GreSetTextAlign((__int64)DC, TextAlign | 0x100);
          }
          DPIMETRICS = (__int64 *)GetDPIMETRICS((const struct tagWND *)v9);
          v79 = GreSelectFontInternal((__int64)DC, *DPIMETRICS, 1);
          GreGetDCPoint((__int64)DC, 4LL, (__int64)&v76);
          v37 = (*v7)[1];
          if ( a5 )
          {
            v38 = v37 | 0x80;
          }
          else
          {
            v38 = v37 & 0xFFFFFF7F;
          }
          (*v7)[1] = v38;
          if ( v70 || *((_QWORD *)*v7 + 12) == 1LL && (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) == 0 )
          {
            goto LABEL_105;
          }
          if ( (*(_DWORD *)(**a2 + 124) & 3) != 0 )
          {
            v50 = *v21;
            if ( !*v21 )
            {
              v50 = **a2;
            }
            v51 = MNGetpItemFromIndex(v50, *(_DWORD *)(v50 + 116));
            GreSetViewportOrg((__int64)DC, v76, HIDWORD(v76) - *(_DWORD *)(*(_QWORD *)v51 + 68LL));
          }
          if ( *(_QWORD *)(*(_QWORD *)(**a2 + 40) + 24LL) && !(unsigned int)MNDrawHilite((__int64)a2, (__int64)v7) )
          {
            v52 = *v21;
            if ( !*v21 )
            {
              v52 = **a2;
            }
            if ( !(unsigned int)MNIsOwnerDrawItem(v52, v7) )
            {
              v53 = GreSetBkMode((__int64)DC, 1);
              v54 = *v21;
              v74 = v53;
              if ( !*v21 )
              {
                v54 = **a2;
              }
              MNEraseBackground((__int64)DC, v54, (*v7)[16], (*v7)[17], (*v7)[18], (*v7)[19]);
              GreSetBkMode((__int64)DC, v74);
            }
          }
          if ( v9 )
          {
            v57 = *((_QWORD *)v9 + 5);
            v58 = *(_DWORD *)(v57 + 288) & 0xF;
            if ( v58 == 3 )
            {
              v59 = (*(_DWORD *)(v57 + 288) >> 8) & 0x1FF;
            }
            else
            {
              if ( (*(_DWORD *)(v57 + 232) & 0x400) == 0 )
              {
                if ( v58
                  || (v60 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 464LL)) == 0
                  || (*(_DWORD *)(**(_QWORD **)(v60 + 8) + 64LL) & 1) == 0 )
                {
                  v34 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v9 + 2) + 432LL) + 284LL);
                }
                goto LABEL_104;
              }
              v59 = GetWindowDpiLastNotify((__int64)v9);
            }
            v34 = v59;
          }
          else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v55);
            if ( CurrentProcessWin32Process )
            {
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            v34 = *(unsigned __int16 *)(CurrentProcessWin32Process + 284);
          }
LABEL_104:
          xxxDrawMenuItem(DC, v34, a2, (__int64)v7, 1, (__int64)v9);
LABEL_105:
          if ( v75 )
          {
            RecalcDCVisRgn((__int64)DC);
          }
          GreSelectFontInternal((__int64)DC, v79, 1);
          GreSetViewportOrg((__int64)DC, v76, SHIDWORD(v76));
          GreSetTextAlign((__int64)DC, v72);
          _ReleaseDC((HWND)DC, v61);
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
  v65 = *v18;
  if ( !*v18 )
  {
    v65 = **a2;
  }
  if ( (unsigned int)MNGetpItemIndex(v65, (__int64)v7) != -1 )
  {
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v80);
    return v7;
  }
LABEL_116:
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v80);
  return 0LL;
}
