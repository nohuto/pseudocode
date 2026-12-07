/*
 * XREFs of SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 * Callers:
 *     KeInitSystem
 *     SymCryptInit
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetVersion
 *     SymCryptDetectCpuFeaturesByCpuid
 *     SymCryptFatal
 *     SymCryptInitEnvCommon
 */

__int64 __fastcall SymCryptInitEnvWindowsKernelmodeWin8_1nLater(int a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  result = (unsigned int)g_SymCryptFlags;
  if ( (g_SymCryptFlags & 1) == 0 )
  {
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( RtlGetVersion(&VersionInformation) < 0 )
    {
      SymCryptFatal(1853059702LL, v3, v4, v5);
    }
    if ( VersionInformation.dwMajorVersion < 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion < 3 )
    {
      SymCryptFatal(1853059702LL, v3, v4, v5);
    }
    SymCryptDetectCpuFeaturesByCpuid(1);
    if ( (RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL) & 4) == 0 )
    {
      g_SymCryptCpuFeaturesNotPresent |= 0x10u;
    }
    g_SymCryptCpuFeaturesNotPresent &= ~0x20u;
    return SymCryptInitEnvCommon(a1, v6, v7, v8);
  }
  return result;
}
