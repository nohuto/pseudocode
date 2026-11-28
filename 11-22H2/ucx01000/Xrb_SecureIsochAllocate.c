/*
 * XREFs of Xrb_SecureIsochAllocate @ 0x1C0020320
 * Callers:
 *     <none>
 * Callees:
 *     Xrb_IsochAllocateInternal @ 0x1C0020338 (Xrb_IsochAllocateInternal.c)
 */

__int64 __fastcall Xrb_SecureIsochAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  return Xrb_IsochAllocateInternal(a1, a2, a3, a3);
}
