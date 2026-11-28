/*
 * XREFs of ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180009920
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009410 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_TOC::Verify(
        ARI::DependencyMiniRepository::_TOC *this,
        unsigned int a2)
{
  __int64 v2; // r9
  unsigned int v3; // ecx
  int v4; // eax

  if ( a2 >= 0xC && *(_DWORD *)this == 943935316 && *((_DWORD *)this + 1) <= a2 )
  {
    v2 = *((unsigned int *)this + 2);
    if ( *((_DWORD *)this + 1) == 8 * v2 + 12 && (unsigned int)(v2 - 1) <= 0x1FFF )
    {
      v3 = *((_DWORD *)this + 4);
      if ( (v3 & 3) == 0 )
      {
        v4 = 0;
        if ( v3 <= a2 )
        {
          while ( !v4 || v3 > (unsigned int)v2 )
          {
            if ( ++v4 >= (unsigned int)v2 )
              return 0LL;
          }
        }
      }
    }
  }
  return 2147958101LL;
}
