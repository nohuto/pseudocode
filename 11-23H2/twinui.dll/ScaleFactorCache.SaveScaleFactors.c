/*
 * XREFs of ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CoCreateInstanceAsSystem
 */

// Hidden C++ exception states: #wind=1
void __fastcall ScaleFactorCache::SaveScaleFactors(ScaleFactorCache *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4[2]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE Destination[320]; // [rsp+50h] [rbp-158h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v4[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    if ( (int)CoCreateInstanceAsSystem(v3, v2, v4) >= 0 )
    {
      memcpy_s(Destination, 0x140uLL, (char *)this + 32, 32LL * *(int *)this);
      (*(void (__fastcall **)(__int64, const WCHAR *, const WCHAR *, _BYTE *, int, int))(*(_QWORD *)v4[0] + 56LL))(
        v4[0],
        L"ScaleFactors",
        L"ScaleFactors",
        Destination,
        32 * *(_DWORD *)this,
        1);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    CoUninitialize();
  }
}
