/*
 * XREFs of ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180062CFC
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x18001B09C (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18006431C (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18014737C (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180268A08 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180378820 (-GeneratePackageFullNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x1803F8494 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x180428BD0 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180062DF4 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

int __fastcall CallerIdentity::GetPackageFullNameFromAppId(
        CallerIdentity *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // sf
  __int64 v7; // r9
  UINT32 count; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 bufferLength; // [rsp+44h] [rbp-BCh] BYREF
  PWSTR packageFullNames; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR buffer[128]; // [rsp+E0h] [rbp-20h] BYREF

  bufferLength = 128;
  *(_QWORD *)a2 = 0LL;
  packageFullNames = 0LL;
  count = 1;
  result = ParseAppUserModelId(
             (const unsigned __int16 *)this,
             (unsigned __int16 *)packageFamilyName,
             (unsigned __int64)a3,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    result = FindPackagesByPackageFamily(
               packageFamilyName,
               0x10u,
               &count,
               &packageFullNames,
               &bufferLength,
               buffer,
               0LL);
    v6 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v6 = result < 0;
    }
    if ( !v6 )
    {
      if ( count == 1 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( buffer[v7] );
        return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, buffer, v7);
      }
      else
      {
        return -2147221165;
      }
    }
  }
  return result;
}
