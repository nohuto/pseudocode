/*
 * XREFs of ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z
 * Callers:
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z
 *     SHInitLUAVirtualizationFromActCtx
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SHGetRunLevelFromActCtx(char *hActCtx, enum ACTCTX_REQUESTED_RUN_LEVEL *a2)
{
  unsigned int v2; // ebx
  _DWORD v5[4]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  *a2 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
  if ( (unsigned __int64)(hActCtx - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && QueryActCtxW(0x80000000, hActCtx, 0LL, 5u, v5, 0xCuLL, 0LL) )
  {
    v2 = 1;
    *a2 = (enum ACTCTX_REQUESTED_RUN_LEVEL)v5[1];
  }
  return v2;
}
