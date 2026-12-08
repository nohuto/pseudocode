/*
 * XREFs of PhysicalToLogicalPointForWindow
 * Callers:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 * Callees:
 *     TransformVector
 */

__int64 __fastcall PhysicalToLogicalPointForWindow(__int64 a1, __int64 a2, int *a3)
{
  float *v3; // r10
  __int64 result; // rax

  v3 = *(float **)(a2 + 216);
  result = (__int64)a3;
  *(_QWORD *)a3 = a1;
  if ( v3 )
  {
    return TransformVector(v3, (struct tagPOINT *)a3, a3 + 1, 0LL, 1);
  }
  return result;
}
