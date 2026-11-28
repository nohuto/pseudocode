/*
 * XREFs of ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180089428
 * Callers:
 *     GetCurrentPackageGlobalizationContext @ 0x180089390 (GetCurrentPackageGlobalizationContext.c)
 * Callees:
 *     ?GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z @ 0x1800895B8 (-GetNode@_APPLICATIONS@DependencyMiniRepository@ARI@@QEBAPEBU_APPLICATION@23@I@Z.c)
 */

int __fastcall ARI::ProcessPackageGraphEntry::GetCurrentGlobalizationResourceIndex(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int *a2)
{
  ReservedForLocalUse *v2; // rdi
  __int64 v4; // rbx
  const struct ARI::DependencyMiniRepository::_APPLICATION *Node; // rax
  int result; // eax

  v2 = ARI::Globals::ppgStatic;
  if ( *((_DWORD *)ARI::Globals::ppgStatic + 30) == -1 )
    return 1168;
  v4 = 0LL;
  if ( !*((_DWORD *)ARI::Globals::ppgStatic + 40) )
    return 1168;
  while ( 1 )
  {
    Node = ARI::DependencyMiniRepository::_APPLICATIONS::GetNode(
             *((ARI::DependencyMiniRepository::_APPLICATIONS **)v2 + 13),
             *((_DWORD *)v2 + 30));
    result = _wcsicmp(
               (const wchar_t *)(*(_QWORD *)(*((_QWORD *)v2 + 21) + 8 * v4) + 20LL),
               (const wchar_t *)((char *)Node + *((unsigned __int16 *)Node + 5) + 36));
    if ( !result )
      break;
    v4 = (unsigned int)(v4 + 1);
    if ( (unsigned int)v4 >= *((_DWORD *)v2 + 40) )
      return 1168;
  }
  *a2 = v4;
  return result;
}
