/*
 * XREFs of IPSecAllocateOffloadSaAdd @ 0x1C0261C4C
 * Callers:
 *     IPSecPlumbSa @ 0x1C0262894 (IPSecPlumbSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecAllocateOffloadSaAdd(__int64 *a1, unsigned int a2, __int64 *a3)
{
  __int64 v4; // rbx

  v4 = WfpPoolAllocNonPaged(a2, 0x536F7449u, a3);
  if ( v4 || (v4 = WfpPoolAllocNonPaged(40LL, 0x436F7449u, a1)) != 0 )
    WfpReportErrorIPSec(v4, "IPSecAllocateOffloadSaAdd");
  return v4;
}
