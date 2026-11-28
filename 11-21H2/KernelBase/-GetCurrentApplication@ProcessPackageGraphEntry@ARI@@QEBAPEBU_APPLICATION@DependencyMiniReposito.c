/*
 * XREFs of ?GetCurrentApplication@ProcessPackageGraphEntry@ARI@@QEBAPEBU_APPLICATION@DependencyMiniRepository@2@XZ @ 0x1800BE800
 * Callers:
 *     ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180083618 (-GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z.c)
 * Callees:
 *     <none>
 */

const struct ARI::DependencyMiniRepository::_APPLICATION *__fastcall ARI::ProcessPackageGraphEntry::GetCurrentApplication(
        ARI::ProcessPackageGraphEntry *this)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  _DWORD *v4; // r8
  __int64 v5; // r9

  v1 = *((_QWORD *)this + 13);
  v2 = *((_DWORD *)this + 30);
  if ( v2 >= *(_DWORD *)(v1 + 12) )
    return 0LL;
  v4 = (_DWORD *)(v1 + 16);
  if ( v2 )
  {
    v5 = *((unsigned int *)this + 30);
    do
    {
      v4 = (_DWORD *)((char *)v4 + *v4 + ((*v4 & 3) != 0 ? 4 - (*v4 & 3u) : 0));
      --v5;
    }
    while ( v5 );
  }
  return (const struct ARI::DependencyMiniRepository::_APPLICATION *)v4;
}
