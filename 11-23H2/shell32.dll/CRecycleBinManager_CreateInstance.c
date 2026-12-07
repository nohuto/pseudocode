/*
 * XREFs of CRecycleBinManager_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CRecycleBinManager_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CRecycleBinManager::CreateInstance(a1, a2, a3);
}
