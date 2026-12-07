/*
 * XREFs of SHGetFolderTypeDescription
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 */

__int64 __fastcall SHGetFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  struct _GUID v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a1;
  return _GetOrCreateFolderTypeDescription(&v4, a2, a3);
}
