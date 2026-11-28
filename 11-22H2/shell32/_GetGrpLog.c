/*
 * XREFs of _GetGrpLog @ 0x18061CF30
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180086C00 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x18061C8B0 (-CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18061CFC8 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

struct CUADBLog * near *__fastcall GetGrpLog(GUID *rguid1)
{
  __int64 v1; // rbx
  const GUID **v2; // rdi
  unsigned int v3; // esi

  v1 = 0LL;
  v2 = (const GUID **)&unk_180822E18;
  v3 = 0;
  while ( !IsEqualGUID(rguid1, *(v2 - 1))
       || !*(_BYTE *)v2
       || !IsEqualGUID(v2[2], &GUID_NULL) && (unsigned int)SHWindowsPolicy(v2[2]) )
  {
    ++v3;
    v2 += 4;
    if ( v3 >= 9 )
      return (struct CUADBLog * near *)v1;
  }
  return (&g_uempDbLog)[v3];
}
