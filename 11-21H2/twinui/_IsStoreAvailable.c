/*
 * XREFs of _IsStoreAvailable @ 0x18013F228
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18013D8E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x18013E940 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

bool __fastcall IsStoreAvailable(_BYTE *a1)
{
  bool v2; // bl
  UINT32 count; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 bufferLength; // [rsp+38h] [rbp-C8h] BYREF
  PackageOrigin origin; // [rsp+3Ch] [rbp-C4h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  count = 1;
  bufferLength = 128;
  v2 = 0;
  *a1 = 0;
  if ( !GetPackagesByPackageFamily(
          L"Microsoft.WindowsStore_8wekyb3d8bbwe",
          &count,
          &packageFullNames,
          &bufferLength,
          buffer)
    && count == 1 )
  {
    origin = PackageOrigin_Unknown;
    v5 = 0;
    if ( !GetStagedPackageOrigin(packageFullNames, &origin) )
    {
      if ( !(unsigned int)GetEffectivePackageStatusForUser(0LL, packageFullNames, &v5) )
        v2 = (v5 & 0x400039F) == 0;
      *a1 = 1;
    }
  }
  return v2;
}
