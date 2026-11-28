/*
 * XREFs of ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180120F00
 * Callers:
 *     _lambda_38f68f86c1a8d933f34a79c59dc2f985_::operator() @ 0x18021A7E8 (_lambda_38f68f86c1a8d933f34a79c59dc2f985_--operator().c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 result; // rax
  __int64 v4; // r8
  double v5; // xmm1_8
  double v6; // xmm3_8
  double v7; // xmm2_8
  double v8; // xmm4_8
  double v9; // xmm0_8

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 < v2 )
    v2 = a2;
  *(_QWORD *)(a1 + 8) = v2;
  result = *(_QWORD *)(a1 + 16);
  if ( result < a2 )
    result = a2;
  *(_QWORD *)(a1 + 16) = result;
  v4 = ++*(_QWORD *)a1;
  if ( (a2 & 0x8000000000000000uLL) != 0LL )
  {
    result = a2 & 1 | (a2 >> 1);
    v5 = (double)(int)result + (double)(int)result;
  }
  else
  {
    v5 = (double)(int)a2;
  }
  v6 = *(double *)(a1 + 24);
  v7 = v5 - v6;
  if ( v4 < 0 )
  {
    result = *(_QWORD *)a1 & 1LL | (*(_QWORD *)a1 >> 1);
    v8 = (double)(int)result + (double)(int)result;
  }
  else
  {
    v8 = (double)(int)v4;
  }
  v9 = v7 / v8 + v6;
  *(double *)(a1 + 24) = v9;
  *(double *)(a1 + 32) = (v5 - v9) * v7 + *(double *)(a1 + 32);
  return result;
}
