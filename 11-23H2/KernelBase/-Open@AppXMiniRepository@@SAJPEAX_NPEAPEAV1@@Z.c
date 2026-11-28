/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18000EBC8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageSid @ 0x18000E4F0 (AppXGetPackageSid.c)
 *     AppXGetApplicationData @ 0x18015B750 (AppXGetApplicationData.c)
 * Callees:
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18000EFC0 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001B024 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001BE28 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int UserSidFromToken; // eax
  bool v5; // dl
  unsigned int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return 2147942487LL;
  P = 0LL;
  if ( a1 )
  {
    UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &P);
    v6 = UserSidFromToken;
    if ( UserSidFromToken >= 0 )
      goto LABEL_4;
    v8 = 85LL;
  }
  else
  {
    UserSidFromToken = Common::SidHelper::GetCurrentUserSid(&P);
    v6 = UserSidFromToken;
    if ( UserSidFromToken >= 0 )
    {
LABEL_4:
      UserSidFromToken = AppXMiniRepository::OpenWithSid(P, v5, a3);
      v6 = UserSidFromToken;
      if ( UserSidFromToken >= 0 )
      {
        Common::GlobalHeap::Free(0LL);
        return 0LL;
      }
      v8 = 93LL;
      goto LABEL_11;
    }
    v8 = 90LL;
  }
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)UserSidFromToken,
    v9);
  Common::GlobalHeap::Free(P);
  return v6;
}
