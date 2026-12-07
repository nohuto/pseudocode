/*
 * XREFs of ApiSetSetManipulationInputTargetTransform
 * Callers:
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SetManipulationInputTargetTransform
 */

__int64 __fastcall ApiSetSetManipulationInputTargetTransform(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v16; // [rsp+20h] [rbp-88h]
  _OWORD v17[7]; // [rsp+30h] [rbp-78h] BYREF

  v5 = 0;
  if ( qword_1C028E9C0 && (int)qword_1C028E9C0() >= 0 )
  {
    v10 = a1[1];
    v17[0] = *a1;
    v17[2] = a1[2];
    v11 = a1[4];
    v17[1] = v10;
    v12 = a1[3];
    v17[4] = v11;
    v13 = a1[6];
    v17[3] = v12;
    v14 = a1[5];
    v17[6] = v13;
    v17[5] = v14;
    LODWORD(v16) = a5;
    return (unsigned int)SetManipulationInputTargetTransform(v17, a2, a3, a4, v16);
  }
  return v5;
}
