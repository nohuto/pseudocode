/*
 * XREFs of ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1802ED044
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1801A6F40 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A7A66 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802EC320 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800AAF28 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x1801A72AC (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1802ED69C (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1802ED970 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1802EDC44 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x1802EE39C (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDragDropHelper::_AddInfoToWindow(CDragDropHelper *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  HGDIOBJ *v5; // rdi
  _DWORD *v6; // r14
  LONG left; // edx
  LONG top; // r8d
  LONG v9; // ecx
  LONG v10; // ecx
  __int64 v11; // rdi
  HDC v12; // rdx
  HWND v13; // rdx
  HWND v14; // rcx
  _OWORD *v15; // rax
  int *v16; // rcx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  int v25; // eax
  int v27; // [rsp+78h] [rbp-90h] BYREF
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
  v5 = (HGDIOBJ *)((char *)this + 128);
  v6 = (_DWORD *)((char *)this + 144);
  if ( *((_QWORD *)this + 16)
    || (*(_QWORD *)v6 = *((_QWORD *)this + 9),
        CDragDropHelper::_ComputeFinalSize(this),
        Create32BitHBITMAP(
          *((HDC *)this + 15),
          (const struct tagSIZE *)this + 18,
          (void **)this + 17,
          (HBITMAP *)this + 16),
        *v5) )
  {
    memset_0(*((void **)this + 17), 0, 4LL * *v6 * *((_DWORD *)this + 37));
    SelectObject(*((HDC *)this + 15), *v5);
    left = *((_DWORD *)this + 38);
    top = *((_DWORD *)this + 39);
    v9 = left + *((_DWORD *)this + 18);
    pContentRect.left = left;
    pContentRect.right = v9;
    v10 = top + *((_DWORD *)this + 19);
    pContentRect.top = top;
    pContentRect.bottom = v10;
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
    v11 = 8LL;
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
          v12 = (HDC)*((_QWORD *)this + 15);
          rc.top = (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2
                 + pContentRect.top;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          if ( GetThemeBackgroundExtent(*((HTHEME *)this + 22), v12, 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, &pRect, 0LL);
          DrawThemeText(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0, &rc);
          CDragDropHelper::MakeRectOpaqueOnBitmap(this, &rc);
        }
      }
    }
    v13 = (HWND)*((_QWORD *)this + 3);
    v14 = (HWND)*((_QWORD *)this + 5);
    if ( v13 != v14 && !IsChild(v14, v13)
      || !*((_DWORD *)this + 48)
      || *((_DWORD *)this + 42) == 1
      || GetKeyState(18) < 0
      || GetKeyState(16) < 0
      || GetKeyState(17) < 0 )
    {
      if ( !*((_DWORD *)this + 313) )
        goto LABEL_33;
      v15 = (_OWORD *)((char *)this + 208);
      v16 = &v27;
      do
      {
        v17 = v15[1];
        *(_OWORD *)v16 = *v15;
        v18 = v15[2];
        *((_OWORD *)v16 + 1) = v17;
        v19 = v15[3];
        *((_OWORD *)v16 + 2) = v18;
        v20 = v15[4];
        *((_OWORD *)v16 + 3) = v19;
        v21 = v15[5];
        *((_OWORD *)v16 + 4) = v20;
        v22 = v15[6];
        *((_OWORD *)v16 + 5) = v21;
        v23 = v15[7];
        v15 += 8;
        *((_OWORD *)v16 + 6) = v22;
        v16 += 32;
        *((_OWORD *)v16 - 1) = v23;
        --v11;
      }
      while ( v11 );
      v24 = *v15;
      v25 = *((_DWORD *)v15 + 4);
      *(_OWORD *)v16 = v24;
      v16[4] = v25;
      if ( v27 == -1 )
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
