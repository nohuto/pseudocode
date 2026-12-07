/*
 * XREFs of ?Finish3DAnimation@CDCompAbstractThumbnail@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::Finish3DAnimation(CDCompAbstractThumbnail *this)
{
  __int64 result; // rax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[32]; // [rsp+28h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 40LL))(*((_QWORD *)this + 21), 0LL);
  if ( (int)result >= 0 )
  {
    CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
      (CDCompAbstractThumbnail::CAutoBatcher *)&v3,
      (CDCompAbstractThumbnail *)((char *)this - 24));
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 1) + 96LL))(*((_QWORD *)this - 1), 0xFFFFFFFFLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v3);
    return (*(__int64 (__fastcall **)(CDCompAbstractThumbnail *, _QWORD))(*(_QWORD *)this + 176LL))(this, 0LL);
  }
  return result;
}
