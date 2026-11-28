/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x1800B2FCC
 * Callers:
 *     FindActCtxSectionGuid @ 0x180063620 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x1800775F0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x18007A4D0 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x18007A6E0 (DeactivateActCtx.c)
 *     FindActCtxSectionStringW @ 0x18007AE70 (FindActCtxSectionStringW.c)
 *     ReleaseActCtx @ 0x18007C0F0 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x18007D5A0 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x18007E1C0 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x180082550 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x180083B20 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x1801242F0 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376C28 == 1 )
    return 1;
  if ( dword_180376C28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376C28 = 2 - (v1 != 0);
  return result;
}
