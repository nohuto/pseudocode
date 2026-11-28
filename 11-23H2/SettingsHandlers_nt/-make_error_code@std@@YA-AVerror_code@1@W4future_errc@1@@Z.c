/*
 * XREFs of ?make_error_code@std@@YA?AVerror_code@1@W4future_errc@1@@Z @ 0x18015DB7C
 * Callers:
 *     ??$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@@Z @ 0x18015AB6C (--$return_value@VDesktopWallpaperHelper@Personalization@SystemSettings@@@promise_type@-$coroutin.c)
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2 @ 0x18015C624 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_InitCoro$2.c)
 *     ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ @ 0x18015D3FC (-_Get_state_for_set@-$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEA.c)
 *     ?_Get_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAAEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z @ 0x18015D440 (-_Get_value@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UE.c)
 *     ?_Set_exception@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18015D64C (-_Set_exception@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std.c)
 *     ?_Set_exception@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXVexception_ptr@2@_N@Z @ 0x18015D72C (-_Set_exception@-$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@Q.c)
 *     ?_Set_value_raw@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@PEAV?$unique_lock@Vmutex@std@@@2@_N@Z @ 0x18015D7AC (-_Set_value_raw@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std.c)
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x18015DA8C (-get@-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA-AVDesktopWallpa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::make_error_code(__int64 a1, int a2)
{
  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &`std::_Immortalize_memcpy_image<std::_Future_error_category2>'::`2'::_Static;
  return a1;
}
