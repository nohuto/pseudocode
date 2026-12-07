/*
 * XREFs of IPSecAllocateOffloadSaAdd
 * Callers:
 *     IPSecPlumbSa
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAllocateOffloadSaAdd(_QWORD *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v4; // rbx

  v4 = WfpPoolAllocNonPaged(a2, 'SotI', a3);
  if ( !v4 )
  {
    v4 = WfpPoolAllocNonPaged(0x28uLL, 'CotI', a1);
  }
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecAllocateOffloadSaAdd", 1207LL);
  }
  return v4;
}
