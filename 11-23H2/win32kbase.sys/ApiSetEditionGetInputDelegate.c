/*
 * XREFs of ApiSetEditionGetInputDelegate
 * Callers:
 *     ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionGetInputDelegate
 */

__int64 (__fastcall *__fastcall ApiSetEditionGetInputDelegate(_OWORD *a1))(_QWORD)
{
  __int64 v1; // rbx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _OWORD v9[7]; // [rsp+20h] [rbp-78h] BYREF

  v1 = 0LL;
  if ( qword_1C028E920 && (int)qword_1C028E920() >= 0 )
  {
    v3 = a1[1];
    v9[0] = *a1;
    v9[2] = a1[2];
    v4 = a1[4];
    v9[1] = v3;
    v5 = a1[3];
    v9[4] = v4;
    v6 = a1[6];
    v9[3] = v5;
    v7 = a1[5];
    v9[6] = v6;
    v9[5] = v7;
    return EditionGetInputDelegate(v9);
  }
  return (__int64 (__fastcall *)(_QWORD))v1;
}
