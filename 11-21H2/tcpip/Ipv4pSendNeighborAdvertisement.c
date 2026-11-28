/*
 * XREFs of Ipv4pSendNeighborAdvertisement @ 0x1C00B4F90
 * Callers:
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x1C0003E70 (Ipv4FlcReceiveNeighborSolicitation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Ipv4pSendNeighborAdvertisement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v6[0] = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  v6[1] = **(_QWORD **)(a4 + 16);
  v6[2] = a3;
  v6[3] = a2;
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v4 + 120) + 24LL) + 88LL))(v6);
}
