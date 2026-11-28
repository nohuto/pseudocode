/*
 * XREFs of ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18002483C
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(
        ARI::DependencyMiniRepository::_SECURITY_CONTEXT *this,
        unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+0h] [rbp+0h]

  if ( a2 < 0x14 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xB9,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  if ( *(_DWORD *)this != 1430472019 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xB9,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  if ( *((_DWORD *)this + 1) > a2 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xB9,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  if ( (*((_BYTE *)this + 4) & 3) != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xB9,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  v2 = *((unsigned __int16 *)this + 8);
  v3 = *((unsigned __int16 *)this + 6);
  if ( *((unsigned int *)this + 1) < (unsigned __int64)(v3 + v2 + 20)
    || (unsigned int)v3 > 0x44
    || *((_WORD *)this + 7) > 0x80u
    || (unsigned __int16)v2 > 0x2200u )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xB9,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  }
  else
  {
    return 0LL;
  }
}
