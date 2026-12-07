/*
 * XREFs of RtlpHpHeapCheckCommitLimit
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCommitBlock
 *     RtlpExtendHeap
 *     RtlpFindAndCommitPages
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpSegMgrCommit
 *     RtlpInitializeHeapSegment
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpHeapCheckCommitLimit(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rcx
  __int64 *v8; // rax
  __int64 v9; // r9

  v4 = 0;
  if ( !dword_180181238 && ((v6 = *a4) != 0 || (v6 = qword_180187F58) != 0) && a1 + a2 > v6 )
  {
    v8 = &qword_180187F58;
    if ( *a4 )
    {
      v8 = a4;
    }
    v9 = v8[1];
    if ( v9 )
    {
      RtlpLogHeapFailure(21, a3, 0LL, v9, a1, a2);
    }
  }
  else
  {
    return 1;
  }
  return v4;
}
