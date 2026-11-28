/*
 * XREFs of ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18015D64C
 * Callers:
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18015D72C (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 * Callees:
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x18005DFB4 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18005F5D8 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z @ 0x18015DB7C (-make_error_code@std@@YA-AVerror_code@1@W4future_errc@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_exception(
        _BYTE *a1,
        void *a2)
{
  const struct std::error_code *error_code; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-18h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v6, (std::_Mutex_base *)(a1 + 40));
  __ExceptionPtrCopy(v5, a2);
  if ( a1[201] )
  {
    error_code = (const struct std::error_code *)std::make_error_code(v7, 3LL);
    std::_Throw_future_error(error_code);
    __debugbreak();
  }
  __ExceptionPtrAssign(a1 + 24, v5);
  (*(void (__fastcall **)(_BYTE *, _BYTE *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, v6, 0LL);
  __ExceptionPtrDestroy(v5);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
  __ExceptionPtrDestroy(a2);
}
