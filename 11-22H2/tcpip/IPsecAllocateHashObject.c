/*
 * XREFs of IPsecAllocateHashObject @ 0x1C026B4CC
 * Callers:
 *     IPSecInitAuth @ 0x1C026AF3C (IPSecInitAuth.c)
 * Callees:
 *     WfpAllocFromNPagedLookasideList @ 0x1C017C070 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecAllocateHashObject(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx

  v4 = 24LL * *(unsigned __int8 *)(a1 + 1);
  v5 = WfpAllocFromNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)&(&off_1C021A880)[v4 + 4], a2);
  v6 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPsecAllocateHashObject", 1064LL);
  else
    *a3 = *((_DWORD *)&off_1C021A880 + 2 * v4 + 7);
  return v6;
}
