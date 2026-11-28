/*
 * XREFs of SHInitLUAVirtualizationFromActCtx @ 0x1806471C8
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x18000D838 (SHIsCurrentAppElevated.c)
 *     ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x180647138 (-SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z.c)
 */

__int64 __fastcall SHInitLUAVirtualizationFromActCtx(char *hActCtx)
{
  unsigned int v2; // ebx
  int TokenInformation; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(TokenHandle) = 0;
  TokenInformation = 0;
  if ( (int)SHIsCurrentAppElevated(&TokenInformation) < 0 )
    return 0;
  v2 = 1;
  if ( !TokenInformation )
  {
    SHGetRunLevelFromActCtx(hActCtx, (enum ACTCTX_REQUESTED_RUN_LEVEL *)&TokenHandle);
    if ( (_DWORD)TokenHandle )
    {
      if ( (_DWORD)TokenHandle != 1 )
        return 0;
    }
    else if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x80u, &TokenHandle) >= 0 )
    {
      TokenInformation = 1;
      NtSetInformationToken(TokenHandle, TokenVirtualizationEnabled, &TokenInformation, 4u);
      NtClose(TokenHandle);
    }
  }
  return v2;
}
