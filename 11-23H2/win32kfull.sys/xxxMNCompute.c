/*
 * XREFs of xxxMNCompute
 * Callers:
 *     xxxMenuBarCompute
 *     xxxMenuWindowProc
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDPIMETRICSForDpi
 *     GetOemBitmapInfoForDpi
 *     GetWindowDpiLastNotify
 *     GreSelectFontInternal
 *     MNGetpItemFromIndex
 *     MNGetpItemIndex
 *     MNIsOwnerDrawItem
 *     MNIsUAHMenu
 *     W32GetThreadWin32Thread
 *     xxxSendUAHInitMenuMessage
 */

__int64 __fastcall xxxMNCompute(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int *a7)
{
  unsigned int v7; // r14d
  __int64 v9; // rdi
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int WindowDpiLastNotify; // ebp
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rax
  __int64 *v17; // rax
  HWND v19; // rcx
  DWORD v20; // r8d
  Gre::Base *v21; // rbx
  __int64 *DPIMETRICSForDpi; // rax
  unsigned int v23; // r13d
  unsigned int v24; // r12d
  int v25; // r15d
  __int64 v26; // rcx
  __int64 v27; // r14
  unsigned int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // r8
  BOOL v31; // eax
  int v32; // eax
  int v33; // ecx
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // rcx
  unsigned int v37; // edi
  int v38; // ebx
  int v39; // edx
  __int64 v40; // rcx
  int v41; // r9d
  int v42; // eax
  unsigned int v43; // ebx
  __int64 v44; // rcx
  _DWORD *v45; // rcx
  unsigned int v46; // r8d
  _WORD *v47; // rax
  __int64 v48; // rcx
  _DWORD *v49; // rcx
  int v50; // ebx
  __int64 v51; // rdi
  int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rbx
  UINT DpiForSystem; // eax
  int v60; // edx
  UINT v61; // eax
  UINT v62; // eax
  unsigned int v63; // r11d
  __int64 *i; // r10
  __int64 v65; // r9
  HDC v66; // rdx
  unsigned int v67; // [rsp+40h] [rbp-98h]
  unsigned int v68; // [rsp+44h] [rbp-94h]
  int v69; // [rsp+48h] [rbp-90h]
  unsigned int v70; // [rsp+4Ch] [rbp-8Ch]
  int v71; // [rsp+50h] [rbp-88h]
  int v72; // [rsp+54h] [rbp-84h]
  HWND hWnd; // [rsp+58h] [rbp-80h]
  __int64 v74; // [rsp+60h] [rbp-78h] BYREF
  __int64 v75[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v76; // [rsp+80h] [rbp-58h]
  unsigned int v77; // [rsp+E0h] [rbp+8h]
  int v79; // [rsp+F0h] [rbp+18h]

  v7 = a4;
  v67 = 0;
  v74 = 0LL;
  v9 = a2;
  v68 = 0;
  v76 = gptiCurrent;
  if ( !a3 )
  {
    if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      WindowDpiLastNotify = *(unsigned __int16 *)(CurrentProcessWin32Process + 284);
      goto LABEL_15;
    }
LABEL_13:
    WindowDpiLastNotify = 96;
    goto LABEL_15;
  }
  v14 = *(_QWORD *)(a3 + 40);
  v15 = *(_DWORD *)(v14 + 288) & 0xF;
  if ( v15 == 3 )
  {
    WindowDpiLastNotify = (*(_DWORD *)(v14 + 288) >> 8) & 0x1FF;
  }
  else
  {
    if ( !_bittest((const signed __int32 *)(v14 + 232), 0xAu) )
    {
      if ( v15
        || (v16 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 464LL)) == 0
        || (*(_DWORD *)(**(_QWORD **)(v16 + 8) + 64LL) & 1) == 0 )
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 432LL) + 284LL);
        goto LABEL_15;
      }
      goto LABEL_13;
    }
    WindowDpiLastNotify = GetWindowDpiLastNotify(a3);
  }
