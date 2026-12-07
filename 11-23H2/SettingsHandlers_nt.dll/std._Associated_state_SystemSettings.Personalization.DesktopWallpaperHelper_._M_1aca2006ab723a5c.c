/*
 * XREFs of ?_Maybe_run_deferred_function@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@IEAAXAEAV?$unique_lock@Vmutex@std@@@2@@Z
 * Callers:
 *     ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z
 *     ?_Wait@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Maybe_run_deferred_function(
        __int64 *a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  if ( !*((_BYTE *)a1 + 202) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 202) = 1;
    return (*(__int64 (**)(void))(v1 + 32))();
  }
  return result;
}
