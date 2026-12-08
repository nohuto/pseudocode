/*
 * XREFs of xxxSnapWindow
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     _GetDesktopWindow
 *     _OpenClipboard
 *     _SetClipboardData
 *     ClientNoMemoryPopup
 *     CreateScreenPalette
 *     DwmAsyncSnapshotWindow
 *     GreCreateCompatibleBitmapInternal
 *     GreEnableAppContainerRestriction
 *     IntersectRect
 *     IsToplevelWindowDesktopComposed
 *     NtGdiBitBltInternal
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     ReferenceWindowStation
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 *     xxxPlayEventSound
 */

__int64 __fastcall xxxSnapWindow(HWND hWnd, int a2)
{
  HDC CompatibleDC; // rdi
  PVOID v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rax
  unsigned int v15; // r12d
  unsigned int v16; // r13d
  int v17; // edx
  int v18; // r8d
  int v19; // edx
  HDC DCEx; // rax
  HWND v21; // r14
  __int64 Bitmap; // rax
  char *v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  HDC v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int left; // [rsp+60h] [rbp-59h]
  tagRECT rcDst; // [rsp+68h] [rbp-51h] BYREF
  __int64 v39; // [rsp+78h] [rbp-41h]
  __int128 v40; // [rsp+80h] [rbp-39h] BYREF
  __int64 v41; // [rsp+90h] [rbp-29h]
  __int128 v42; // [rsp+98h] [rbp-21h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-11h]
  RECT rcSrc2; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v45; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v46; // [rsp+D0h] [rbp+17h]
  PVOID Object; // [rsp+130h] [rbp+77h] BYREF
  void *v49; // [rsp+138h] [rbp+7Fh] BYREF

  Object = 0LL;
  v41 = 0LL;
  CompatibleDC = 0LL;
  v43 = 0LL;
  v46 = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  v45 = 0LL;
  v39 = gptiCurrent;
  if ( (PVOID)grpdeskRitInput != grpdeskLogon
    && ReferenceWindowStation(KeGetCurrentThread(), 0LL, 0x200u, &Object, 1) >= 0 )
  {
    v4 = Object;
    if ( (*((_DWORD *)Object + 16) & 4) == 0 && *(PVOID *)(*((_QWORD *)hWnd + 3) + 40LL) == Object )
    {
      while ( (*(_BYTE *)(*((_QWORD *)hWnd + 5) + 31LL) & 0x40) != 0 )
      {
        hWnd = (HWND)*((_QWORD *)hWnd + 13);
      }
      if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)hWnd) )
      {
        v6 = *(_QWORD *)hWnd;
        v7 = (void *)ReferenceDwmApiPort(v5);
        if ( (int)DwmAsyncSnapshotWindow(v7, v6) < 0 )
        {
          return 0;
        }
        v8 = 1;
LABEL_48:
        xxxPlayEventSound(13);
        return v8;
      }
      ThreadLock((__int64)hWnd, (__int64)&v45);
      PushW32ThreadLock((__int64)v4, &v42, UserDereferenceObject);
      ObfReferenceObject(v4);
      v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 8LL) + 24LL);
      *(_QWORD *)&v40 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v40;
      *((_QWORD *)&v40 + 1) = v9;
      if ( v9 )
      {
        HMLockObject(v9);
      }
      if ( (unsigned int)OpenClipboard(v9, 0LL) )
      {
        ThreadUnlock1(v11, v10, v12);
        xxxEmptyClipboard((void **)v4);
        v13 = *((_QWORD *)hWnd + 5);
        v14 = *gpDispInfo;
        rcDst = *(tagRECT *)(v13 + 88);
        rcSrc2 = *(RECT *)(v14 + 24);
        if ( !IntersectRect(&rcDst, &rcDst, &rcSrc2) )
        {
          v8 = 0;
          goto LABEL_45;
        }
        v15 = rcDst.right - rcDst.left;
        v16 = rcDst.bottom - rcDst.top;
        left = rcDst.left;
        LODWORD(v49) = rcDst.top;
        if ( hWnd != (HWND)GetDesktopWindow((__int64)hWnd) )
        {
          v19 = v17 - *(_DWORD *)(v13 + 88);
          LODWORD(v49) = v18 - *(_DWORD *)(v13 + 92);
          left = v19;
        }
        DCEx = _GetDCEx(hWnd, 0LL, 0x10001u);
        v21 = (HWND)DCEx;
        if ( DCEx
          && (CompatibleDC = (HDC)GreCreateCompatibleDC((__int64)DCEx)) != 0LL
          && (!*(_DWORD *)(gpsi + 2220LL)
            ? (Bitmap = GreCreateBitmap(v15, v16, 1LL, *(unsigned __int16 *)(gpDispInfo + 128LL), 0LL))
            : (Bitmap = GreCreateCompatibleBitmapInternal((__int64)v21, v15, v16, 0, 0LL, 0LL)),
              (v23 = (char *)Bitmap) != 0LL || (v23 = (char *)GreCreateBitmap(v15, v16, 1LL, 1LL, 0LL)) != 0LL) )
        {
          *(_QWORD *)&rcDst.left = GreSelectBitmap((__int64)CompatibleDC, (__int64)v23);
          if ( !a2
            && (v24 = *(_QWORD *)(v39 + 464), hWnd == *(HWND *)(*(_QWORD *)(v24 + 8) + 24LL))
            && (unsigned int)UserIsCurrentProcessImmersiveAppContainer(v24) )
          {
            LOBYTE(Object) = 1;
            GreEnableAppContainerRestriction(0);
          }
          else
          {
            LOBYTE(Object) = 0;
          }
          if ( (unsigned int)IsWindowDesktopComposed((__int64)hWnd) )
          {
            UserSessionSwitchLeaveCrit(v26, v25, v27, v28);
            v8 = NtGdiBitBltInternal(CompatibleDC, 0, 0, v15, v16, (HDC)v21, left, (int)v49, 1087111200, 0, 4);
            EnterCrit(1LL, 0LL);
          }
          else
          {
            v8 = NtGdiBitBltInternal(CompatibleDC, 0, 0, v15, v16, (HDC)v21, left, (int)v49, 1087111200, 0, 0);
          }
          if ( (_BYTE)Object )
          {
            GreEnableAppContainerRestriction(1);
          }
          GreSelectBitmap((__int64)CompatibleDC, *(__int64 *)&rcDst.left);
          if ( v8 )
          {
            SetClipboardData(2u, v23, 0, 1);
            if ( (*(_DWORD *)(gpsi + 7004LL) & 1) != 0 )
            {
              v49 = 0LL;
              Object = 0LL;
              if ( (int)CreateScreenPalette((__int64)v21, &v49, (__int64 *)&Object) >= 0 )
              {
                SetClipboardData(9u, (char *)Object, 0, 1);
                Win32FreePool(v49);
              }
            }
            v8 = 1;
          }
          else if ( v23 )
          {
            GreDeleteObject((__int64)v23);
          }
        }
        else
        {
          ClientNoMemoryPopup();
          v8 = 0;
          if ( !v21 )
          {
            goto LABEL_45;
          }
        }
        _ReleaseDC(v21, v29);
LABEL_45:
        xxxCloseClipboard((struct tagWINDOWSTATION *)v4);
        HMAssignmentUnlock((__int64)v4 + 112);
        if ( CompatibleDC )
        {
          GreDeleteDC((__int64)CompatibleDC);
        }
        PopAndFreeW32ThreadLock((__int64)&v42);
        ThreadUnlock1(v31, v30, v32);
        if ( !v8 )
        {
          return v8;
        }
        goto LABEL_48;
      }
      ThreadUnlock1(v11, v10, v12);
      PopAndFreeW32ThreadLock((__int64)&v42);
      ThreadUnlock1(v35, v34, v36);
    }
  }
  return 0LL;
}
