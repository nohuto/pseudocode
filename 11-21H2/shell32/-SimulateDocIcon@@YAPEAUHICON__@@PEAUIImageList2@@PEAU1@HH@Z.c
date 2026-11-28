/*
 * XREFs of ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1802BED08
 * Callers:
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 * Callees:
 *     ImageList_Draw @ 0x180016D8C (ImageList_Draw.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x1802BE914 (-HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 *     ImageList_DrawEx @ 0x1805DEC04 (ImageList_DrawEx.c)
 */

HICON __fastcall SimulateDocIcon(struct IImageList2 *a1, HICON a2, signed int a3, signed int a4)
{
  HICON v6; // rsi
  HDC DC; // rax
  HDC v8; // r12
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v10; // rdi
  HBITMAP v11; // rbx
  HDC CompatibleDC; // rax
  HDC v13; // r14
  int StockImageIndex; // ebx
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  HICON v19; // r9
  unsigned int v20; // esi
  __int64 v21; // r11
  unsigned int v22; // r10d
  unsigned int v23; // r9d
  unsigned int v24; // edx
  __int64 v25; // rax
  HDC v26; // rbx
  HBITMAP v27; // rax
  HGDIOBJ v28; // rax
  void *v29; // rsi
  int hSection; // [rsp+20h] [rbp-E0h]
  int offset; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+30h] [rbp-D0h]
  COLORREF v34; // [rsp+38h] [rbp-C8h]
  COLORREF diFlags; // [rsp+40h] [rbp-C0h]
  UINT v36; // [rsp+48h] [rbp-B8h]
  int cyWidth; // [rsp+50h] [rbp-B0h]
  int cyWidtha; // [rsp+50h] [rbp-B0h]
  int cxWidth; // [rsp+54h] [rbp-ACh]
  HDC himla; // [rsp+58h] [rbp-A8h]
  HBITMAP v42; // [rsp+60h] [rbp-A0h]
  int v43; // [rsp+60h] [rbp-A0h]
  HBITMAP ho; // [rsp+70h] [rbp-90h]
  HGDIOBJ h; // [rsp+78h] [rbp-88h]
  HBITMAP Bitmap; // [rsp+80h] [rbp-80h]
  void *ppvBits; // [rsp+88h] [rbp-78h] BYREF
  ICONINFO piconinfo; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v50[4]; // [rsp+B0h] [rbp-50h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  BITMAPINFO v52; // [rsp+F0h] [rbp-10h] BYREF

  v6 = a2;
  if ( !a2
    || ((int (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD))a1->lpVtbl->Resize)(
         a1,
         (unsigned int)a3,
         (unsigned int)a4) < 0 )
  {
    return 0LL;
  }
  DC = GetDC(0LL);
  v8 = DC;
  if ( DC )
  {
    ppvBits = 0LL;
    if ( GetDeviceCaps(DC, 12) < 24 )
    {
      cyWidth = 0;
      CompatibleBitmap = CreateCompatibleBitmap(v8, a3, a4);
    }
    else
    {
      pbmi.bmiHeader.biWidth = a3;
      pbmi.bmiHeader.biHeight = a4;
      *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
      cyWidth = 1;
      memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
      pbmi.bmiHeader.biSize = 40;
      CompatibleBitmap = CreateDIBSection(v8, &pbmi, 0, &ppvBits, 0LL, 0);
    }
    v42 = CompatibleBitmap;
    v10 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      Bitmap = CreateBitmap(a3, a4, 1u, 1u, 0LL);
      v11 = Bitmap;
      if ( Bitmap )
      {
        CompatibleDC = CreateCompatibleDC(v8);
        v13 = CompatibleDC;
        if ( CompatibleDC )
        {
          h = SelectObject(CompatibleDC, Bitmap);
          StockImageIndex = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
          ImageList_Draw((HIMAGELIST)a1, StockImageIndex, v13, 0, 0, 0x10u);
          SelectObject(v13, v10);
          ImageList_DrawEx((HIMAGELIST)a1, StockImageIndex, v13, v15, hSection, offset, v33, v34, diFlags, v36);
          if ( (unsigned int)SHGetCurColorRes(v17, v16) <= 8 )
          {
            himla = CreateCompatibleDC(v13);
            v26 = himla;
            if ( himla )
            {
              v52.bmiHeader.biSize = 40;
              cxWidth = a3 / 2;
              v52.bmiHeader.biWidth = a3 / 2 + 2;
              *(_QWORD *)&v52.bmiHeader.biPlanes = 1572865LL;
              cyWidtha = a4 / 2;
              v52.bmiHeader.biHeight = a4 / 2 + 2;
              memset(&v52.bmiHeader.biSizeImage, 0, 24);
              v27 = CreateDIBSection(v8, &v52, 0, 0LL, 0LL, 0);
              ho = v27;
              if ( v27 )
              {
                v28 = SelectObject(himla, v27);
                v50[0] = 0;
                v50[1] = 0;
                v29 = v28;
                v50[2] = cxWidth + 3;
                v50[3] = cyWidtha + 3;
                SHFillRectClr(himla, v50, 0xFFFFFFLL);
                DrawIconEx(himla, 1, 1, a2, cxWidth, cyWidtha, 0, 0LL, 3u);
                BitBlt(v13, a3 / 4 - 1, a4 / 4 - 1, cxWidth + 3, cyWidtha + 3, himla, 0, 0, 0xCC0020u);
                v26 = himla;
                SelectObject(himla, v29);
                DeleteObject(ho);
                v10 = v42;
              }
              DeleteDC(v26);
            }
          }
          else
          {
            v43 = a4 / 2;
            v18 = a4 / 4;
            v19 = v6;
            v20 = a3 / 4;
            DrawIconEx(v13, a3 / 4, a4 / 4, v19, a3 / 2, a4 / 2, 0, 0LL, 3u);
            if ( cyWidth )
            {
              if ( DIBSectionUtil::HasAlpha(a3, a4, (const struct tagRGBQUAD *)ppvBits) )
              {
                v22 = v18 + v43;
                if ( v18 < v18 + v43 )
                {
                  v23 = v20 + a3 / 2;
                  do
                  {
                    v24 = a3 / 4;
                    if ( v20 < v23 )
                    {
                      do
                      {
                        v25 = v18 * a3 + v24++;
                        *(_BYTE *)(v21 + 4 * v25 + 3) = -1;
                      }
                      while ( v24 < v23 );
                    }
                    ++v18;
                  }
                  while ( v18 < v22 );
                }
              }
            }
          }
          SelectObject(v13, h);
          DeleteDC(v13);
          v11 = Bitmap;
        }
        *(_QWORD *)&piconinfo.xHotspot = 0LL;
        *(&piconinfo.yHotspot + 1) = 0;
        piconinfo.fIcon = 1;
        piconinfo.hbmColor = v10;
        piconinfo.hbmMask = v11;
        v6 = CreateIconIndirect(&piconinfo);
        DeleteObject(v11);
      }
      DeleteObject(v10);
    }
    ReleaseDC(0LL, v8);
  }
  return v6;
}
