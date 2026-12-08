/*
 * XREFs of RtlpDeCommitQueryDebugInfo
 * Callers:
 *     AVrfpQueryProcessVerifierOptions
 *     RtlDeCommitDebugInfo
 *     RtlQueryProcessBackTraceInformation
 *     RtlQueryProcessLockInformation
 *     RtlQueryProcessModuleInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpDeCommitQueryDebugInfo(PRTL_DEBUG_INFORMATION a1, __int64 a2, unsigned int a3)
{
  SIZE_T v3; // r8
  __int64 result; // rax

  if ( a3 <= 0xFFFFFFF8 )
  {
    v3 = a1->OffsetFree - ((a3 + 7) & 0xFFFFFFF8);
    result = (__int64)a1 + v3;
    if ( (PRTL_DEBUG_INFORMATION)a2 == (PRTL_DEBUG_INFORMATION)((char *)a1 + v3) )
    {
      a1->OffsetFree = v3;
    }
  }
  return result;
}
