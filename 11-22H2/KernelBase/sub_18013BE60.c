/*
 * XREFs of sub_18013BE60 @ 0x18013BE60
 * Callers:
 *     sub_18013C518 @ 0x18013C518 (sub_18013C518.c)
 *     CloseIoRing @ 0x18013CE00 (CloseIoRing.c)
 * Callees:
 *     sub_1800057E4 @ 0x1800057E4 (sub_1800057E4.c)
 */

__int64 __fastcall sub_18013BE60(__int64 a1)
{
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)(a1 + 40) = 0LL;
  sub_1800057E4((void **)a1, 0LL);
  return 0LL;
}
