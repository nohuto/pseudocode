/*
 * XREFs of IPsecInsertNewSeqRange
 * Callers:
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecSetReplayWindowSa
 * Callees:
 *     IPsecDeleteSeqRange
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecInsertNewSeqRange(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x10uLL, 'resI', &v10);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecInsertNewSeqRange", 5416LL);
  }
  else
  {
    v8 = v10;
    *(_DWORD *)(v10 + 8) = a3;
    *(_DWORD *)(v8 + 12) = a3;
    *(_QWORD *)v8 = *a2;
    *a2 = v8;
    if ( ++*(_DWORD *)(a1 + 8) > (unsigned int)gMaxInboundSeqRanges )
    {
      IPsecDeleteSeqRange(a1, (_QWORD **)a1);
    }
  }
  return v7;
}
