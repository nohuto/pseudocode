/*
 * XREFs of PspDoesJobHierarchyPermitUILimits
 * Callers:
 *     NtSetInformationJobObject
 *     PspAssignProcessToJob
 * Callees:
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

bool __fastcall PspDoesJobHierarchyPermitUILimits(_QWORD *a1, char a2)
{
  __int64 v2; // r8
  char v3; // bl

  v2 = a1[161];
  v3 = 0;
  while ( v2 )
  {
    if ( (*(_DWORD *)(v2 + 1536) & 0x10) != 0 )
    {
      return v3;
    }
    v2 = *(_QWORD *)(v2 + 1288);
  }
  return (a2 & 1) != 0
      || (int)PspEnumJobsAndProcessesInJobHierarchy(
                a1,
                (__int64 (__fastcall *)(__int64, __int64))PspDoesJobHierarchyPermitUILimitsCallback,
                0LL,
                0LL,
                (__int64)a1,
                1) >= 0;
}
