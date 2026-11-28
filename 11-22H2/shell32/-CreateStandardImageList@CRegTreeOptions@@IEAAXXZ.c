/*
 * XREFs of ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180497968
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180498FA0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?OnDPIChanged@CRegTreeOptions@@IEAAXXZ @ 0x1804997BC (-OnDPIChanged@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     ImageList_Create @ 0x18000C54C (ImageList_Create.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CreateMappedBitmap @ 0x18068C064 (CreateMappedBitmap.c)
 *     ImageList_Add @ 0x18068C3A4 (ImageList_Add.c)
 *     ImageList_AddMasked @ 0x18068C420 (ImageList_AddMasked.c)
 */

void __fastcall CRegTreeOptions::CreateStandardImageList(CRegTreeOptions *this)
{
  LONG WindowLongW; // eax
  HWND v3; // rcx
  int v4; // ebx
  HDC CompatibleDC; // rdi
  HTHEME v6; // rsi
  HINSTANCE v7; // rcx
  struct _COLORMAP *v8; // r9
  HBITMAP v9; // r12
  unsigned int v10; // r13d
  __int64 v11; // r15
  HGDIOBJ v12; // rbx
  HINSTANCE v13; // rcx
  struct _COLORMAP *v14; // r9
  HBITMAP v15; // rbx
  HDC v16; // rax
  HDC v17; // r15
  HGDIOBJ v18; // rax
  unsigned int v19; // r13d
  __int64 v20; // rbx
  HBITMAP v21; // rax
  int cGrow; // [rsp+28h] [rbp-89h]
  int cGrowa; // [rsp+28h] [rbp-89h]
  HGDIOBJ h; // [rsp+68h] [rbp-49h]
  HGDIOBJ v25; // [rsp+70h] [rbp-41h]
  HBITMAP MappedBitmap; // [rsp+78h] [rbp-39h]
  SIZE psz; // [rsp+80h] [rbp-31h] BYREF
  RECT pRect; // [rsp+88h] [rbp-29h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-19h] BYREF
  DTBGOPTS pOptions; // [rsp+C8h] [rbp+17h] BYREF

  WindowLongW = GetWindowLongW(*((HWND *)this + 4), -20);
  v3 = (HWND)*((_QWORD *)this + 4);
  psz.cx = 16;
  v4 = (WindowLongW & 0x400000) != 0 ? 0xA000 : 0;
  psz.cy = 16;
  CompatibleDC = 0LL;
  v6 = OpenThemeData(v3, L"Button");
  if ( v6 )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    if ( CompatibleDC )
      GetThemePartSize(v6, CompatibleDC, 3, 1, 0LL, TS_DRAW, &psz);
  }
  *((_QWORD *)this + 7) = ImageList_Create(psz.cx, psz.cy, v4 + 33, 5, 4);
  if ( v6 )
  {
    if ( !CompatibleDC )
      goto LABEL_22;
    memset(&pbmi.bmiHeader.biCompression, 0, 28);
    *(SIZE *)&pbmi.bmiHeader.biWidth = psz;
    pbmi.bmiHeader.biSize = 40;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v9 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
    if ( !v9 )
      goto LABEL_21;
    v10 = 0;
    pRect.left = 0;
    pRect.top = 0;
    *(SIZE *)&pRect.right = psz;
    v11 = 0LL;
    do
    {
      v12 = SelectObject(CompatibleDC, v9);
      SHFillRectClr(CompatibleDC, &pRect, 0LL);
      DrawThemeBackground(
        v6,
        CompatibleDC,
        *(_DWORD *)((char *)&unk_18077DFA0 + v11),
        *(_DWORD *)((char *)&unk_18077DF90 + v11),
        &pRect,
        0LL);
      SelectObject(CompatibleDC, v12);
      ImageList_Add(*((HIMAGELIST *)this + 7), v9, 0LL);
      ++v10;
      v11 += 4LL;
    }
    while ( v10 < 4 );
    MappedBitmap = CreateMappedBitmap(v13, 211LL, 0, v14, cGrowa);
    v15 = MappedBitmap;
    if ( MappedBitmap )
    {
      v16 = CreateCompatibleDC(CompatibleDC);
      v17 = v16;
      if ( v16 )
      {
        v25 = SelectObject(v16, MappedBitmap);
        v18 = SelectObject(CompatibleDC, v9);
        pOptions.dwSize = 24;
        h = v18;
        pOptions.dwFlags = 2;
        pOptions.rcClip = 0LL;
        SetStretchBltMode(CompatibleDC, 4);
        v19 = 0;
        v20 = 0LL;
        do
        {
          DrawThemeBackgroundEx(
            v6,
            v17,
            *(_DWORD *)((char *)&unk_18077DFA0 + v20),
            *(_DWORD *)((char *)&unk_18077DF90 + v20),
            &pRect,
            &pOptions);
          SHFillRectClr(CompatibleDC, &pRect, 0LL);
          StretchBlt(CompatibleDC, 0, 0, psz.cx, psz.cy, v17, 0, 0, 16, 16, 0xCC0020u);
          ImageList_AddMasked(*((HIMAGELIST *)this + 7), v9, 0xFF000000);
          ++v19;
          v20 += 4LL;
        }
        while ( v19 < 4 );
        SelectObject(CompatibleDC, h);
        SelectObject(v17, v25);
        DeleteDC(v17);
        v15 = MappedBitmap;
      }
      else
      {
        ImageList_AddMasked(*((HIMAGELIST *)this + 7), MappedBitmap, 0xFF000000);
      }
    }
    DeleteObject(v9);
    if ( !v15 )
    {
LABEL_21:
      DeleteDC(CompatibleDC);
      goto LABEL_22;
    }
  }
  else
  {
    v21 = CreateMappedBitmap(v7, 210LL, 0, v8, cGrow);
    v15 = v21;
    if ( !v21 )
      return;
    ImageList_AddMasked(*((HIMAGELIST *)this + 7), v21, 0xFF000000);
  }
  DeleteObject(v15);
  if ( !v6 )
    return;
  if ( CompatibleDC )
    goto LABEL_21;
LABEL_22:
  CloseThemeData(v6);
}
