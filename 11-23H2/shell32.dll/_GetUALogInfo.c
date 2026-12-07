/*
 * XREFs of ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z
 * Callers:
 *     ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z
 * Callees:
 *     IsEqualGUID
 */

struct UALOG_INFO near **__fastcall _GetUALogInfo(struct _GUID *a1)
{
  struct UALOG_INFO near **v1; // r10
  struct _GUID *v2; // r11
  __int64 v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r10

  v1 = &g_rgUALogInfo;
  v2 = a1;
  while ( !IsEqualGUID(v2, *v1) )
  {
    v1 = (struct UALOG_INFO near **)(v5 + 32);
    if ( v4 + 1 >= 9 )
    {
      return (struct UALOG_INFO near **)v3;
    }
  }
  return &g_rgUALogInfo + 4 * v4;
}
