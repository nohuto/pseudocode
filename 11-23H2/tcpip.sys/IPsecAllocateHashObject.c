/*
 * XREFs of IPsecAllocateHashObject
 * Callers:
 *     IPSecInitAuth
 * Callees:
 *     WfpAllocFromNPagedLookasideList
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecAllocateHashObject(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx

  v4 = 24LL * *(unsigned __int8 *)(a1 + 1);
  v5 = WfpAllocFromNPagedLookasideList((_NPAGED_LOOKASIDE_LIST *)&(&off_1C021B880)[v4 + 4], a2);
  v6 = v5;
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPsecAllocateHashObject", 1064LL);
  }
  else
  {
    *a3 = *((_DWORD *)&off_1C021B880 + 2 * v4 + 7);
  }
  return v6;
}
