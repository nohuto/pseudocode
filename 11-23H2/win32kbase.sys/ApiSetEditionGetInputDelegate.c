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
  __int64 v3; // rdx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  _OWORD v10[7]; // [rsp+20h] [rbp-78h] BYREF

  v1 = 0LL;
  if ( qword_1C028E920 && (int)qword_1C028E920() >= 0 )
  {
    v4 = a1[1];
    v10[0] = *a1;
    v10[2] = a1[2];
    v5 = a1[4];
    v10[1] = v4;
    v6 = a1[3];
    v10[4] = v5;
    v7 = a1[6];
    v10[3] = v6;
    v8 = a1[5];
    v10[6] = v7;
    v10[5] = v8;
    return EditionGetInputDelegate(v10, v3);
  }
  return (__int64 (__fastcall *)(_QWORD))v1;
}
