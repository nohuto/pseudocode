/*
 * XREFs of IPsecInsertNewSeqRange @ 0x1C025F628
 * Callers:
 *     IPSecInitializeSequenceNumberUsage @ 0x1C025DC44 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecSetReplayWindowSa @ 0x1C025E09C (IPSecSetReplayWindowSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPsecDeleteSeqRange @ 0x1C025F53C (IPsecDeleteSeqRange.c)
 */

__int64 __fastcall IPsecInsertNewSeqRange(__int64 a1, __int64 *a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r9
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v6 = WfpPoolAllocNonPaged(16LL, 0x72657349u, &v10);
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
      IPsecDeleteSeqRange(a1, (_QWORD **)a1);
  }
  return v7;
}
