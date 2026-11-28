/*
 * XREFs of ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x180613108
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18060E780 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EFD94 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1806043DC (-GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x180604640 (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x1806046E8 (-GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z.c)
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
  char *v11; // r15
  int v12; // edi
  int v13; // ebx
  IStream *v14; // r13
  signed __int64 i; // r14
  __int64 v16; // r12
  __int64 v17; // r14
  _WORD *v18; // rdi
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
    v11 = v10;
    if ( v10 )
      memset_0(v10, 0, v9);
    else
      v11 = 0LL;
    v12 = 0;
    v4 = -2147024882;
    if ( v8 && v11 )
    {
      v13 = 0;
      do
      {
        if ( (int)CWallpaperRenderer::GetImageAt(v2, v13, (char *)pszName) >= 0
          && SHParseDisplayName(pszName, 0LL, &v8[v12], 0, 0LL) >= 0
          && (int)CWallpaperRenderer::GetImageRectAt(v2, v13, (struct tagRECT *)&v11[16 * v12]) >= 0 )
        {
          ++v12;
        }
        ++v13;
      }
      while ( v13 < (int)v5 );
      v14 = pstm;
      LODWORD(pv) = v12;
      v4 = IStream_Write(pstm, &pv, 4u);
      if ( v4 >= 0 && v12 > 0 )
      {
        v4 = STORAGE_SHCreateShellItemArrayFromIDLists((unsigned int)v12, v8, &pstm);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IStream *, GUID *, LPPERSISTSTREAM *))pstm->lpVtbl->QueryInterface)(
                 pstm,
                 &GUID_00000109_0000_0000_c000_000000000046,
                 &pv);
          if ( v4 >= 0 )
          {
            v4 = OleSaveToStream(pv, v14);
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
        v16 = v12;
        v17 = 0LL;
        v18 = v11 + 8;
        do
        {
          if ( v17 >= v16 )
            break;
          LOWORD(pv) = *(v18 - 4);
          WORD1(pv) = *(v18 - 2);
          WORD2(pv) = *v18;
          HIWORD(pv) = v18[2];
          ++v17;
          v18 += 8;
          v4 = IStream_Write(v14, &pv, 8u);
        }
        while ( v4 >= 0 );
      }
    }
    CZeroInitNew::operator delete(v8);
    CZeroInitNew::operator delete(v11);
  }
  return (unsigned int)v4;
}
