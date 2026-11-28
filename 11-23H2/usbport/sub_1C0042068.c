/*
 * XREFs of sub_1C0042068 @ 0x1C0042068
 * Callers:
 *     sub_1C0036060 @ 0x1C0036060 (sub_1C0036060.c)
 *     sub_1C00416D0 @ 0x1C00416D0 (sub_1C00416D0.c)
 *     sub_1C00417A0 @ 0x1C00417A0 (sub_1C00417A0.c)
 *     sub_1C0041C00 @ 0x1C0041C00 (sub_1C0041C00.c)
 *     sub_1C0041CC0 @ 0x1C0041CC0 (sub_1C0041CC0.c)
 * Callees:
 *     sub_1C00427B0 @ 0x1C00427B0 (sub_1C00427B0.c)
 */

void __fastcall sub_1C0042068(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // dl
  KIRQL NewIrql; // [rsp+38h] [rbp+10h]

  v2 = Context + 105;
  v5 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  NewIrql = v5;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 925) + 215) = a2;
  *((_BYTE *)Context + 925) = (*((_BYTE *)Context + 925) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    *((_BYTE *)Context + 848) = 1;
    sub_1C00427B0(Context);
    v5 = NewIrql;
  }
  KeReleaseSpinLock(v2, v5);
}
