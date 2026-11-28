/*
 * XREFs of ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001E148
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(
        ARI::DependencyMiniRepository::_MRT_RESOURCES *this,
        unsigned int a2)
{
  if ( a2 >= 0x10
    && (*(_DWORD *)this == 1095976274 || *(_DWORD *)this == 1347634514)
    && *((_DWORD *)this + 1) <= a2
    && (*((_BYTE *)this + 4) & 3) == 0
    && *((_WORD *)this + 4) <= 0x280u )
  {
    return (unsigned __int16)(*((_WORD *)this + 5) - 1) > 0x3FFu ? 0x80073D55 : 0;
  }
  else
  {
    return 2147958101LL;
  }
}
