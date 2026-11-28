/*
 * XREFs of ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x1800A6AF0
 * Callers:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800A69B8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 * Callees:
 *     floor @ 0x1800F050C (floor.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPositionOnWorkArea(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5)
{
  float v7; // xmm1_4
  bool v8; // zf
  float v9; // xmm0_4
  float v10; // xmm7_4
  float v11; // xmm7_4
  __int64 result; // rax

  v7 = (float)(*a5 - (*(_DWORD *)(a1 + 152) * a3[4] / 96 - *(_DWORD *)(a1 + 172) * a3[4] / 96) / 2 - *a3)
     / (float)(*(_DWORD *)(a1 + 152) * a3[4] / 96);
  v8 = *(_BYTE *)(a1 + 196) == 0;
  v9 = (float)(*(_DWORD *)(a1 + 156) * a3[4] / 96);
  v10 = (float)(a5[1] - a3[1]);
  *(float *)a2 = v7;
  v11 = v10 / v9;
  *(float *)(a2 + 4) = v11;
  if ( !v8 || *(_BYTE *)(a1 + 197) )
  {
    *(float *)a2 = (float)(int)floor(v7 + 0.5);
    *(float *)(a2 + 4) = (float)(int)floor(v11 + 0.5);
  }
  result = a2;
  *(_DWORD *)(a2 + 8) = a4;
  return result;
}
