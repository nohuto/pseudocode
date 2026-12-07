/*
 * XREFs of ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 * Callers:
 *     xxxHotTrack
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     GetDPIMETRICSForDpi
 *     GetWindowDpiLastNotify
 *     GreGetTextAlign
 *     GreSelectFontInternal
 *     GreSetTextAlign
 *     MNGetpItemFromIndex
 *     MNGetpItemIndex
 *     xxxDrawMenuItem
 *     xxxMNRecomputeBarIfNeeded
 */

__int64 __fastcall xxxHotTrackMenu(HWND hWnd, unsigned int a2, int a3)
{
  __int64 v4; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // ecx
  Gre::Base *DCEx; // rdi
  __int64 v17; // rdx
  int v18; // ecx
  int WindowDpiLastNotify; // eax
  __int64 v20; // rax
  __int64 *DPIMETRICSForDpi; // rax
  int TextAlign; // r14d
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  HDC v30; // rdx
  __int64 *v32[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v33; // [rsp+40h] [rbp-20h]
  __int128 v34; // [rsp+48h] [rbp-18h] BYREF
  __int64 v35; // [rsp+58h] [rbp-8h]

  v35 = 0LL;
  v4 = *((_QWORD *)hWnd + 5);
  v34 = 0LL;
  if ( (*(_BYTE *)(v4 + 16) & 1) == 0 )
  {
    return 0LL;
  }
  v7 = *((_QWORD *)hWnd + 21);
  if ( !v7 )
  {
    return 0LL;
  }
  SmartObjStackRefBase<tagMENU>::Init(v32, v7);
  v33 = 0LL;
  v8 = MNGetpItemFromIndex(*v32[0], a2);
  if ( !v8 )
  {
LABEL_34:
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v32);
    return 0LL;
  }
  ThreadLock(*v32[0], (__int64)&v34);
  xxxMNRecomputeBarIfNeeded((__int64)hWnd, v32, v9, v10);
  v11 = v33;
  if ( !v33 )
  {
    v11 = *v32[0];
  }
  if ( (unsigned int)MNGetpItemIndex(v11, v8) == -1 )
  {
    goto LABEL_33;
  }
  v13 = *(unsigned int *)(*(_QWORD *)v8 + 4LL);
  if ( !a3 )
  {
    v15 = v13 & 0xFFFFFEFF;
    goto LABEL_11;
  }
  if ( (v13 & 1) != 0 )
  {
LABEL_33:
    ThreadUnlock1(v13, v12, v14);
    goto LABEL_34;
  }
  v15 = v13 | 0x100;
LABEL_11:
  *(_DWORD *)(*(_QWORD *)v8 + 4LL) = v15;
  DCEx = (Gre::Base *)_GetDCEx(hWnd, 0LL, 0x10003u);
  GreSelectBrush((__int64)DCEx, *(_QWORD *)(gpsi + 4752LL));
  v17 = *((_QWORD *)hWnd + 5);
  v18 = *(_DWORD *)(v17 + 288) & 0xF;
  if ( v18 == 3 )
  {
    WindowDpiLastNotify = (*(_DWORD *)(v17 + 288) >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v17 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)hWnd);
  }
  else if ( !v18
         && (v20 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 464LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v20 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)hWnd + 2) + 432LL) + 284LL);
  }
  DPIMETRICSForDpi = (__int64 *)GetDPIMETRICSForDpi(WindowDpiLastNotify);
  GreSelectFontInternal((__int64)DCEx, *DPIMETRICSForDpi, 1);
  TextAlign = GreGetTextAlign((__int64)DCEx);
  if ( *(_QWORD *)(*v32[0] + 88) && (***(_DWORD ***)(*v32[0] + 88) & 0x2000) != 0 )
  {
    GreSetTextAlign((__int64)DCEx, TextAlign | 0x100);
  }
  v23 = *((_QWORD *)hWnd + 5);
  v24 = *(_DWORD *)(v23 + 288) & 0xF;
  if ( v24 == 3 )
  {
    v25 = (*(_DWORD *)(v23 + 288) >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v23 + 232) & 0x400) != 0 )
  {
    v25 = GetWindowDpiLastNotify((__int64)hWnd);
  }
  else if ( !v24
         && (v26 = *(_QWORD *)(*((_QWORD *)hWnd + 2) + 464LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v26 + 8) + 64LL) & 1) != 0 )
  {
    v25 = 96;
  }
  else
  {
    v25 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)hWnd + 2) + 432LL) + 284LL);
  }
  xxxDrawMenuItem(DCEx, v25, v32, v8, 0, 0LL);
  GreSetTextAlign((__int64)DCEx, TextAlign);
  ThreadUnlock1(v28, v27, v29);
  _ReleaseDC((HWND)DCEx, v30);
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v32);
  return 1LL;
}
