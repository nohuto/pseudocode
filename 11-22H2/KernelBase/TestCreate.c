/*
 * XREFs of TestCreate @ 0x180041C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041D28 @ 0x180041D28 (sub_180041D28.c)
 *     sub_1800E2CDC @ 0x1800E2CDC (sub_1800E2CDC.c)
 *     sub_1800E2E8C @ 0x1800E2E8C (sub_1800E2E8C.c)
 *     sub_1800E2F98 @ 0x1800E2F98 (sub_1800E2F98.c)
 */

__int64 __fastcall TestCreate(int a1, int a2, unsigned __int8 a3, int a4, __int64 a5, _OWORD *a6)
{
  int v7; // r14d
  PVOID v10; // rcx

  v7 = a3;
  *a6 = 0LL;
  if ( !(unsigned __int8)sub_180041CE4() )
  {
    sub_180041D28();
    v10 = pv;
    if ( !*((_BYTE *)pv + 8) )
    {
      *((_BYTE *)pv + 8) = 1;
      sub_1800E2CDC(v10);
    }
  }
  if ( v7 == 1 )
    return sub_1800E2F98(0, a1, a2, a4, a5, (__int64)a6);
  if ( v7 == 2 )
    return sub_1800E2E8C(1, a1, a2, a4, a5, (__int64)a6);
  return 0LL;
}
