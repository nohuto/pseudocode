/*
 * XREFs of sub_1800B30DC @ 0x1800B30DC
 * Callers:
 *     FindActCtxSectionGuid @ 0x180063730 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x180077700 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x18007A5E0 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x18007A7F0 (DeactivateActCtx.c)
 *     FindActCtxSectionStringW @ 0x18007AF80 (FindActCtxSectionStringW.c)
 *     ReleaseActCtx @ 0x18007C200 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x18007D6B0 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x18007E2D0 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x180082660 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x180083C30 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x18012BA00 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B30DC()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C28 == 1 )
    return 1;
  if ( dword_180381C28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C28 = 2 - (v1 != 0);
  return result;
}
