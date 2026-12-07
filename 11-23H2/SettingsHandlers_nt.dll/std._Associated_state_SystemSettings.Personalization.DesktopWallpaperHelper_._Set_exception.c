/*
 * XREFs of ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 * Callers:
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
        _BYTE *a1,
        __int64 a2)
{
  __int64 error_code; // rax
  _BYTE v6[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v7, (std::_Mutex_base *)(a1 + 40));
  __ExceptionPtrCopy((__int64)v6, a2);
  if ( a1[201] )
  {
    error_code = std::make_error_code((__int64)v8, 3);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  __ExceptionPtrAssign((__int64)(a1 + 24), (__int64)v6);
  (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, v7, 0LL);
  __ExceptionPtrDestroy((__int64)v6);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  return __ExceptionPtrDestroy(a2);
}
