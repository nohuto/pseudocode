/*
 * XREFs of ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CLocalObjectCreator::CreateInstance(
        CLocalObjectCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return FindObjectInListAndCallCreator(this, a2, a3, a4);
}
