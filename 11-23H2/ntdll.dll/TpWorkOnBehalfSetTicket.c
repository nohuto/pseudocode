/*
 * XREFs of TpWorkOnBehalfSetTicket
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetThreadWorkOnBehalfTicket
 */

NTSTATUS __fastcall TpWorkOnBehalfSetTicket(__int64 a1, _QWORD *a2)
{
  NTSTATUS result; // eax

  result = RtlSetThreadWorkOnBehalfTicket(a2);
  if ( result >= 0 )
  {
    *(_QWORD *)(a1 + 248) = *a2;
  }
  return result;
}
