/*
 * XREFs of ?HampSystemJobExtendedInfoQuery@@YAJPEAXPEAU_JOBOBJECT_EXTENDED_ACCOUNTING_INFORMATION_V2@@@Z
 * Callers:
 *     BiHamExtHostQueryResourceUsage
 * Callees:
 *     memset_0
 */

NTSTATUS __fastcall HampSystemJobExtendedInfoQuery(
        HANDLE JobHandle,
        struct _JOBOBJECT_EXTENDED_ACCOUNTING_INFORMATION_V2 *a2)
{
  memset_0(a2, 0, 0x1C0uLL);
  return NtQueryInformationJobObject(JobHandle, JobObjectReserved2Information, a2, 0x1C0u, 0LL);
}
