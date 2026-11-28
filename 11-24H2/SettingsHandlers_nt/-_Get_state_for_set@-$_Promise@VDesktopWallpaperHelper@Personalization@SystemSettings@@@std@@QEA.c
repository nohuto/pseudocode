/*
 * XREFs of ?_Get_state_for_set@?$_Promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAAEAV?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@2@XZ @ 0x180056C3C
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x1801B9C10 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 *     ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ @ 0x1801BBEB0 (-unhandled_exception@promise_type@-$coroutine_traits@V-$future@VDesktopWallpaperHelper@Personali.c)
 * Callees:
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x1801BBAA8 (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 */

_BYTE *__fastcall std::_Promise<SystemSettings::Personalization::DesktopWallpaperHelper>::_Get_state_for_set(_BYTE *a1)
{
  if ( !*(_QWORD *)a1 || a1[8] && *(_BYTE *)(*(_QWORD *)a1 + 144LL) )
    std::_Throw_future_error2(4LL);
  return a1;
}
