/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x180127C8C
 * Callers:
 *     FindActCtxSectionGuid @ 0x1800BE660 (FindActCtxSectionGuid.c)
 *     DeactivateActCtx @ 0x1800DD360 (DeactivateActCtx.c)
 *     ActivateActCtx @ 0x1800DD420 (ActivateActCtx.c)
 *     FindActCtxSectionStringW @ 0x1800E0000 (FindActCtxSectionStringW.c)
 *     GetCurrentActCtx @ 0x1800ED860 (GetCurrentActCtx.c)
 *     ReleaseActCtx @ 0x1800EEFF0 (ReleaseActCtx.c)
 *     AddRefActCtx @ 0x1800F4B80 (AddRefActCtx.c)
 *     QueryActCtxSettingsW @ 0x1800F4BD0 (QueryActCtxSettingsW.c)
 *     CreateActCtxW @ 0x1800FC380 (CreateActCtxW.c)
 *     QueryActCtxW @ 0x1801004A0 (QueryActCtxW.c)
 *     ZombifyActCtx @ 0x18012C420 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECE8 == 1 )
    return 1;
  if ( dword_1803AECE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECE8 = 2 - (v1 != 0);
  return result;
}
