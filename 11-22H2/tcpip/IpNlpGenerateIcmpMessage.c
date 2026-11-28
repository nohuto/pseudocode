/*
 * XREFs of IpNlpGenerateIcmpMessage @ 0x1C0190650
 * Callers:
 *     <none>
 * Callees:
 *     IppSendControl @ 0x1C0082F0C (IppSendControl.c)
 */

__int64 __fastcall IpNlpGenerateIcmpMessage(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  IppSendControl(0, *a1, a2, a4);
  return *(unsigned int *)(*a2 + 140);
}
