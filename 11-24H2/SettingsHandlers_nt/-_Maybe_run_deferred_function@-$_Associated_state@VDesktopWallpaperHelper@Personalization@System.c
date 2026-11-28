/*
 * XREFs of ?_Maybe_run_deferred_function@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@IEAAXAEAV?$unique_lock@Vmutex@std@@@2@@Z @ 0x1801BB850
 * Callers:
 *     ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z @ 0x1801BB740 (-_Get_value@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UE.c)
 *     ?_Wait@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ @ 0x1801BBB00 (-_Wait@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Maybe_run_deferred_function(
        __int64 *a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  if ( !*((_BYTE *)a1 + 154) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 154) = 1;
    return (*(__int64 (**)(void))(v1 + 32))();
  }
  return result;
}
