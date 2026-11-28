/*
 * XREFs of IpFlcReceivePackets @ 0x1C00DF8C0
 * Callers:
 *     <none>
 * Callees:
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 */

void __fastcall IpFlcReceivePackets(__int64 a1, _QWORD *a2, bool a3)
{
  IppReceivePackets(a1, a2, a3, 0);
}
