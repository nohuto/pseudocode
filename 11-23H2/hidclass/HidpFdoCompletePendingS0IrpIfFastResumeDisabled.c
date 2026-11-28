/*
 * XREFs of HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C001F854
 * Callers:
 *     HIDSM_S0SurpriseRemoved @ 0x1C0014340 (HIDSM_S0SurpriseRemoved.c)
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C0005AF4 (HidpFdoCompleteSIrp.c)
 */

void __fastcall HidpFdoCompletePendingS0IrpIfFastResumeDisabled(_QWORD *a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1[1] + 297LL) == 1 )
  {
    v1 = 0;
    HidpFdoCompleteSIrp(a1, &v1);
  }
}
