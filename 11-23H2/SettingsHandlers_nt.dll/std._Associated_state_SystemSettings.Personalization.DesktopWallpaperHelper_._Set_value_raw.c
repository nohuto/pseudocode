/*
 * XREFs of ?_Set_value_raw@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@PEAV?$unique_lock@Vmutex@std@@@2@_N@Z
 * Callers:
 *     ??$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_value_raw(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 error_code; // rax
  __int64 v6; // rbx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 201) )
  {
    error_code = std::make_error_code((__int64)v8, 3);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  v6 = *a2;
  if ( *(_QWORD *)(a1 + 16) != *a2 )
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*a2);
    }
    v9 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, a3, 0LL);
}
