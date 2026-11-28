/*
 * XREFs of GetApplicationUserModelIdFromToken @ 0x18001BC80
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x18013118C (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18001BE74 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18001C090 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z @ 0x18006F940 (-GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z.c)
 */

LONG __stdcall GetApplicationUserModelIdFromToken(
        HANDLE token,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  LONG v6; // ebx
  LONG AppUserModelId; // eax
  struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION *v9[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF

  if ( !token || !applicationUserModelIdLength || *applicationUserModelIdLength && !applicationUserModelId )
    return 87;
  *(_OWORD *)v9 = 0LL;
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v9);
  v6 = ARI::ProcessToken::SysAppId::Open(token, v9, &v9[1], 0LL, (bool *)v9[0]);
  if ( v6 )
  {
    if ( v6 == 1168 )
      v6 = 15703;
  }
  else
  {
    AppUserModelId = ARI::ProcessToken::SysAppId::GetAppUserModelId(
                       (ARI::ProcessToken::SysAppId *)v9[1],
                       (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)*applicationUserModelIdLength,
                       (unsigned int)&v10,
                       (unsigned int *)applicationUserModelId,
                       &v9[0]->Version);
    v6 = AppUserModelId;
    if ( !AppUserModelId || AppUserModelId == 122 )
      *applicationUserModelIdLength = v10;
  }
  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)v9);
  return v6;
}
