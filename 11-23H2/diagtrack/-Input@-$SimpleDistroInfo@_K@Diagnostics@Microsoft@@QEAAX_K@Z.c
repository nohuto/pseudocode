/*
 * XREFs of ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800D2A10
 * Callers:
 *     _lambda_38f68f86c1a8d933f34a79c59dc2f985_::operator() @ 0x180224D00 (_lambda_38f68f86c1a8d933f34a79c59dc2f985_--operator().c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 result; // rax
  __int64 v5; // rdx
  double v6; // xmm1_8
  double v7; // xmm3_8
  double v8; // xmm2_8
  double v9; // xmm4_8
  double v10; // xmm0_8

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 < v2 )
    v2 = a2;
  *(_QWORD *)(a1 + 8) = v2;
  result = *(_QWORD *)(a1 + 16);
  if ( result < a2 )
    result = a2;
  *(_QWORD *)(a1 + 16) = result;
  v5 = ++*(_QWORD *)a1;
  if ( (a2 & 0x8000000000000000uLL) != 0LL )
  {
    result = a2 & 1 | (a2 >> 1);
    v6 = (double)(int)result + (double)(int)result;
  }
  else
  {
    v6 = (double)(int)a2;
  }
  v7 = *(double *)(a1 + 24);
  v8 = v6 - v7;
  if ( v5 < 0 )
  {
    result = *(_QWORD *)a1 & 1LL | (*(_QWORD *)a1 >> 1);
    v9 = (double)(int)result + (double)(int)result;
  }
  else
  {
    v9 = (double)(int)v5;
  }
  v10 = v8 / v9 + v7;
  *(double *)(a1 + 24) = v10;
  *(double *)(a1 + 32) = (v6 - v10) * v8 + *(double *)(a1 + 32);
  return result;
}
