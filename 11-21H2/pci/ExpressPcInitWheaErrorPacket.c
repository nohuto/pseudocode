/*
 * XREFs of ExpressPcInitWheaErrorPacket @ 0x1C0072A40
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C00265A0 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciInitWheaErrorPacket @ 0x1C002A908 (PciInitWheaErrorPacket.c)
 */

__int64 __fastcall ExpressPcInitWheaErrorPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9)
{
  __int64 result; // rax

  PciInitWheaErrorPacket(a1, (_DWORD *)a3, a4, 1, a8, a9);
  *(_DWORD *)(a3 + 68) += 68;
  *(_BYTE *)(a3 + 356) = 1;
  *(_OWORD *)(a3 + 288) = *(_OWORD *)a5;
  *(_OWORD *)(a3 + 304) = *(_OWORD *)(a5 + 16);
  *(_OWORD *)(a3 + 320) = *(_OWORD *)(a5 + 32);
  *(_OWORD *)(a3 + 336) = *(_OWORD *)(a5 + 48);
  result = *(unsigned int *)(a5 + 64);
  *(_DWORD *)(a3 + 352) = result;
  return result;
}
