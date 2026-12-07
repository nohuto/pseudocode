/*
 * XREFs of _GetGrpLog
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 *     ?CleanUpLogger@CUserAssist@@UEAAJPEBU_GUID@@@Z
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 * Callees:
 *     IsEqualGUID
 */

struct CUADBLog * near *__fastcall GetGrpLog(_QWORD *a1)
{
  __int64 v1; // rbx
  char *v2; // rdi
  unsigned int v3; // esi

  v1 = 0LL;
  v2 = (char *)&unk_180822E18;
  v3 = 0;
  while ( !IsEqualGUID(a1, *((_QWORD **)v2 - 1))
       || !*v2
       || !IsEqualGUID(*((_QWORD **)v2 + 2), &GUID_NULL) && (unsigned int)SHWindowsPolicy(*((_QWORD *)v2 + 2)) )
  {
    ++v3;
    v2 += 32;
    if ( v3 >= 9 )
    {
      return (struct CUADBLog * near *)v1;
    }
  }
  return (&g_uempDbLog)[v3];
}
