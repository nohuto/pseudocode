/*
 * XREFs of IPSecUpdateOutboundSa
 * Callers:
 *     IPSecUpdateSaPair
 * Callees:
 *     IPSecUpdateOutboundSaV4
 *     IPSecUpdateOutboundSaV6
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecUpdateOutboundSa(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 updated; // rax
  __int64 v4; // rbx

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *a2;
  if ( v2 )
  {
    updated = IPSecUpdateOutboundSaV4(a1, (__int64)a2);
  }
  else
  {
    updated = IPSecUpdateOutboundSaV6(a1, (__int64)a2);
  }
  v4 = updated;
  if ( updated )
  {
    WfpReportErrorIPSec(updated, "IPSecUpdateOutboundSa", 5340LL);
  }
  return v4;
}
