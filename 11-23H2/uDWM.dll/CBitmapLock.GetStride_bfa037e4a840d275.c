/*
 * XREFs of ?GetStride@CBitmapLock@@W7EAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStride@CBitmapLock@@UEAAJPEAI@Z
 */

__int64 __fastcall CBitmapLock::GetStride(__int64 a1, unsigned int *a2)
{
  return CBitmapLock::GetStride((CBitmapLock *)(a1 - 8), a2);
}
