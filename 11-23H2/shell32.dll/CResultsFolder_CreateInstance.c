/*
 * XREFs of CResultsFolder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CResultsFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CResultsFolder_CreateInstance(struct IUnknown *a1, struct _GUID *a2, void **a3)
{
  return CResultsFolder::s_CreateInstance(a1, a2, a3);
}
