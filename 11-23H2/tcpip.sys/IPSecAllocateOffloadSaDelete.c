/*
 * XREFs of IPSecAllocateOffloadSaDelete
 * Callers:
 *     IPSecUnplumbSa
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAllocateOffloadSaDelete(char a1, int a2, _QWORD *a3, _QWORD *a4)
{
  SIZE_T v5; // rcx
  __int64 v6; // rbx

  if ( a2 == 1 )
  {
    v5 = a1 != 0 ? 16LL : 8LL;
  }
  else
  {
    v5 = 24LL;
  }
  v6 = WfpPoolAllocNonPaged(v5, 'DotI', a4);
  if ( !v6 )
  {
    v6 = WfpPoolAllocNonPaged(0x28uLL, 'CotI', a3);
  }
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecAllocateOffloadSaDelete", 1272LL);
  }
  return v6;
}
