/*
 * XREFs of ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 */

int __fastcall CSharePlatformHost::GeneratePackageFullNameFromAppId(
        CSharePlatformHost *this,
        CallerIdentity *a2,
        char **a3)
{
  return CallerIdentity::GetPackageFullNameFromAppId(a2, a3, (unsigned __int16 **)a3);
}
