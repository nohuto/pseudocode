/*
 * XREFs of ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z @ 0x18015D440
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x18005DFB4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x18005ED48 (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18005F5D8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Maybe_run_deferred_function@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@IEAAXAEAV?$unique_lock@Vmutex@std@@@2@@Z @ 0x18015D55C (-_Maybe_run_deferred_function@-$_Associated_state@VDesktopWallpaperHelper@Personalization@System.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z @ 0x18015DB7C (-make_error_code@std@@YA-AVerror_code@1@W4future_errc@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_value(
        __int64 a1,
        char a2)
{
  const struct std::error_code *error_code; // rax
  std::exception_ptr *v5; // rax
  std::exception_ptr *v6; // rax
  _Mtx_t v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v8, (std::_Mutex_base *)(a1 + 40));
  if ( a2 && *(_BYTE *)(a1 + 192) )
  {
    error_code = (const struct std::error_code *)std::make_error_code(v9, 2LL);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  if ( __ExceptionPtrToBool((const void *)(a1 + 24)) )
  {
    v5 = std::exception_ptr::exception_ptr((std::exception_ptr *)v9, (const struct std::exception_ptr *)(a1 + 24));
    std::_Rethrow_future_exception(v5);
    __debugbreak();
  }
  *(_BYTE *)(a1 + 192) = 1;
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Maybe_run_deferred_function(a1, v8);
  while ( !*(_DWORD *)(a1 + 196) )
    _Cnd_wait((_Cnd_t)(a1 + 120), v8[0]);
  if ( __ExceptionPtrToBool((const void *)(a1 + 24)) )
  {
    v6 = std::exception_ptr::exception_ptr((std::exception_ptr *)v9, (const struct std::exception_ptr *)(a1 + 24));
    std::_Rethrow_future_exception(v6);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return a1 + 16;
}
