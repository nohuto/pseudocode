/*
 * XREFs of ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z
 * Callees:
 *     ?_InitActCtxForCplModule@@YAPEAXPEBG@Z
 *     ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z
 */

__int64 __fastcall _GetRunLevelForCPL(char *a1)
{
  unsigned int v1; // ebx
  char *inited; // rax
  char *v3; // rdi
  ACTCTX_REQUESTED_RUN_LEVEL v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v5 = ACTCTX_RUN_LEVEL_UNSPECIFIED;
  inited = (char *)_InitActCtxForCplModule(a1);
  v3 = inited;
  if ( inited != (char *)-1LL )
  {
    SHGetRunLevelFromActCtx(inited, &v5);
    ReleaseActCtx(v3);
    return (unsigned int)v5;
  }
  return v1;
}
