/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006EF18
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAH0PEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18006F5AC (-GetCurrentBitmapState@CSharedWallpaperData@@QEAAXPEAH0PEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18006F614 (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x18055E80C (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(CWallpaperRenderer *this, HBITMAP *a2)
{
  int v4; // eax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rax
  CSharedWallpaperData *v8; // rcx
  int v9; // edx
  int v10; // ecx
  char *v11; // r8
  __int64 v12; // r9
  int v13; // eax
  HRESULT v14; // eax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  int v17; // eax
  int v18; // esi
  unsigned int v19; // edx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this);
  if ( v4 < 0 )
  {
    v20 = (unsigned int)v4;
    v21 = 3805LL;
LABEL_26:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v20);
    return;
  }
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  ppv = v5;
  v6 = v5;
  if ( !v5 )
  {
    v20 = 2147942414LL;
    v21 = 3810LL;
    goto LABEL_26;
  }
  *v5 = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  *((_DWORD *)v5 + 6) = 4;
  *((_BYTE *)v5 + 40) = 0;
  v5[1] = *a2;
  v7 = *((_QWORD *)this + 1);
  if ( v7 && *(_BYTE *)(v7 + 620) )
    *((_BYTE *)v6 + 40) = 1;
  *a2 = 0LL;
  v8 = (CSharedWallpaperData *)*((_QWORD *)this + 10);
  if ( !v8 )
  {
    v22 = 2147500037LL;
    v23 = 3824LL;
LABEL_20:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v22);
LABEL_24:
    CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v6, v19);
    return;
  }
  CSharedWallpaperData::GetCurrentBitmapState(
    v8,
    (int *)v6 + 4,
    (int *)v6 + 5,
    (enum DESKTOP_WALLPAPER_POSITION *)(v6 + 3));
  v11 = (char *)this + 488;
  v6[4] = *((_QWORD *)this + 4);
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)&v11[2 * v12] );
  v13 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, (_DWORD)v11, v12);
  if ( v13 < 0 )
  {
    v22 = (unsigned int)v13;
    v23 = 3831LL;
    goto LABEL_20;
  }
  v14 = CoCreateInstance(
          &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
          0LL,
          3u,
          &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
          &ppv);
  if ( v14 < 0 )
  {
    v22 = (unsigned int)v14;
    v23 = 3835LL;
    goto LABEL_20;
  }
  v15 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    v15[5] = 1LL;
    *((_DWORD *)v15 + 12) = 0;
    v15[7] = 0LL;
    *((_DWORD *)v15 + 16) = 0;
    *v15 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
    v15[1] = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
    v15[2] = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    v15[3] = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
    v15[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    v15[9] = v6;
    v17 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD, _QWORD *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            v15,
            &unk_180674E80,
            -1LL,
            0,
            v6,
            v15);
    v18 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF01,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v17);
    (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
  }
  else
  {
    v16 = 0LL;
    v18 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xEFF,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007000ELL);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v18 < 0 && !v16 )
    goto LABEL_24;
}
