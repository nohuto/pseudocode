/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18008003C
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18007FDA0 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ @ 0x18007FBBC (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800851B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x1806040B8 (--_GCSaveDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(LPCRITICAL_SECTION *this, HBITMAP *a2)
{
  int v4; // eax
  _QWORD *v5; // rax
  wchar_t **v6; // rbx
  LPCRITICAL_SECTION v7; // rax
  LPCRITICAL_SECTION v8; // rsi
  const unsigned __int16 *v9; // rbp
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  wchar_t *v12; // rax
  HRESULT v13; // eax
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  int v16; // eax
  int v17; // edi
  unsigned int v18; // edx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  unsigned int v23; // edi
  int ppv; // [rsp+20h] [rbp-68h]
  LPVOID v25; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)this, (unsigned int)a2);
  if ( v4 < 0 )
  {
    v19 = (unsigned int)v4;
    v20 = 4507LL;
LABEL_32:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v19,
      ppv);
    return;
  }
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v25 = v5;
  v6 = (wchar_t **)v5;
  if ( !v5 )
  {
    v19 = 2147942414LL;
    v20 = 4512LL;
    goto LABEL_32;
  }
  *v5 = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  *((_DWORD *)v5 + 6) = 4;
  *((_BYTE *)v5 + 40) = 0;
  v5[1] = *a2;
  v7 = this[1];
  if ( v7 && BYTE4(v7[15].DebugInfo) )
    *((_BYTE *)v6 + 40) = 1;
  *a2 = 0LL;
  v8 = this[10];
  if ( !v8 )
  {
    v21 = 2147500037LL;
    v22 = 4526LL;
LABEL_29:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v21,
      ppv);
LABEL_30:
    CSaveDiskCacheData::`scalar deleting destructor'((CSaveDiskCacheData *)v6, v18);
    return;
  }
  EnterCriticalSection(this[10]);
  *((_DWORD *)v6 + 4) = HIDWORD(v8[1].OwningThread);
  *((_DWORD *)v6 + 5) = v8[1].LockSemaphore;
  *((_DWORD *)v6 + 6) = HIDWORD(v8[1].LockSemaphore);
  LeaveCriticalSection(v8);
  v9 = (const unsigned __int16 *)(this + 61);
  v6[4] = (wchar_t *)this[4];
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v11 = v10 + 1;
  *v6 = 0LL;
  if ( v10 + 1 < v10 || (*v6 = 0LL, !is_mul_ok(v11, 2uLL)) )
  {
    v23 = -2147024362;
    goto LABEL_28;
  }
  v12 = (wchar_t *)CoTaskMemAlloc(2 * v11);
  *v6 = v12;
  if ( !v12 )
  {
    v23 = -2147024882;
LABEL_28:
    v21 = v23;
    v22 = 4533LL;
    goto LABEL_29;
  }
  StringCchCopyNExW(v12, v10 + 1, v9, v10, 0LL, 0LL, 0x300u);
  v13 = CoCreateInstance(
          &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
          0LL,
          3u,
          &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
          &v25);
  if ( v13 < 0 )
  {
    v21 = (unsigned int)v13;
    v22 = 4537LL;
    goto LABEL_29;
  }
  v14 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    v14[5] = 1LL;
    *((_DWORD *)v14 + 12) = 0;
    v14[7] = 0LL;
    *((_DWORD *)v14 + 16) = 0;
    *v14 = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
    v14[1] = &CRunnableTask::`vftable'{for `IServiceProvider'};
    v14[2] = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    v14[3] = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
    v14[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    v14[9] = v6;
    v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64))(*(_QWORD *)v25 + 24LL))(
            v25,
            v14,
            &unk_1807299C8,
            -1LL);
    v17 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11BF,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v16,
        0);
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
  else
  {
    v15 = 0LL;
    v17 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11BD,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007000ELL,
      ppv);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v25 + 16LL))(v25);
  if ( v17 < 0 && !v15 && v6 )
    goto LABEL_30;
}
