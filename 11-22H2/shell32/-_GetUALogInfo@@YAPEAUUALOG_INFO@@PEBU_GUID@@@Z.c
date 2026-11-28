/*
 * XREFs of ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x180060C24
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180086C00 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z @ 0x18061C9E0 (-EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z.c)
 *     ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x18061CA80 (-IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

struct UALOG_INFO near **__fastcall _GetUALogInfo(GUID *rguid1)
{
  const GUID **v1; // r10
  const GUID *v2; // r11
  __int64 v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r10

  v1 = (const GUID **)&g_rgUALogInfo;
  v2 = rguid1;
  while ( !IsEqualGUID(v2, *v1) )
  {
    v1 = (const GUID **)(v5 + 32);
    if ( v4 + 1 >= 9 )
      return (struct UALOG_INFO near **)v3;
  }
  return &g_rgUALogInfo + 4 * v4;
}
