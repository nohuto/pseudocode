/*
 * XREFs of RtlCreateUserFiberShadowStack
 * Callers:
 *     <none>
 * Callees:
 *     NtSetInformationProcess
 *     RtlCalculateUserShadowStackSizes
 */

NTSTATUS __fastcall RtlCreateUserFiberShadowStack(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 v4; // rbx
  NTSTATUS result; // eax
  __int128 ProcessInformation; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h]

  v4 = HIBYTE(a2);
  if ( HIBYTE(a2) > 0x40u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ProcessInformation = 0LL;
  v7 = 0LL;
  result = RtlCalculateUserShadowStackSizes(a1, (ULONGLONG *)&ProcessInformation, (__int64)&ProcessInformation + 8);
  if ( result >= 0 )
  {
    LODWORD(v7) = v4;
    result = NtSetInformationProcess(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               ProcessFiberShadowStackAllocation,
               &ProcessInformation,
               0x20u);
    if ( result >= 0 )
    {
      *a3 = *((_QWORD *)&v7 + 1);
    }
  }
  return result;
}
