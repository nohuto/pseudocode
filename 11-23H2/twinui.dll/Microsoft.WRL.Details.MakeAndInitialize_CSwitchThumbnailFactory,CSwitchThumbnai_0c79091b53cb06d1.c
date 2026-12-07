/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z
 * Callees:
 *     ??0CSwitchThumbnailFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
        __int64 **a1,
        __int64 *a2,
        unsigned int *a3,
        _QWORD *a4)
{
  CSwitchThumbnailFactory *v8; // rax
  int v9; // edi
  __int64 *v10; // rbx
  __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF
  CSwitchThumbnailFactory *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CSwitchThumbnailFactory *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  v12[0] = (__int64)v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return (unsigned int)v9;
  }
  v10 = (__int64 *)CSwitchThumbnailFactory::CSwitchThumbnailFactory(v8);
  v13 = 0LL;
  v9 = CSwitchThumbnailFactory::RuntimeClassInitialize(
         v10,
         *a2,
         *a3,
         (*a4 + 88LL) & -(__int64)(*a4 != 0LL),
         (__int64)v10);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    goto LABEL_5;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64 *))(*v10 + 8))(v10);
  }
  *a1 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return 0LL;
}
