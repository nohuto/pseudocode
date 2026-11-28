/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1801DA05E
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18007F9A4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18007FDA0 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18007FBBC (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x1801D8FE6 (--_GCDeleteDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this, unsigned int a2)
{
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  LPVOID *v9; // rdi
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  int v16; // eax
  int v17; // esi
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v19; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++*((_DWORD *)this + 7);
  v3 = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this, a2);
  if ( v3 < 0 )
  {
    v4 = (unsigned int)v3;
    v5 = 4565LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v4);
    return;
  }
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v6;
  v9 = (LPVOID *)v6;
  if ( !v6 )
  {
    v4 = 2147942414LL;
    v5 = 4570LL;
    goto LABEL_21;
  }
  *v6 = 0LL;
  v6[1] = 0LL;
  v10 = (const WCHAR *)((char *)this + 488);
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  v12 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v10, v11, (__int64)ppv, (char **)v6);
  if ( v12 < 0 )
  {
    v13 = 4573LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v12);
LABEL_19:
    CDeleteDiskCacheData::`scalar deleting destructor'(v9);
    return;
  }
  v9[1] = (LPVOID)*((_QWORD *)this + 4);
  v12 = CoCreateInstance(
          &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
          0LL,
          3u,
          &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
          &v19);
  if ( v12 < 0 )
  {
    v13 = 4578LL;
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
    v14[9] = v9;
    v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)v19 + 24LL))(
            v19,
            v14,
            &unk_1807933B8,
            -1LL,
            0);
    v17 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11E8,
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
      (void *)0x11E6,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007000ELL);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v17 < 0 && !v15 && v9 )
    goto LABEL_19;
}
