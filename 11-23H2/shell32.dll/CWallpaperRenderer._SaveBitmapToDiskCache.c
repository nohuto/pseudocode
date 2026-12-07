/*
 * XREFs of ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCSaveDiskCacheData@@QEAAPEAXI@Z
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWallpaperRenderer::_SaveBitmapToDiskCache(LPCRITICAL_SECTION *this, HBITMAP *a2)
{
  int v4; // eax
  _QWORD *v5; // rax
  wchar_t **v6; // rbx
  LPCRITICAL_SECTION v7; // rax
  LPCRITICAL_SECTION v8; // rsi
  char *v9; // rbp
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  wchar_t *v12; // rax
  HRESULT v13; // eax
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  int v16; // eax
  int v17; // edi
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v22; // edi
  LPVOID ppv; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v4 = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)this);
  if ( v4 < 0 )
  {
    v18 = (unsigned int)v4;
    v19 = 4507LL;
LABEL_32:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v19,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v18);
    return;
  }
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  ppv = v5;
  v6 = (wchar_t **)v5;
  if ( !v5 )
  {
    v18 = 2147942414LL;
    v19 = 4512LL;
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
  {
    *((_BYTE *)v6 + 40) = 1;
  }
  *a2 = 0LL;
  v8 = this[10];
  if ( !v8 )
  {
    v20 = 2147500037LL;
    v21 = 4526LL;
LABEL_29:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v21,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v20);
LABEL_30:
    CSaveDiskCacheData::`scalar deleting destructor'((LPVOID *)v6);
    return;
  }
  EnterCriticalSection(this[10]);
  *((_DWORD *)v6 + 4) = HIDWORD(v8[1].OwningThread);
  *((_DWORD *)v6 + 5) = v8[1].LockSemaphore;
  *((_DWORD *)v6 + 6) = HIDWORD(v8[1].LockSemaphore);
  LeaveCriticalSection(v8);
  v9 = (char *)(this + 61);
  v6[4] = (wchar_t *)this[4];
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( *(_WORD *)&v9[2 * v10] );
  v11 = v10 + 1;
  *v6 = 0LL;
  if ( v10 + 1 < v10 || (*v6 = 0LL, !is_mul_ok(v11, 2uLL)) )
  {
    v22 = -2147024362;
    goto LABEL_28;
  }
  v12 = (wchar_t *)CoTaskMemAlloc(2 * v11);
  *v6 = v12;
  if ( !v12 )
  {
    v22 = -2147024882;
LABEL_28:
    v20 = v22;
    v21 = 4533LL;
    goto LABEL_29;
  }
  StringCchCopyNExW(v12, v10 + 1, v9, v10, 0LL, 0LL, 0x300u);
  v13 = CoCreateInstance(
          &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
          0LL,
          3u,
          &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
          &ppv);
  if ( v13 < 0 )
  {
    v20 = (unsigned int)v13;
    v21 = 4537LL;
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
    v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            v14,
            &unk_180729DD8,
            -1LL,
            0);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4543LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v16);
    }
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
  else
  {
    v15 = 0LL;
    v17 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4541LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)0x8007000ELL);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v17 < 0 && !v15 && v6 )
  {
    goto LABEL_30;
  }
}
