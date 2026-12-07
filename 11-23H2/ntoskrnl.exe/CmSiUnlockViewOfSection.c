/*
 * XREFs of CmSiUnlockViewOfSection
 * Callers:
 *     HvpMappedViewConvertRegionFromLockedToCOWByPolicy
 *     HvpViewMapMakeViewRangeCOWByCaller
 *     HvpViewMapMakeViewRangeInvalid
 *     HvpViewMapMakeViewRangeUnCOWByPolicy
 * Callees:
 *     ZwUnlockVirtualMemory
 */

NTSTATUS __fastcall CmSiUnlockViewOfSection(ULONG_PTR a1, void **a2, void *a3, ULONG_PTR a4)
{
  void *v4; // rcx
  ULONG_PTR v6; // [rsp+30h] [rbp+8h] BYREF
  PVOID v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  v4 = *a2;
  v7 = a3;
  v6 = a4;
  return ZwUnlockVirtualMemory(v4, &v7, &v6, 1u);
}
