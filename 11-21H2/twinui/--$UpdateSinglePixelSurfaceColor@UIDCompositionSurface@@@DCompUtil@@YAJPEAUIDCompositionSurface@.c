/*
 * XREFs of ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1801EABD8
 * Callers:
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1801E97E8 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     ?SetColor@DCompThumbnailFrame@@QEAAXKM@Z @ 0x1801F6D4C (-SetColor@DCompThumbnailFrame@@QEAAXKM@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18041925C (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCom_ea_18041925C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(__int64 a1, int a2)
{
  __int64 (__fastcall *v3)(__int64, _QWORD, GUID *, __int64 *, __int64 *); // rbx
  int v4; // esi
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 v7; // rbx
  void (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 v10; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+48h] [rbp-1h] BYREF
  __int64 v12; // [rsp+50h] [rbp+7h] BYREF
  int v13; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+60h] [rbp+17h] BYREF
  __int64 v15; // [rsp+68h] [rbp+1Fh] BYREF
  int v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+74h] [rbp+2Bh]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]

  v13 = a2;
  v10 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, __int64 *))(*(_QWORD *)a1 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v4 = v3(a1, 0LL, &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c, &v10, &v14);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v5 = v10;
    v6 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
    v6(v5, &v12);
    v11 = 0LL;
    v7 = v12;
    v8 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 320LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v8(v7, &v11);
    v15 = v14;
    v16 = 0;
    v17 = v14 + 1;
    v18 = HIDWORD(v14) + 1;
    v19 = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64 *, int *, int, int))(*(_QWORD *)v11 + 384LL))(
      v11,
      v10,
      0LL,
      &v15,
      &v13,
      4,
      4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v4;
}
