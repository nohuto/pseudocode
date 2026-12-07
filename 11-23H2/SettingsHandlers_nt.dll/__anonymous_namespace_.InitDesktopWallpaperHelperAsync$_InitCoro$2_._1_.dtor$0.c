/*
 * XREFs of __anonymous_namespace_::InitDesktopWallpaperHelperAsync$_InitCoro$2_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall _anonymous_namespace_::InitDesktopWallpaperHelperAsync__InitCoro_2_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( *(_WORD *)(*(_QWORD *)(a2 + 120) + 10LL) )
  {
    *(_QWORD *)(a2 + 64) = 33LL;
    *(_QWORD *)(a2 + 72) = *(_QWORD *)(a2 + 120) - 32LL;
    operator delete(*(void **)(a2 + 72));
  }
}
