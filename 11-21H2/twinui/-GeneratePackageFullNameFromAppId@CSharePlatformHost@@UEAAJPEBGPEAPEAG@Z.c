/*
 * XREFs of ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180378820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSharePlatformHost::GeneratePackageFullNameFromAppId(
        CSharePlatformHost *this,
        CallerIdentity *a2,
        unsigned __int16 **a3)
{
  return CallerIdentity::GetPackageFullNameFromAppId(a2, (const unsigned __int16 *)a3, a3);
}
