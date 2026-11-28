/*
 * XREFs of IPSecAllocateOffloadSaDelete @ 0x1C026CE40
 * Callers:
 *     IPSecUnplumbSa @ 0x1C026E1F0 (IPSecUnplumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaDelete(char a1, int a2, __int64 *a3, __int64 *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rbx

  if ( a2 == 1 )
    v5 = a1 != 0 ? 16LL : 8LL;
  else
    v5 = 24LL;
  v6 = WfpPoolAllocNonPaged(v5, 0x446F7449u, a4);
  if ( !v6 )
    v6 = WfpPoolAllocNonPaged(40LL, 0x436F7449u, a3);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecAllocateOffloadSaDelete", 1272LL);
  return v6;
}
