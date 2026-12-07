/*
 * XREFs of CBitBucket_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CBitBucket_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  return CBitBucket::CreateInstance(a1, a2, a3);
}
