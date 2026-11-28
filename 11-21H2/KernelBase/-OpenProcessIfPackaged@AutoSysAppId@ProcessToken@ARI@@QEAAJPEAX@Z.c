/*
 * XREFs of ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001BD90
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AF7C (-Initialize@Globals@ARI@@SAJXZ.c)
 *     GetPackageFullName @ 0x18001A6B0 (GetPackageFullName.c)
 *     GetPackageFamilyName @ 0x18001BBD0 (GetPackageFamilyName.c)
 * Callees:
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18001BDE0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001C090 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 */

int __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **this,
        ARI::ProcessToken::SysAppId *a2)
{
  int result; // eax
  bool *v5; // [rsp+20h] [rbp-8h]
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v6; // [rsp+30h] [rbp+8h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
  LOBYTE(v6) = 0;
  result = ARI::ProcessToken::SysAppId::OpenProcess(
             a2,
             this,
             this + 1,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&v6,
             v5);
  if ( !result && !(_BYTE)v6 )
  {
    ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this);
    return 15700;
  }
  return result;
}
