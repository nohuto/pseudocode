/*
 * XREFs of PspReferenceCpuPartitionByHandle
 * Callers:
 *     NtQueryInformationCpuPartition
 *     PspAssignCpuPartitionsToProcess
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ObCheckObjectAccess
 *     ObpReferenceObjectByHandleWithTag
 *     SeCreateAccessState
 */

__int64 __fastcall PspReferenceCpuPartitionByHandle(ULONG_PTR a1, int a2, char a3, __int64 a4, _QWORD *a5)
{
  unsigned int v8; // ecx
  NTSTATUS v10[4]; // [rsp+40h] [rbp-1B8h] BYREF
  struct _ACCESS_STATE AccessState; // [rsp+50h] [rbp-1A8h] BYREF
  _QWORD v12[28]; // [rsp+F0h] [rbp-108h] BYREF

  memset(&AccessState, 0, sizeof(AccessState));
  memset(v12, 0, sizeof(v12));
  if ( a1 == -1LL )
  {
    v10[0] = SeCreateAccessState(&AccessState, v12, a2, (_DWORD *)(*(_QWORD *)&PsCpuPartitionType + 76LL));
    v8 = v10[0];
    if ( v10[0] >= 0 )
    {
      if ( ObCheckObjectAccess((char *)PspSystemCpuPartition, &AccessState, 0LL, a3, v10) )
      {
        v8 = 0;
        *a5 = PspSystemCpuPartition;
      }
      else
      {
        return (unsigned int)v10[0];
      }
    }
  }
  else
  {
    return (unsigned int)ObpReferenceObjectByHandleWithTag(
                           a1,
                           a2,
                           *(__int64 *)&PsCpuPartitionType,
                           a3,
                           'PpsP',
                           a5,
                           0LL,
                           0LL);
  }
  return v8;
}
