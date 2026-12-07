/*
 * XREFs of CcGetDirtyPages
 * Callers:
 *     <none>
 * Callees:
 *     CcForEachPartition
 */

LARGE_INTEGER __stdcall CcGetDirtyPages(
        PVOID LogHandle,
        PDIRTY_PAGE_ROUTINE DirtyPageRoutine,
        PVOID Context1,
        PVOID Context2)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER v6; // [rsp+40h] [rbp-18h]

  v6.QuadPart = 0LL;
  v5[3] = Context2;
  v5[2] = Context1;
  v5[0] = LogHandle;
  v5[1] = DirtyPageRoutine;
  CcForEachPartition((__int64 (__fastcall *)(__int64, __int64, __int64))CcGetDirtyPagesHelper, (__int64)v5, 1, 1);
  return v6;
}
