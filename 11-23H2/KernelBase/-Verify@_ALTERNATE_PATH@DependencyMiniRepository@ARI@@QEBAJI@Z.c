/*
 * XREFs of ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001D614
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009410 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(
        ARI::DependencyMiniRepository::_ALTERNATE_PATH *this,
        unsigned int a2)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax

  if ( a2 < 8 )
    return 2147958101LL;
  if ( *(_DWORD *)this != 1347701825 )
    return 2147958101LL;
  if ( *((_DWORD *)this + 1) > a2 )
    return 2147958101LL;
  if ( (*((_BYTE *)this + 4) & 1) != 0 )
    return 2147958101LL;
  v2 = *((unsigned int *)this + 1);
  v3 = (unsigned __int64)(v2 - 8) >> 1;
  if ( (unsigned int)v3 > 0x10000 )
    return 2147958101LL;
  else
    return 2LL * (unsigned int)v3 + 8 != v2 ? 0x80073D55 : 0;
}
