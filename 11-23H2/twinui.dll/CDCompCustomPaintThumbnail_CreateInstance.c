/*
 * XREFs of ?CDCompCustomPaintThumbnail_CreateInstance@@YAJAEBUtagSIZE@@W4CustomPaintThumbnailFlags@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompCustomPaintThumbnail@@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 CDCompCustomPaintThumbnail_CreateInstance(const struct tagSIZE *a1, int a2, ...)
{
  CDCompAbstractThumbnail *v3; // rdi
  int v4; // ebx
  int v6; // [rsp+58h] [rbp+28h] BYREF
  struct IDCompThumbnailParent *v7; // [rsp+60h] [rbp+30h] BYREF
  va_list va; // [rsp+60h] [rbp+30h]
  struct ISwitchThumbnailDeviceManager *v9; // [rsp+68h] [rbp+38h] BYREF
  va_list va1; // [rsp+68h] [rbp+38h]
  struct ISwitchThumbnailFactory *v11; // [rsp+70h] [rbp+40h] BYREF
  va_list va2; // [rsp+70h] [rbp+40h]
  __int64 v13; // [rsp+78h] [rbp+48h]
  CDCompAbstractThumbnail *v14; // [rsp+80h] [rbp+50h] BYREF
  va_list va3; // [rsp+80h] [rbp+50h]
  va_list va4; // [rsp+88h] [rbp+58h] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v7 = va_arg(va1, struct IDCompThumbnailParent *);
  va_copy(va2, va1);
  v9 = va_arg(va2, struct ISwitchThumbnailDeviceManager *);
  va_copy(va3, va2);
  v11 = va_arg(va3, struct ISwitchThumbnailFactory *);
  v13 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v14 = va_arg(va4, CDCompAbstractThumbnail *);
  v6 = a2;
  v3 = v14;
  *(_QWORD *)v14 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va3);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CDCompCustomPaintThumbnail,CDCompCustomPaintThumbnail,tagSIZE const &,enum CustomPaintThumbnailFlags &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         (CDCompAbstractThumbnail **)va3,
         a1,
         &v6,
         (struct IDCompThumbnailParent **)va,
         (struct ISwitchThumbnailDeviceManager **)va1,
         (struct ISwitchThumbnailFactory **)va2);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, __int64, CDCompAbstractThumbnail *))v14)(v14, v13, v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va3);
  return (unsigned int)v4;
}
