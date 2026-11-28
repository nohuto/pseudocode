/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18001E75C
 * Callers:
 *     GetApplicationUserModelId @ 0x18001B290 (GetApplicationUserModelId.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18001E688 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 * Callees:
 *     OpenProcessToken @ 0x18001D850 (OpenProcessToken.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x180021770 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        ARI::ProcessToken::SysAppId *this,
        void *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  DWORD LastError; // ebx
  bool *v9; // [rsp+20h] [rbp-8h]
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  if ( this == (ARI::ProcessToken::SysAppId *)-1LL )
  {
    TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(this, 8u, &TokenHandle) )
  {
    LastError = GetLastError();
    if ( LastError )
      return LastError;
  }
  LastError = ARI::ProcessToken::SysAppId::Open(TokenHandle, a2, a3, a4, v9);
  if ( TokenHandle != (HANDLE)-4LL )
    CloseHandle(TokenHandle);
  return LastError;
}
