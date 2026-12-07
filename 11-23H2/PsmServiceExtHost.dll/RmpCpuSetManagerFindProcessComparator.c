/*
 * XREFs of ?RmpCpuSetManagerFindProcessComparator@@YAKPEAU_RTL_HASH_ENTRY@@PEAX@Z
 * Callers:
 *     ?RmpCpuSetManagerFindProcess@@YAPEAU_RM_CPU_SET_PROCESS@@PEAU_RM_CPU_SET_MANAGER@@PEAX@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RmpCpuSetManagerFindProcessComparator(struct _RTL_HASH_ENTRY *a1, void *a2)
{
  return (_DWORD)a2 == *((_DWORD *)a1 + 14);
}
