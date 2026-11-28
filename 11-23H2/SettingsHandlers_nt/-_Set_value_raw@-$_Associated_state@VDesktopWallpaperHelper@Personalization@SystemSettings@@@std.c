/*
 * XREFs of ?_Set_value_raw@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@PEAV?$unique_lock@Vmutex@std@@@2@_N@Z @ 0x18015D7AC
 * Callers:
 *     ??$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@@Z @ 0x18015AB6C (--$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@-$coroutin.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z @ 0x18015DB7C (-make_error_code@std@@YA-AVerror_code@1@W4future_errc@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_value_raw(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  const struct std::error_code *error_code; // rax
  __int64 v6; // rbx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 201) )
  {
    error_code = (const struct std::error_code *)std::make_error_code(v8, 3LL);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  v6 = *a2;
  if ( *(_QWORD *)(a1 + 16) != *a2 )
  {
    if ( v6 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*a2);
    v9 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, a3, 0LL);
}
