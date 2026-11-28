/*
 * XREFs of ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18055D7F4
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18055B270 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010A308 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x18055FCF4 (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x18055FF5C (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x180560000 (-GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_WriteImages(CDesktopWallpaper *this, struct IStream *a2)
{
  CWallpaperRenderer *v2; // r13
  int ImageCount; // eax
  HRESULT v4; // ebx
  signed __int64 v5; // r12
  SIZE_T v6; // rbx
  LPITEMIDLIST *v7; // rax
  LPITEMIDLIST *v8; // rsi
  SIZE_T v9; // rbx
  char *v10; // rax
  unsigned int v11; // r9d
  char *v12; // r15
  int v13; // edi
  int v14; // ebx
  IStream *v15; // r13
  signed __int64 i; // r14
  __int64 v17; // r12
  __int64 v18; // r14
  _WORD *v19; // rdi
  LPPERSISTSTREAM pv; // [rsp+38h] [rbp-C8h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 48);
  pstm = a2;
  ImageCount = CWallpaperRenderer::GetImageCount((CDesktopWallpaper *)((char *)this + 48));
  v4 = 0;
  v5 = ImageCount;
  if ( ImageCount > 0 )
  {
    v6 = 8LL * ImageCount;
    if ( !is_mul_ok(ImageCount, 8uLL) )
      v6 = -1LL;
    v7 = (LPITEMIDLIST *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
      memset_0(v7, 0, v6);
    else
      v8 = 0LL;
    v9 = 16 * v5;
    if ( !is_mul_ok(v5, 0x10uLL) )
      v9 = -1LL;
    v10 = (char *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v10;
    if ( v10 )
      memset_0(v10, 0, v9);
    else
      v12 = 0LL;
    v13 = 0;
    v4 = -2147024882;
    if ( v8 && v12 )
    {
      v14 = 0;
      do
      {
        if ( CWallpaperRenderer::GetImageAt(v2, v14, pszName, v11) >= 0
          && SHParseDisplayName(pszName, 0LL, &v8[v13], 0, 0LL) >= 0
          && (int)CWallpaperRenderer::GetImageRectAt(v2, v14, (struct tagRECT *)&v12[16 * v13]) >= 0 )
        {
          ++v13;
        }
        ++v14;
      }
      while ( v14 < (int)v5 );
      v15 = pstm;
      LODWORD(pv) = v13;
      v4 = IStream_Write(pstm, &pv, 4u);
      if ( v4 >= 0 && v13 > 0 )
      {
        v4 = STORAGE_SHCreateShellItemArrayFromIDLists((unsigned int)v13, v8, &pstm);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IStream *, GUID *, LPPERSISTSTREAM *))pstm->lpVtbl->QueryInterface)(
                 pstm,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &pv);
          if ( v4 >= 0 )
          {
            v4 = OleSaveToStream(pv, v15);
            ((void (__fastcall *)(LPPERSISTSTREAM))pv->lpVtbl->Release)(pv);
          }
          ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
        }
      }
      if ( v5 > 0 )
      {
        for ( i = 0LL; i < v5; ++i )
          CoTaskMemFree(v8[i]);
      }
      if ( v4 >= 0 )
      {
        v17 = v13;
        v18 = 0LL;
        v19 = v12 + 8;
        do
        {
          if ( v18 >= v17 )
            break;
          LOWORD(pv) = *(v19 - 4);
          WORD1(pv) = *(v19 - 2);
          WORD2(pv) = *v19;
          HIWORD(pv) = v19[2];
          ++v18;
          v19 += 8;
          v4 = IStream_Write(v15, &pv, 8u);
        }
        while ( v4 >= 0 );
      }
    }
    CZeroInitNew::operator delete(v8);
    CZeroInitNew::operator delete(v12);
  }
  return (unsigned int)v4;
}
