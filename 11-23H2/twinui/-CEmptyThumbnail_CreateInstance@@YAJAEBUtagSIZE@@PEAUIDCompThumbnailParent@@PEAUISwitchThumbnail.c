/*
 * XREFs of ?CEmptyThumbnail_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18020AA50
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180204F60 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyThumbnail@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180207850 (--$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEmptyThumbnail_CreateInstance(
        const struct tagSIZE *a1,
        struct IDCompThumbnailParent *a2,
        struct ISwitchThumbnailDeviceManager *a3,
        struct ISwitchThumbnailFactory *a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v7; // rdi
  int v8; // ebx
  struct IDCompThumbnailParent *v10; // [rsp+48h] [rbp+10h] BYREF
  struct ISwitchThumbnailDeviceManager *v11; // [rsp+50h] [rbp+18h] BYREF
  struct ISwitchThumbnailFactory *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v7 = a6;
  *a6 = 0LL;
  a6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CEmptyThumbnail,CEmptyThumbnail,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         (CEmptyThumbnail **)&a6,
         a1,
         &v10,
         &v11,
         &v12);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a6)(a6, a5, v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  return (unsigned int)v8;
}
