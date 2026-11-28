/*
 * XREFs of GetCurrentPackageFullName @ 0x18002AC20
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180074070 (ValidateAppXAliasFallback.c)
 *     RefreshPackageInfo @ 0x18014CC60 (RefreshPackageInfo.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFullName(UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  __int64 v4; // rcx
  unsigned int v5; // eax
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v6; // rcx
  UINT32 v7; // edi
  LONG v8; // ebx
  const unsigned __int16 *FullName; // rax
  size_t v11; // r9

  if ( !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  if ( !ARI::Globals::packageId )
  {
    v8 = 15700;
    goto LABEL_8;
  }
  v4 = *((_QWORD *)ARI::Globals::ppgStatic + 13);
  v5 = *(unsigned __int16 *)(v4 + 54);
  v6 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v4 + 24);
  v7 = v5 >> 1;
  if ( *packageFullNameLength < v5 >> 1 )
  {
    *packageFullNameLength = v7;
    v8 = 122;
LABEL_8:
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return v8;
  }
  FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v6);
  memcpy_0(packageFullName, FullName, v11);
  *packageFullNameLength = v7;
  RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
  return 0;
}
