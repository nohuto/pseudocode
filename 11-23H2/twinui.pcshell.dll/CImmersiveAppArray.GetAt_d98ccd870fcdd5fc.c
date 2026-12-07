/*
 * XREFs of ?GetAt@CImmersiveAppArray@@W7EAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@CImmersiveAppArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CImmersiveAppArray::GetAt(__int64 a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  return CImmersiveAppArray::GetAt((CImmersiveAppArray *)(a1 - 8), a2, a3, a4);
}
