/*
 * XREFs of ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x180208238
 * Callers:
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x18020B474 (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z.c)
 *     ?_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x180211478 (-_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x180211670 (-_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // ebx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v5 = v4(a1, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL))(a2, v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v5;
}
