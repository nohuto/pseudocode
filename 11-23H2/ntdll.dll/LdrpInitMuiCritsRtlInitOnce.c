/*
 * XREFs of LdrpInitMuiCritsRtlInitOnce
 * Callers:
 *     LdrAddLoadAsDataTable
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpGetLoadAsEntry
 *     LdrRemoveLoadAsDataTable
 * Callees:
 *     RtlRunOnceExecuteOnce
 */

NTSTATUS LdrpInitMuiCritsRtlInitOnce()
{
  _RTL_CRITICAL_SECTION *Parameter; // [rsp+38h] [rbp+10h] BYREF

  Parameter = &LoadAsDataCrits;
  return RtlRunOnceExecuteOnce(&LdrpInitOnceLoadAsDataCrits, NtdllRunOnceInitMuiCrits, &Parameter, 0LL);
}
