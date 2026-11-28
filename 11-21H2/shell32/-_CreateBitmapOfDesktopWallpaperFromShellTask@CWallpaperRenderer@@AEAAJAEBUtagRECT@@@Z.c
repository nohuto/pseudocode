/*
 * XREFs of ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x1805628DC
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::_CreateBitmapOfDesktopWallpaperFromShellTask(
        CWallpaperRenderer *this,
        const struct tagRECT *a2)
{
  __int64 v2; // rsi
  unsigned int v4; // edi
  char v5; // bl
  HRESULT v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  int v11; // eax
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *((_QWORD *)this + 10);
  if ( !v2 )
  {
    v4 = -2147467259;
    v8 = 5217LL;
    v7 = 2147500037LL;
    goto LABEL_12;
  }
  v4 = 0;
  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 10));
  v5 = *(_BYTE *)(v2 + 56);
  *(_BYTE *)(v2 + 56) = 1;
  *(struct tagRECT *)(v2 + 40) = *a2;
  LeaveCriticalSection((LPCRITICAL_SECTION)v2);
  if ( !v5 )
  {
    v6 = CoCreateInstance(
           &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
           0LL,
           3u,
           &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
           &ppv);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 5225LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)v7);
      return v4;
    }
    v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      v9[11] = 0;
      v9[12] = 0;
      *((_QWORD *)v9 + 7) = 0LL;
      v9[16] = 0;
      v9[10] = 1;
      *(_QWORD *)v9 = &CPaintWallpaperBitmapTask::`vftable'{for `IRunnableTask'};
      *((_QWORD *)v9 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
      *((_QWORD *)v9 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
      *((_QWORD *)v9 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
      *((_QWORD *)v9 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
      v11 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
              ppv,
              v9,
              &unk_1806CDED8,
              -1LL,
              0);
      v4 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x146F,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v11);
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x146D,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)0x8007000ELL);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
