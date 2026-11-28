/*
 * XREFs of CreateInstance_COpenWithGalleryButton_ @ 0x1802FAE74
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1803109D8 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_COpenWithGalleryButton_(__int64 a1, _QWORD *a2)
{
  LPVOID v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v3;
  v7 = (__int64)v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *((_DWORD *)v3 + 10) = 1;
    *(_QWORD *)v3 = &COpenWithGalleryButton::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v3 + 2) = &COpenWithGalleryButton::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v3 + 3) = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
    *((_QWORD *)v3 + 4) = &COpenWithGalleryButton::`vftable'{for `IExplorerCommandWithPackageFullName'};
    v7 = (__int64)v3;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 8LL))(v3);
  }
  else
  {
    v4 = 0LL;
    v7 = 0LL;
  }
  if ( v4 )
    v5 = (**v4)(v4, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a2);
  else
    v5 = -2147024882;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return v5;
}
