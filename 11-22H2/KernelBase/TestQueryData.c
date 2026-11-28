/*
 * XREFs of TestQueryData @ 0x180078900
 * Callers:
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 * Callees:
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 *     sub_1800E3834 @ 0x1800E3834 (sub_1800E3834.c)
 */

__int64 __fastcall TestQueryData(__int64 a1, int a2, int a3, _OWORD *a4)
{
  int v5; // edx
  int v6; // ecx

  v5 = a1;
  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  if ( a1 )
  {
    v6 = *(unsigned __int8 *)(a1 + 4) - 1;
    if ( !v6 )
      return sub_1800E3834(qword_180383D60, v5, a2, a3, (__int64)a4);
    if ( v6 == 1 )
      return sub_1800E3668(qword_180383D58, v5, a2, a3, (__int64)a4);
  }
  return 0LL;
}
