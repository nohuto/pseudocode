/*
 * XREFs of ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWallpaperRenderer::_DeleteDiskCache(CWallpaperRenderer *this)
{
  int v2; // eax
  __int64 v3; // r9
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  LPVOID *v8; // rdi
  const WCHAR *v9; // r8
  unsigned __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  int v15; // eax
  int v16; // esi
  int ppv; // [rsp+20h] [rbp-38h]
  LPVOID v18; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++*((_DWORD *)this + 7);
  v2 = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized(this);
  if ( v2 < 0 )
  {
    v3 = (unsigned int)v2;
    v4 = 4565LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v4,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v3);
    return;
  }
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v5;
  v8 = (LPVOID *)v5;
  if ( !v5 )
  {
    v3 = 2147942414LL;
    v4 = 4570LL;
    goto LABEL_21;
  }
  *v5 = 0LL;
  v5[1] = 0LL;
  v9 = (const WCHAR *)((char *)this + 488);
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v9[v10] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v9, v10, ppv, (char **)v5);
  if ( v11 < 0 )
  {
    v12 = 4573LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
LABEL_19:
    CDeleteDiskCacheData::`scalar deleting destructor'(v8);
    return;
  }
  v8[1] = (LPVOID)*((_QWORD *)this + 4);
  v11 = CoCreateInstance(
          &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
          0LL,
          3u,
          &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
          &v18);
  if ( v11 < 0 )
  {
    v12 = 4578LL;
    goto LABEL_8;
  }
  v13 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    v13[5] = 1LL;
    *((_DWORD *)v13 + 12) = 0;
    v13[7] = 0LL;
    *((_DWORD *)v13 + 16) = 0;
    *v13 = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
    v13[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v13[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v13[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v13[4] = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    v13[9] = v8;
    v15 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)v18 + 24LL))(
            v18,
            v13,
            &unk_180792F20,
            -1LL,
            0);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4584LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v15);
    }
    (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  }
  else
  {
    v14 = 0LL;
    v16 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4582LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007000ELL);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v16 < 0 && !v14 && v8 )
  {
    goto LABEL_19;
  }
}
