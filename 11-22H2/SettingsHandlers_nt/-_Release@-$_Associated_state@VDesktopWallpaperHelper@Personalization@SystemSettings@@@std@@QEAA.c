/*
 * XREFs of ?_Release@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXXZ @ 0x18015D5D8
 * Callers:
 *     ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AEFC (--1-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ?_Move_from@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXAEAV12@@Z @ 0x18015D594 (-_Move_from@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Release(
        __int64 a1)
{
  __int64 result; // rax
  __int64 (__fastcall ***v2)(_QWORD, __int64); // r8

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 208);
    if ( v2 )
      return (**v2)(*(_QWORD *)(a1 + 208), a1);
    else
      return (**(__int64 (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  }
  return result;
}
