/*
 * XREFs of _lambda_415d29726c18b28c5414980b4cff58c9_::operator() @ 0x18002D660
 * Callers:
 *     GetCurrentPackagePath2 @ 0x18002D390 (GetCurrentPackagePath2.c)
 * Callees:
 *     GetStagedPackagePathByFullName2 @ 0x180010570 (GetStagedPackagePathByFullName2.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180016A64 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 */

__int64 __fastcall lambda_415d29726c18b28c5414980b4cff58c9_::operator()(_QWORD **a1)
{
  _DWORD *v2; // rcx
  const unsigned __int16 *FullName; // rax
  unsigned int v4; // r10d
  const char *v5; // r9
  _DWORD *v6; // r11
  unsigned int StagedPackagePathByFullName2; // ebx
  unsigned int v9; // [rsp+20h] [rbp-8h]

  v2 = (_DWORD *)**a1;
  if ( !v2 || *v2 && !*a1[1] )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(*((_QWORD *)ARI::Globals::ppgStatic + 12) + 24LL));
    StagedPackagePathByFullName2 = GetStagedPackagePathByFullName2((__int64)FullName, (void *)v4, v6, v5, v9);
  }
  else
  {
    StagedPackagePathByFullName2 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return StagedPackagePathByFullName2;
}
