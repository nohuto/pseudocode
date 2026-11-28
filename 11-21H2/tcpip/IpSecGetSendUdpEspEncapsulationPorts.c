/*
 * XREFs of IpSecGetSendUdpEspEncapsulationPorts @ 0x1C025043C
 * Callers:
 *     IppAddUdpEspHeader @ 0x1C01816A0 (IppAddUdpEspHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 */

__int16 __fastcall IpSecGetSendUdpEspEncapsulationPorts(__int64 a1, _WORD *a2, _WORD *a3)
{
  __int64 v5; // rcx
  __int16 result; // ax

  v5 = *(_QWORD *)(IpSecGetSecurityContext(a1) + 88);
  *a2 = __ROR2__(*(_WORD *)(v5 + 1028), 8);
  result = __ROR2__(*(_WORD *)(v5 + 1030), 8);
  *a3 = result;
  return result;
}