LABEL_15:
  if ( v9 != *(_QWORD *)(**a1 + 80) )
  {
    v17 = *a1;
    v75[1] = v9;
    v75[0] = *v17 + 80;
    HMAssignmentLock((__int64)v75, 0LL);
  }
  if ( a7 )
  {
    v68 = *a7;
    v7 = a4;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    return 0LL;
  }
  v79 = *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1;
  if ( v79 )
  {
    v68 = 0;
  }
  else if ( v9 )
  {
    *(_DWORD *)(**a1 + 64) = a6;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2
    || (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 3
    || a3
    && W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
    && *((_QWORD *)PtiCurrentShared() + 58)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 288LL) & 0x4000000F) == 0x40000000 )
  {
    v20 = 65539;
    v19 = (HWND)a3;
  }
  else
  {
    v19 = 0LL;
    v20 = 3;
  }
  hWnd = (HWND)_GetDCEx(v19, 0LL, v20);
  v21 = (Gre::Base *)hWnd;
  DPIMETRICSForDpi = (__int64 *)GetDPIMETRICSForDpi(WindowDpiLastNotify);
  v70 = 0;
  v69 = 0;
  v77 = 0;
  v75[0] = GreSelectFontInternal((__int64)hWnd, *DPIMETRICSForDpi, 1);
  if ( gihmodUserApiHook >= 0 && v9 )
  {
    xxxSendUAHInitMenuMessage(v9, (__int64)a1, (__int64)hWnd);
  }
  v23 = 0;
  v72 = 0;
  v24 = v7;
  v71 = 0;
  v25 = a5;
  *(_DWORD *)(**a1 + 72) = 0;
  v26 = (__int64)a1[2];
  if ( !v26 )
  {
    v26 = **a1;
  }
  v27 = MNGetpItemFromIndex(v26, 0);
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    goto LABEL_129;
  }
  v28 = v79;
  while ( v27 )
  {
    v29 = (__int64)a1[2];
    if ( !v29 )
    {
      v29 = **a1;
    }
    v30 = *(_QWORD *)v27;
    if ( (**(_DWORD **)v27 & 0x800) != 0
      && (!(unsigned int)MNIsOwnerDrawItem(v29, (_DWORD **)v27) || *(_WORD *)(v76 + 640) < 0x400u) )
    {
      *(_DWORD *)(v30 + 72) = 0;
      *(_DWORD *)(*(_QWORD *)v27 + 76LL) = (int)GetDpiDependentMetric(26, WindowDpiLastNotify) / 2;
LABEL_65:
      v35 = v79;
      goto LABEL_66;
    }
    v31 = *(_QWORD *)(v30 + 96) && *(_QWORD *)(v27 + 24);
    v72 |= v31;
    v32 = xxxMNItemSize(a1, v9, WindowDpiLastNotify, v21, v27, v28, (unsigned int *)&v74);
    v33 = v71;
    if ( v32 )
    {
      v33 = 1;
    }
    v71 = v33;
    v34 = (__int64)a1[2];
    if ( !v34 )
    {
      v34 = **a1;
    }
    if ( (unsigned int)MNGetpItemIndex(v34, v27) == -1 )
    {
      break;
    }
    *(_QWORD *)(*(_QWORD *)v27 + 72LL) = v74;
    v35 = v79;
    if ( !v79 && (!*(_QWORD *)(*(_QWORD *)v27 + 96LL) || *(_QWORD *)(v27 + 24)) )
    {
      v36 = (__int64)a1[2];
      if ( !v36 )
      {
        v36 = **a1;
      }
      if ( !(unsigned int)MNIsUAHMenu(v36) )
      {
        *(_DWORD *)(*(_QWORD *)v27 + 72LL) += 2 * *((_DWORD *)GetDPIMETRICSForDpi(WindowDpiLastNotify) + 2);
      }
      goto LABEL_65;
    }
LABEL_66:
    if ( v68 && *(_DWORD *)(*(_QWORD *)v27 + 76LL) < v68 )
    {
      *(_DWORD *)(*(_QWORD *)v27 + 76LL) = v68;
    }
    if ( !v23 )
    {
      v67 = *(_DWORD *)(*(_QWORD *)v27 + 76LL);
    }
    if ( !v35 )
    {
      v47 = *(_WORD **)(v27 + 24);
      if ( v47 && *v47 == 8 )
      {
        v48 = (__int64)a1[2];
        if ( !v48 )
        {
          v48 = **a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v48) )
        {
          *(_DWORD *)(*(_QWORD *)v27 + 72LL) -= *((_DWORD *)GetDPIMETRICSForDpi(WindowDpiLastNotify) + 2);
        }
      }
      v49 = *(_DWORD **)v27;
      if ( (**(_DWORD **)v27 & 0x60) != 0 )
      {
LABEL_104:
        v24 += v67;
        v25 = a5;
        v67 = v49[19];
      }
      else
      {
        v50 = v49[18];
        v51 = **a1;
        if ( v25 + v50 + *((_DWORD *)GetDPIMETRICSForDpi(WindowDpiLastNotify) + 2) > (unsigned int)(*(_DWORD *)(v51 + 64)
                                                                                                  + a5)
          && v23 )
        {
          v49 = *(_DWORD **)v27;
          goto LABEL_104;
        }
      }
      v46 = v70;
      *(_DWORD *)(*(_QWORD *)v27 + 68LL) = v24;
      *(_DWORD *)(*(_QWORD *)v27 + 64LL) = v25;
      v45 = *(_DWORD **)v27;
      v25 += *(_DWORD *)(*(_QWORD *)v27 + 72LL);
      goto LABEL_106;
    }
    v37 = v23 + 1;
    v38 = **(_DWORD **)v27 & 0x60;
    if ( v38 || *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v37 )
    {
      v39 = v69;
      if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v37 && *(_DWORD *)(*(_QWORD *)v27 + 72LL) > v69 )
      {
        v39 = *(_DWORD *)(*(_QWORD *)v27 + 72LL);
      }
      xxxMNRecalcTabStrings((Gre::Base *)hWnd, (__int64)a1, v77, v23 + (v38 == 0), v39, v25);
      v40 = (__int64)a1[2];
      if ( !v40 )
      {
        v40 = **a1;
      }
      if ( (unsigned int)MNGetpItemIndex(v40, v27) == -1 )
      {
        break;
      }
      if ( v38 )
      {
        if ( !v71 || !a2 || (v42 = 1, (*(_BYTE *)(*(_QWORD *)(a2 + 40) + 21LL) & 2) != 0) )
        {
          v42 = 4;
        }
        v24 = a4;
        v25 = v42 + v41;
        v43 = v23;
        v77 = v23;
        v69 = *(_DWORD *)(*(_QWORD *)v27 + 72LL);
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v37 )
        {
          xxxMNRecalcTabStrings((Gre::Base *)hWnd, (__int64)a1, v23, v37, *(_DWORD *)(*(_QWORD *)v27 + 72LL), v25);
          v44 = (__int64)a1[2];
          if ( !v44 )
          {
            v44 = **a1;
          }
          if ( (unsigned int)MNGetpItemIndex(v44, v27) == -1 )
          {
            goto LABEL_119;
          }
        }
      }
      if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v37 )
      {
        *(_DWORD *)(**a1 + 64) = v41;
      }
    }
    *(_DWORD *)(*(_QWORD *)v27 + 64LL) = v25;
    *(_DWORD *)(*(_QWORD *)v27 + 68LL) = v24;
    v45 = *(_DWORD **)v27;
    v24 += *(_DWORD *)(*(_QWORD *)v27 + 76LL);
    v46 = v24;
    if ( v70 >= v24 )
    {
      v46 = v70;
    }
