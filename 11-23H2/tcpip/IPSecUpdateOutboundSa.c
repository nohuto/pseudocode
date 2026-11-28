/*
 * XREFs of IPSecUpdateOutboundSa @ 0x1C025EAD8
 * Callers:
 *     IPSecUpdateSaPair @ 0x1C025EB28 (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C026C850 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C026CAB8 (IPSecUpdateOutboundSaV6.c)
 */

__int64 __fastcall IPSecUpdateOutboundSa(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 updated; // rax
  __int64 v4; // rbx

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *a2;
  if ( v2 )
    updated = IPSecUpdateOutboundSaV4();
  else
    updated = IPSecUpdateOutboundSaV6();
  v4 = updated;
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateOutboundSa", 5340LL);
  return v4;
}
