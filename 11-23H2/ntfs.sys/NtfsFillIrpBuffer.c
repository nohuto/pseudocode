/*
 * XREFs of NtfsFillIrpBuffer
 * Callers:
 *     NtfsCommonRead
 *     NtfsFixDataError
 *     NtfsIssueBypassIo
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     HviFillMemory
 *     memset
 *     NtfsFillMdl
 *     NtfsMapUserBufferNoRaise
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

void __fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rdi
  char *v9; // rax

  v5 = a4;
  v9 = (char *)NtfsMapUserBufferNoRaise(a2, 16);
  if ( v9 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      HviFillMemory((__int64)&v9[v5], a3, a5);
    }
    else
    {
      memset(&v9[v5], a5, a3);
    }
  }
  else
  {
    NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), a3, v5, a5);
  }
}
