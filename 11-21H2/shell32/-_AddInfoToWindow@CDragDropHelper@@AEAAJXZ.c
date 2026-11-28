/*
 * XREFs of ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x18029D51C
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18029C660 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x18029C7F0 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029E0A8 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18006E61C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x18029CCE8 (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18029DCFC (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18029E1A0 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x18029E474 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18029F0DC (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDragDropHelper::_AddInfoToWindow(CDragDropHelper *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  LONG left; // edx
  LONG top; // r8d
  LONG v7; // ecx
  LONG v8; // ecx
  __int64 v9; // rbx
  HDC v10; // rdx
  HWND v11; // rdx
  HWND v12; // rcx
  _OWORD *v13; // rax
  int *v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  int v23; // eax
  int v25; // [rsp+78h] [rbp-90h] BYREF
  tagRECT pContentRect; // [rsp+498h] [rbp+390h] BYREF
  tagRECT rc; // [rsp+4A8h] [rbp+3A0h] BYREF
  tagRECT pExtentRect; // [rsp+4B8h] [rbp+3B0h] BYREF
  tagRECT pRect; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR pszText[12]; // [rsp+4D8h] [rbp+3D0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DragDropHelper_AddInfoToWindow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pRect);
  v4 = -2147467259;
  if ( !*((_QWORD *)this + 15) )
    *((_QWORD *)this + 15) = CreateCompatibleDC(*((HDC *)this + 8));
  if ( !*((_QWORD *)this + 22) )
    *((_QWORD *)this + 22) = OpenThemeData(*((HWND *)this + 6), L"DragDrop");
  if ( !*((_QWORD *)this + 15) || !*((_QWORD *)this + 22) )
  {
    *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
LABEL_35:
    v4 = 0;
    goto LABEL_36;
  }
  if ( *((_QWORD *)this + 16)
    || (*((_QWORD *)this + 18) = *((_QWORD *)this + 9),
        CDragDropHelper::_ComputeFinalSize(this),
        Create32BitHBITMAP(
          *((HDC *)this + 15),
          (const struct tagSIZE *)this + 18,
          (void **)this + 17,
          (HBITMAP *)this + 16),
        *((_QWORD *)this + 16)) )
  {
    memset_0(*((void **)this + 17), 0, 4LL * *((_DWORD *)this + 36) * *((_DWORD *)this + 37));
    SelectObject(*((HDC *)this + 15), *((HGDIOBJ *)this + 16));
    left = *((_DWORD *)this + 38);
    top = *((_DWORD *)this + 39);
    v7 = left + *((_DWORD *)this + 18);
    pContentRect.left = left;
    pContentRect.right = v7;
    v8 = top + *((_DWORD *)this + 19);
    pContentRect.top = top;
    pContentRect.bottom = v8;
    if ( *((_DWORD *)this + 46) )
    {
      rc = 0LL;
      if ( (int)CDragDropHelper::_GetImageBackgroundRect(this, &rc) >= 0 )
      {
        OffsetRect(&rc, *((_DWORD *)this + 38), *((_DWORD *)this + 39));
        DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, &rc, 0LL);
        GetThemeBackgroundContentRect(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, &rc, &pContentRect);
      }
      left = pContentRect.left;
      top = pContentRect.top;
    }
    GdiAlphaBlend(
      *((HDC *)this + 15),
      left,
      top,
      pContentRect.right - left,
      pContentRect.bottom - top,
      *((HDC *)this + 8),
      0,
      0,
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 19),
      (BLENDFUNCTION)33488896);
    *((_DWORD *)this + 26) = pContentRect.left + *((_DWORD *)this + 20) - *((_DWORD *)this + 38);
    v9 = 8LL;
    *((_DWORD *)this + 27) = pContentRect.top + *((_DWORD *)this + 21) - *((_DWORD *)this + 39);
    if ( *((_DWORD *)this + 46) )
    {
      if ( *((int *)this + 43) > 1 )
      {
        pszText[0] = 0;
        StringCchPrintfW(pszText, 11LL, L"%d");
        if ( GetThemeTextExtent(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0LL, &pExtentRect) >= 0 )
        {
          pRect = 0LL;
          rc.left = (pContentRect.right + pExtentRect.left - pExtentRect.right - pContentRect.left) / 2
                  + pContentRect.left;
          rc.right = pExtentRect.right + rc.left - pExtentRect.left;
          v10 = (HDC)*((_QWORD *)this + 15);
          rc.top = (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2
                 + pContentRect.top;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          if ( GetThemeBackgroundExtent(*((HTHEME *)this + 22), v10, 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, &pRect, 0LL);
          DrawThemeText(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0, &rc);
          CDragDropHelper::MakeRectOpaqueOnBitmap(this, &rc);
        }
      }
    }
    v11 = (HWND)*((_QWORD *)this + 3);
    v12 = (HWND)*((_QWORD *)this + 5);
    if ( v11 != v12 && !IsChild(v12, v11)
      || !*((_DWORD *)this + 48)
      || *((_DWORD *)this + 42) == 1
      || GetKeyState(18) < 0
      || GetKeyState(16) < 0
      || GetKeyState(17) < 0 )
    {
      if ( !*((_DWORD *)this + 313) )
        goto LABEL_33;
      v13 = (_OWORD *)((char *)this + 208);
      v14 = &v25;
      do
      {
        v15 = v13[1];
        *(_OWORD *)v14 = *v13;
        v16 = v13[2];
        *((_OWORD *)v14 + 1) = v15;
        v17 = v13[3];
        *((_OWORD *)v14 + 2) = v16;
        v18 = v13[4];
        *((_OWORD *)v14 + 3) = v17;
        v19 = v13[5];
        *((_OWORD *)v14 + 4) = v18;
        v20 = v13[6];
        *((_OWORD *)v14 + 5) = v19;
        v21 = v13[7];
        v13 += 8;
        *((_OWORD *)v14 + 6) = v20;
        v14 += 32;
        *((_OWORD *)v14 - 1) = v21;
        --v9;
      }
      while ( v9 );
      v22 = *v13;
      v23 = *((_DWORD *)v13 + 4);
      *(_OWORD *)v14 = v22;
      v14[4] = v23;
      if ( v25 == -1 )
LABEL_33:
        CDragDropHelper::_DrawDefaultImageAndDescription(this);
      else
        CDragDropHelper::_DrawCustomImageAndDescription(this);
    }
    goto LABEL_35;
  }
LABEL_36:
  *((_DWORD *)this + 314) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DragDropHelper_AddInfoToWindow_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pRect);
  return v4;
}
