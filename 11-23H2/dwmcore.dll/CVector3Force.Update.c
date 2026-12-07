/*
 * XREFs of ?Update@CVector3Force@@QEAA?AUD2DVector3@@MPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?AdvanceToTime@CVector3ForceEvaluator@@QEAA?AUD2DVector3@@MPEAUIAccelerator@@00@Z
 *     ?Reset@CVector3ForceEvaluator@@QEAAXUD2DVector3@@0PEAUIAccelerator@@11@Z
 */

__int64 __fastcall CVector3Force::Update(__int64 a1, __int64 a2, float a3)
{
  __int64 v5; // xmm0_8
  struct IAccelerator *v6; // r9
  struct IAccelerator *v7; // rax
  struct IAccelerator *v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-20h]

  if ( (*(_BYTE *)(a1 + 352) & 1) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 328);
    v6 = *(struct IAccelerator **)(a1 + 288);
    v11 = *(_DWORD *)(a1 + 336);
    v13 = *(_DWORD *)(a1 + 324);
    v9 = *(struct IAccelerator **)(a1 + 304);
    v7 = *(struct IAccelerator **)(a1 + 296);
    v10 = v5;
    v12 = *(_QWORD *)(a1 + 316);
    CVector3ForceEvaluator::Reset((_BYTE *)(a1 + 16), (float *)&v12, (float *)&v10, v6, v7, v9);
    *(_BYTE *)(a1 + 352) |= 1u;
  }
  CVector3ForceEvaluator::AdvanceToTime(
    a1 + 16,
    a2,
    a3 - *(float *)(a1 + 312),
    *(struct IAccelerator **)(a1 + 288),
    *(struct IAccelerator **)(a1 + 296),
    *(struct IAccelerator **)(a1 + 304));
  return a2;
}
