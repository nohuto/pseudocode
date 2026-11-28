/*
 * XREFs of ?Verify@_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18002227C
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY::Verify(
        ARI::DependencyMiniRepository::_ALTERNATE_PATH_FOR_FIRST_PACKAGE_FAMILY *this,
        unsigned int a2)
{
  __int64 v2; // r8
  wil::details::in1diag3 *retaddr; // [rsp+0h] [rbp+0h]

  if ( a2 >= 0x10
    && *(_DWORD *)this == 1179929665
    && (v2 = *((unsigned int *)this + 1), (unsigned int)v2 <= a2)
    && (v2 & 1) == 0
    && (*((_DWORD *)this + 3) & 0xFFFFFFFE) <= 0x20000
    && v2 == (*((_DWORD *)this + 3) & 0xFFFFFFFE) + 16LL )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x10D,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  }
}
