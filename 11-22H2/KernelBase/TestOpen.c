/*
 * XREFs of TestOpen @ 0x180085760
 * Callers:
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041D28 @ 0x180041D28 (sub_180041D28.c)
 *     sub_1800E2CDC @ 0x1800E2CDC (sub_1800E2CDC.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E34FC @ 0x1800E34FC (sub_1800E34FC.c)
 */

__int64 __fastcall TestOpen(int a1, int a2, unsigned __int8 a3, int a4, _OWORD *a5)
{
  int v6; // r14d
  PVOID v9; // rcx

  v6 = a3;
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  if ( !sub_180041CE4() )
  {
    sub_180041D28();
    v9 = pv;
    if ( !*((_BYTE *)pv + 8) )
    {
      *((_BYTE *)pv + 8) = 1;
      sub_1800E2CDC(v9);
    }
  }
  if ( v6 == 1 )
    return sub_1800E34FC(qword_180383D60, a1, a2, a4, (__int64)a5);
  if ( v6 == 2 )
    return sub_1800E3224(qword_180383D58, a1, a2, a4, (__int64)a5);
  return 0LL;
}
