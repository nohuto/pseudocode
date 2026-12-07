/*
 * XREFs of ?QueryInterface@CBitmapLock@@$4PPPPPPPM@IA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CBitmapLock@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CBitmapLock::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CBitmapLock::QueryInterface((CBitmapLock *)(a1 - *(int *)(a1 - 4) - 128), a2, a3);
}
