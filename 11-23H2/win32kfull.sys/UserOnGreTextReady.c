/*
 * XREFs of UserOnGreTextReady
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 * Callees:
 *     ?UserReinitializeStockFonts@@YAXKH@Z
 *     SetIconMetrics
 *     SetMinMetrics
 *     xxxLW_LoadFonts
 *     xxxSetWindowNCMetrics
 */

_BOOL8 UserOnGreTextReady()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  struct _UNICODE_STRING *ProfileUserName; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  BOOL v11; // ebx
  struct _UNICODE_STRING *v12; // rsi
  BOOL v13; // edi
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]

  v16 = 0LL;
  v15 = 0LL;
  EnterCrit(1LL, 0LL);
  DrvGetLogPixels(v1, v0, v2);
  UserReinitializeStockFonts();
  xxxLW_LoadFonts(0LL, v3, v4, v5);
  ProfileUserName = (struct _UNICODE_STRING *)CreateProfileUserName((__int64)&v15);
  v11 = 0;
  v12 = ProfileUserName;
  if ( ProfileUserName )
  {
    v13 = xxxSetWindowNCMetrics(ProfileUserName, 0LL, -1) != 0;
    SetMinMetrics(v12, 0LL);
    v11 = (unsigned int)SetIconMetrics(v12, 0LL) != 0 && v13;
    FreeProfileUserName((__int64)v12, (__int64)&v15);
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v11;
}
