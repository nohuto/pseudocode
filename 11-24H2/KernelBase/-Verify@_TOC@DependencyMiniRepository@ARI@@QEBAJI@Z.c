/*
 * XREFs of ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180077218
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CB0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::Verify(
        ARI::DependencyMiniRepository::_TOC *this,
        unsigned int a2)
{
  __int64 v2; // r9
  unsigned int i; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+0h] [rbp+0h]

  if ( a2 >= 0xC
    && *(_DWORD *)this == 943935316
    && *((_DWORD *)this + 1) <= a2
    && (v2 = *((unsigned int *)this + 2), *((_DWORD *)this + 1) == 8 * v2 + 12)
    && (unsigned int)(v2 - 1) <= 0x1FFF )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned int)v2 )
        return 0LL;
      if ( (*((_BYTE *)this + 16) & 3) != 0 || *((_DWORD *)this + 4) > a2 )
        break;
      if ( i && *((_DWORD *)this + 4) <= (unsigned int)v2 )
      {
        v5 = 2016LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v5,
                 (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
                 (const char *)0x3D55);
      }
    }
    v5 = 2009LL;
  }
  else
  {
    v5 = 2000LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v5,
           (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
           (const char *)0x3D55);
}
