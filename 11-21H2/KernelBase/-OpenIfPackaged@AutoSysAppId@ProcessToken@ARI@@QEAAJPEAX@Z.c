/*
 * XREFs of ?OpenIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001BD40
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180018BAC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     GetPackageFullNameFromToken @ 0x1800193C0 (GetPackageFullNameFromToken.c)
 *     GetPackageFamilyNameFromToken @ 0x18001B3F0 (GetPackageFamilyNameFromToken.c)
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18001BE74 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001C090 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenIfPackaged(
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **this,
        HANDLE TokenHandle)
{
  __int64 result; // rax
  bool *v5; // [rsp+20h] [rbp-8h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
  LOBYTE(v6) = 0;
  result = ARI::ProcessToken::SysAppId::Open(
             TokenHandle,
             this,
             this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v6,
             v5);
  if ( !(_DWORD)result && !(_BYTE)v6 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
    return 15700LL;
  }
  return result;
}
