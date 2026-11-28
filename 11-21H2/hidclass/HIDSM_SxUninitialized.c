/*
 * XREFs of HIDSM_SxUninitialized @ 0x1C0021110
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0005AE4 (HidpFdoCompleteSIrp.c)
 */

__int64 __fastcall HIDSM_SxUninitialized(__int64 a1)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  HidpFdoCompleteSIrp(*(_QWORD **)(a1 + 960), &v2);
  return 2013LL;
}
