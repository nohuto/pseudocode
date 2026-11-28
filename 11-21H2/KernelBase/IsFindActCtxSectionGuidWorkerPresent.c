/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x1800B8240
 * Callers:
 *     FindActCtxSectionGuid @ 0x180063230 (FindActCtxSectionGuid.c)
 *     ActivateActCtx @ 0x180072470 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x1800724C0 (DeactivateActCtx.c)
 *     QueryActCtxSettingsW @ 0x180074440 (QueryActCtxSettingsW.c)
 *     ReleaseActCtx @ 0x1800752F0 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180078D70 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180079940 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x18007DF70 (QueryActCtxW.c)
 *     FindActCtxSectionStringW @ 0x18007F8F0 (FindActCtxSectionStringW.c)
 *     CreateActCtxW @ 0x180081020 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x1800F68C0 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338BA8 == 1 )
    return 1;
  if ( dword_180338BA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338BA8 = 2 - (v1 != 0);
  return result;
}
