/*
 * XREFs of ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001E198
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009410 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_GLOBALIZATION::Verify(
        ARI::DependencyMiniRepository::_GLOBALIZATION *this,
        unsigned int a2)
{
  if ( a2 < 0x14 )
    return 2147958101LL;
  else
    return (*((_DWORD *)this + 2) & 0xFFFFFFFC) != 0 ? 0x80073D55 : 0;
}
