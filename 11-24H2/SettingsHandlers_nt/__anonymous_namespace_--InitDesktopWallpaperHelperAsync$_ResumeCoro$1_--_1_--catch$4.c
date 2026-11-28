/*
 * XREFs of __anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1_::_1_::catch$4 @ 0x1802C43E8
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@V?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@$$V@experimental@std@@QEAAXXZ @ 0x1801BBEB0 (-unhandled_exception@promise_type@-$coroutine_traits@V-$future@VDesktopWallpaperHelper@Personali.c)
 */

__int64 __fastcall _anonymous_namespace_::InitDesktopWallpaperHelperAsync__ResumeCoro_1_::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 64);
  *(_WORD *)(v2 + 8) = -1;
  std::experimental::coroutine_traits<std::future<SystemSettings::Personalization::DesktopWallpaperHelper>,>::promise_type::unhandled_exception((_BYTE *)(v2 - 32));
  return 0LL;
}
