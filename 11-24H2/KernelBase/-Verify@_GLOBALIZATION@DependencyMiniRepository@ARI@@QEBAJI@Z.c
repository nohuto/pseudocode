/*
 * XREFs of ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800F8814
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CB0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_GLOBALIZATION::Verify(
        ARI::DependencyMiniRepository::_GLOBALIZATION *this,
        unsigned int a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+0h] [rbp+0h]

  if ( a2 < 0x14 || (*((_DWORD *)this + 2) & 0xFFFFFFFC) != 0 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x167,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  else
    return 0LL;
}
