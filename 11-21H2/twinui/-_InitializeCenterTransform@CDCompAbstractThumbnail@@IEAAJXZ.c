/*
 * XREFs of ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F5D24
 * Callers:
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801F1BC8 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F63B0 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeCenterTransform(CDCompAbstractThumbnail *this)
{
  _QWORD *v1; // rsi
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD *); // rbx
  __int64 result; // rax

  v1 = (_QWORD *)((char *)this + 80);
  if ( *((_QWORD *)this + 10)
    || (v2 = *((_QWORD *)this + 59),
        v3 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 80LL),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10),
        result = v3(v2, v1),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 32LL))(*v1);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
  }
  return result;
}
