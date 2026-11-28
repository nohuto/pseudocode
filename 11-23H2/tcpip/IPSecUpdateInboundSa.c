/*
 * XREFs of IPSecUpdateInboundSa @ 0x1C025EA88
 * Callers:
 *     IPSecUpdateSaPair @ 0x1C025EB28 (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C026C798 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C026CA30 (IPSecUpdateInboundSaV6.c)
 */

__int64 __fastcall IPSecUpdateInboundSa(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 updated; // rax
  __int64 v4; // rbx

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *a2;
  if ( v2 )
    updated = IPSecUpdateInboundSaV4();
  else
    updated = IPSecUpdateInboundSaV6();
  v4 = updated;
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateInboundSa", 5370LL);
  return v4;
}
