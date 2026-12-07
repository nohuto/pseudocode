/*
 * XREFs of CmSiProtectViewOfSection
 * Callers:
 *     HvpMappedViewConvertRegionFromLockedToCOWByPolicy
 *     HvpViewMapCreateView
 *     HvpViewMapMakeViewRangeCOWByCaller
 *     HvpViewMapMakeViewRangeInvalid
 *     HvpViewMapMakeViewRangeReadOnly
 *     HvpViewMapMakeViewRangeUnCOWByCaller
 *     HvpViewMapMakeViewRangeUnCOWByPolicy
 *     HvpViewMapMakeViewRangeValid
 *     HvpViewMapMakeViewRangeWriteable
 * Callees:
 *     ZwProtectVirtualMemory
 */

NTSTATUS __fastcall CmSiProtectViewOfSection(
        ULONG_PTR a1,
        void **a2,
        void *a3,
        ULONG_PTR a4,
        ULONG NewProtection,
        ULONG *a6)
{
  void *v6; // rcx
  ULONG_PTR v8; // [rsp+40h] [rbp+8h] BYREF
  PVOID v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = a1;
  v6 = *a2;
  v9 = a3;
  v8 = a4;
  return ZwProtectVirtualMemory(v6, &v9, &v8, NewProtection, a6);
}
