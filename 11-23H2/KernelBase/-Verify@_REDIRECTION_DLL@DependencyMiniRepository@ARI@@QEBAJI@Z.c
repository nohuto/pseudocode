/*
 * XREFs of ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18014FD60
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009410 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(
        ARI::DependencyMiniRepository::_REDIRECTION_DLL *this,
        unsigned int a2)
{
  unsigned int v2; // r8d

  if ( a2 < 0x14 )
    return 2147958101LL;
  if ( *(_DWORD *)this != 1279542354 )
    return 2147958101LL;
  v2 = *((_DWORD *)this + 1);
  if ( v2 > a2
    || (v2 & 1) != 0
    || (*((_DWORD *)this + 3) & 0xFFFFFFFE) > 0x20000
    || (*((_DWORD *)this + 4) & 0xFFFFFFFE) > 0x20000 )
  {
    return 2147958101LL;
  }
  else
  {
    return (*((_DWORD *)this + 4) & 0xFFFFFFFE) + 20LL + (*((_DWORD *)this + 3) & 0xFFFFFFFE) != v2 ? 0x80073D55 : 0;
  }
}
