/*
 * XREFs of ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000B720
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800095C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18000B380 (OpenPackageInfoByFullNameForUser.c)
 * Callees:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000B6B8 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18000B77C (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000C9A0 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 */

signed int __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  NTSTATUS v6; // eax
  int v7; // ebx
  unsigned __int16 *v8; // rdx
  signed int result; // eax
  PCWSTR SourceString; // [rsp+20h] [rbp-18h] BYREF
  ARI::DependencyMiniRepository *v11; // [rsp+58h] [rbp+20h] BYREF

  v6 = Common::Security::NtSidToString(this, (PWCH *)&SourceString, (unsigned __int16 **)&v11, (unsigned int *)a4);
  if ( v6 < 0 )
  {
    result = RtlNtStatusToDosErrorNoTeb(v6);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v7 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           (ARI::DependencyMiniRepository *)(unsigned int)v11,
           (unsigned __int64)SourceString,
           a2,
           a3,
           (unsigned __int16 **)SourceString);
    Common::Security::NtFreeUserSidString(SourceString, v8);
    return v7;
  }
  return result;
}
