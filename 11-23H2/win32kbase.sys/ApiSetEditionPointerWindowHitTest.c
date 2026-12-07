/*
 * XREFs of ApiSetEditionPointerWindowHitTest
 * Callers:
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EditionPointerWindowHitTest
 *     memset
 */

_OWORD *__fastcall ApiSetEditionPointerWindowHitTest(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int64 v25; // [rsp+20h] [rbp-D8h]
  __int64 v26; // [rsp+48h] [rbp-B0h]
  _OWORD v27[7]; // [rsp+70h] [rbp-88h] BYREF

  memset(a1, 0, 0x70uLL);
  if ( qword_1C028E8E0 && (int)qword_1C028E8E0() >= 0 )
  {
    LODWORD(v26) = a10;
    LODWORD(v25) = a5;
    v17 = EditionPointerWindowHitTest(v27, a2, a3, a4, v25, a6, a7, a8, a9, v26, a11, a12, a13);
    v18 = v17[1];
    *a1 = *v17;
    v19 = v17[2];
    a1[1] = v18;
    v20 = v17[3];
    a1[2] = v19;
    v21 = v17[4];
    a1[3] = v20;
    v22 = v17[5];
    a1[4] = v21;
    v23 = v17[6];
    a1[5] = v22;
    a1[6] = v23;
  }
  return a1;
}
