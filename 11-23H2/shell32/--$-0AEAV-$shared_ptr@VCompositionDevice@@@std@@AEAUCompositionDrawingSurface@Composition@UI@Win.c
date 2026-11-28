/*
 * XREFs of ??$?0AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@?$_Ref_count_obj2@VWallpaperSurface@@@std@@QEAA@AEAV?$shared_ptr@VCompositionDevice@@@1@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x1801514B4
 * Callers:
 *     ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x180151858 (--$make_shared@VWallpaperSurface@@AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDraw.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1770 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<WallpaperSurface>::_Ref_count_obj2<WallpaperSurface>(
        __int64 a1,
        _QWORD *a2,
        const struct IInspectable *a3,
        int *a4,
        struct IInspectable a5)
{
  int v7; // xmm6_4
  char QueryInterface; // di
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<WallpaperSurface>::`vftable';
  v7 = *a4;
  QueryInterface = (char)a5.lpVtbl->QueryInterface;
  winrt::Windows::Foundation::IInspectable::IInspectable((winrt::Windows::Foundation::IInspectable *)&a5, a3);
  v9 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v13, a2);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v10 = v9;
  *(_QWORD *)(a1 + 16) = *v9;
  *(_QWORD *)(a1 + 24) = v9[1];
  *v9 = 0LL;
  v9[1] = 0LL;
  winrt::Windows::Foundation::IInspectable::IInspectable((winrt::Windows::Foundation::IInspectable *)(a1 + 32), &a5);
  *(_DWORD *)(a1 + 40) = v7;
  *(_BYTE *)(a1 + 44) = QueryInterface;
  v11 = (std::_Ref_count_base *)v10[1];
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  if ( a5.lpVtbl )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&a5);
  return a1;
}
