/*
 * XREFs of ApiSetEditionNonDwmTouchHitTest
 * Callers:
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionNonDwmTouchHitTest
 *     memset
 */

_OWORD *__fastcall ApiSetEditionNonDwmTouchHitTest(_OWORD *a1)
{
  _OWORD *v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  _OWORD v10[7]; // [rsp+20h] [rbp-78h] BYREF

  memset(a1, 0, 0x70uLL);
  if ( qword_1C028E8D0 && (int)qword_1C028E8D0() >= 0 )
  {
    v2 = EditionNonDwmTouchHitTest(v10);
    v3 = v2[1];
    *a1 = *v2;
    v4 = v2[2];
    a1[1] = v3;
    v5 = v2[3];
    a1[2] = v4;
    v6 = v2[4];
    a1[3] = v5;
    v7 = v2[5];
    a1[4] = v6;
    v8 = v2[6];
    a1[5] = v7;
    a1[6] = v8;
  }
  return a1;
}
