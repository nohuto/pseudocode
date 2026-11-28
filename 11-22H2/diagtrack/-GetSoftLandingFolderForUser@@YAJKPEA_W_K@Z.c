/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18010ECD4
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180150E34 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x18010EDCC (-GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x180160400 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
 *     IsWTSQueryUserTokenPresent @ 0x18016A85C (IsWTSQueryUserTokenPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetSoftLandingFolderForUser(ULONG SessionId, wchar_t *a2, void *a3)
{
  unsigned __int64 v6; // r8
  const char *v7; // r9
  unsigned int LastError; // ebx
  int SoftLandingFolderForUser; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE phToken; // [rsp+40h] [rbp+18h] BYREF

  phToken = a3;
  if ( !(unsigned __int8)IsWTSQueryUserTokenPresent() )
    return 2147942527LL;
  phToken = 0LL;
  if ( !WTSQueryUserToken(SessionId, &phToken) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3F,
                  (unsigned int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                  v7);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
    return LastError;
  }
  SoftLandingFolderForUser = GetSoftLandingFolderForUser(phToken, (LPCWSTR)a2, v6);
  LastError = SoftLandingFolderForUser;
  if ( SoftLandingFolderForUser < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
      (const char *)(unsigned int)SoftLandingFolderForUser);
    if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(phToken);
    return LastError;
  }
  if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phToken);
  return 0LL;
}