LABEL_106:
    v52 = v45[18];
    if ( v69 >= v52 )
    {
      v52 = v69;
    }
    v69 = v52;
    v53 = v45[19];
    v54 = v67;
    if ( v67 != v53 )
    {
      if ( v67 >= v53 )
      {
        v53 = v67;
      }
      v67 = v53;
      v54 = v53;
      if ( !v79 )
      {
        v68 = v53;
        v67 = v53;
      }
    }
    v55 = v54 + v24;
    v56 = (__int64)a1[2];
    if ( v79 )
    {
      v55 = v46;
    }
    ++v23;
    v70 = v55;
    if ( !v56 )
    {
      v56 = **a1;
    }
    v9 = a2;
    v27 = MNGetpItemFromIndex(v56, v23);
    if ( v23 >= *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      break;
    }
    v21 = (Gre::Base *)hWnd;
  }
  v43 = v77;
LABEL_119:
  if ( !v72 || v43 )
  {
LABEL_129:
    *(_DWORD *)(**a1 + 72) = 0;
    goto LABEL_130;
  }
  v57 = **a1;
  if ( *(int *)(*(_QWORD *)(v57 + 40) + 40LL) < 0 )
  {
    *(_DWORD *)(v57 + 72) += 2;
    goto LABEL_131;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v57 + 40) + 40LL) & 0x4000000) != 0 )
  {
    v58 = **a1;
    DpiForSystem = GetDpiForSystem();
    if ( *(_DWORD *)(v58 + 72) <= (unsigned int)*((__int16 *)GetOemBitmapInfoForDpi(63LL, DpiForSystem) + 2) )
    {
      v61 = GetDpiForSystem();
      v60 = *((__int16 *)GetOemBitmapInfoForDpi(63LL, v61) + 2);
    }
    else
    {
      v60 = *(_DWORD *)(**a1 + 72);
    }
    *(_DWORD *)(**a1 + 72) = v60;
    *(_DWORD *)(**a1 + 72) += 2;
LABEL_130:
    v43 = v77;
  }
  else
  {
    v62 = GetDpiForSystem();
    *(_DWORD *)(**a1 + 72) += *((__int16 *)GetOemBitmapInfoForDpi(63LL, v62) + 2) + 2;
  }
LABEL_131:
  if ( *(_DWORD *)(**a1 + 72) )
  {
    *(_DWORD *)(**a1 + 72) += 2;
  }
  if ( v43 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      if ( (***(_DWORD ***)(**a1 + 88) & 0x4000) != 0 )
      {
        v63 = 0;
        for ( i = *(__int64 **)(**a1 + 88);
              v63 < *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL);
              *(_DWORD *)(v65 + 64) = *(_DWORD *)(**a1 + 64) - *(_DWORD *)(v65 + 72) - *(_DWORD *)(v65 + 64) )
        {
          ++v63;
          v65 = *i;
          i += 12;
        }
      }
    }
  }
  GreSelectFontInternal((__int64)hWnd, v75[0], 1);
  _ReleaseDC(hWnd, v66);
  *(_DWORD *)(**a1 + 68) = v70 - a4;
  if ( a7 )
  {
    *a7 = v68;
  }
  return *(unsigned int *)(**a1 + 68);
}
