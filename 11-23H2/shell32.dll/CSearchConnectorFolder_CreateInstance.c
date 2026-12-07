/*
 * XREFs of CSearchConnectorFolder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CSearchConnectorFolder_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::s_CreateInstance(a1, a2, a3);
}
