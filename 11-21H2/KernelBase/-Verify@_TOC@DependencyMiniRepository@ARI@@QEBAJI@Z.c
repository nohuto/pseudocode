/*
 * XREFs of ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18007F704
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::Verify(
        ARI::DependencyMiniRepository::_TOC *this,
        unsigned int a2)
{
  __int64 v3; // r8
  unsigned int v4; // edx
  int v5; // eax

  if ( a2 >= 0xC && *(_DWORD *)this == 943935316 && *((_DWORD *)this + 1) <= a2 )
  {
    v3 = *((unsigned int *)this + 2);
    if ( *((_DWORD *)this + 1) == 8 * v3 + 12 && (unsigned int)(v3 - 1) <= 0x1FFF )
    {
      v4 = *((_DWORD *)this + 4);
      v5 = 0;
      while ( (v4 & 3) == 0 && v4 <= a2 && (!v5 || v4 > (unsigned int)v3) )
      {
        if ( ++v5 >= (unsigned int)v3 )
          return 0LL;
      }
    }
  }
  return 2147958101LL;
}
