/*
 * XREFs of SHCreateIconImageList
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall SHCreateIconImageList(unsigned int a1, const struct _GUID *a2, void **a3)
{
  return CreatePerfectIconList(a1, 1u, 1, 4, a2, a3);
}
