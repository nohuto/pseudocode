/*
 * XREFs of NtfsConditionallyUpdateQuota @ 0x1C001EB88
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C01454A4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsConditionallyUpdateQuota(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 120) )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      return NtfsUpdateFileQuota(a1, a5);
  }
  return result;
}
