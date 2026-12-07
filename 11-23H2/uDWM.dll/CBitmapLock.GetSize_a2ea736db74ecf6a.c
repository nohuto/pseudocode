/*
 * XREFs of ?GetSize@CBitmapLock@@W7EAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CBitmapLock@@UEAAJPEAI0@Z
 */

__int64 __fastcall CBitmapLock::GetSize(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  return CBitmapLock::GetSize((CBitmapLock *)(a1 - 8), a2, a3);
}
