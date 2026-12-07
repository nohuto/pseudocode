/*
 * XREFs of ApiSetInputTransformOnInput
 * Callers:
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     InputTransformOnInput
 */

__int64 __fastcall ApiSetInputTransformOnInput(_OWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  _OWORD v13[7]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  if ( qword_1C028E930 && (int)qword_1C028E930() >= 0 )
  {
    v7 = a1[1];
    v13[0] = *a1;
    v13[2] = a1[2];
    v8 = a1[4];
    v13[1] = v7;
    v9 = a1[3];
    v13[4] = v8;
    v10 = a1[6];
    v13[3] = v9;
    v11 = a1[5];
    v13[6] = v10;
    v13[5] = v11;
    return (unsigned int)InputTransformOnInput(v13, a2, a3);
  }
  return v3;
}
