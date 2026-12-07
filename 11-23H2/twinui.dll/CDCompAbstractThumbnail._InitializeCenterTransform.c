/*
 * XREFs of ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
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
    {
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
    }
  }
  return result;
}
