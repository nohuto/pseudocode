/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x180176846
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800706A8 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006F614 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x18055E794 (--_GCDeleteDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this)
{
  int v2; // eax
  __int64 v3; // r9
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  CDeleteDiskCacheData *v8; // rdi
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // edx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  int v16; // eax
  int v17; // esi
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v19; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++*((_DWORD *)this + 7);
  v2 = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this);
  if ( v2 < 0 )
  {
    v3 = (unsigned int)v2;
    v4 = 3863LL;
LABEL_20:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v3);
    return;
  }
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v5;
  v8 = (CDeleteDiskCacheData *)v5;
  if ( !v5 )
  {
    v3 = 2147942414LL;
    v4 = 3868LL;
    goto LABEL_20;
  }
  *v5 = 0LL;
  v5[1] = 0LL;
  v9 = (const WCHAR *)((char *)this + 488);
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v9, v10, (__int64)ppv, (char **)v5);
  if ( v11 < 0 )
  {
    v12 = 3871LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
LABEL_18:
    CDeleteDiskCacheData::`scalar deleting destructor'(v8, v13);
    return;
  }
  *((_QWORD *)v8 + 1) = *((_QWORD *)this + 4);
  v11 = CoCreateInstance(
          &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
          0LL,
          3u,
          &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
          &v19);
  if ( v11 < 0 )
  {
    v12 = 3876LL;
    goto LABEL_8;
  }
  v14 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    v14[5] = 1LL;
    *((_DWORD *)v14 + 12) = 0;
    v14[7] = 0LL;
    *((_DWORD *)v14 + 16) = 0;
    *v14 = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
    v14[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v14[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v14[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v14[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    v14[9] = v8;
    v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)v19 + 24LL))(
            v19,
            v14,
            &unk_1806CDEE8,
            -1LL,
            0);
    v17 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF2A,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v16);
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
  else
  {
    v15 = 0LL;
    v17 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF28,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007000ELL);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v17 < 0 && !v15 )
    goto LABEL_18;
}
