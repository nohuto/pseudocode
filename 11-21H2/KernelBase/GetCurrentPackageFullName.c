/*
 * XREFs of GetCurrentPackageFullName @ 0x180016780
 * Callers:
 *     RefreshPackageInfo @ 0x180120690 (RefreshPackageInfo.c)
 *     ValidateAppXAliasFallback @ 0x18014B4D4 (ValidateAppXAliasFallback.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180016A64 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFullName(UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  LONG v2; // ebx
  __int64 v5; // rcx
  unsigned int v6; // eax
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v7; // rcx
  UINT32 v8; // esi
  const unsigned __int16 *FullName; // rax
  unsigned int v10; // r9d

  v2 = 0;
  if ( !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    v5 = *((_QWORD *)ARI::Globals::ppgStatic + 12);
    v6 = *(unsigned __int16 *)(v5 + 54);
    v7 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v5 + 24);
    v8 = v6 >> 1;
    if ( *packageFullNameLength < v6 >> 1 )
    {
      v2 = 122;
    }
    else
    {
      FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v7);
      memcpy_0(packageFullName, FullName, v10);
    }
    *packageFullNameLength = v8;
  }
  else
  {
    v2 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v2;
}
