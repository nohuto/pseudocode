/*
 * XREFs of sub_18016F448 @ 0x18016F448
 * Callers:
 *     sub_18016EBF8 @ 0x18016EBF8 (sub_18016EBF8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18016ED74 @ 0x18016ED74 (sub_18016ED74.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 */

__int64 __fastcall sub_18016F448(_DWORD *a1, int *a2)
{
  char v4; // si
  int v5; // edi
  int v6; // ebx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  int v10; // [rsp+50h] [rbp+30h] BYREF
  int v11; // [rsp+60h] [rbp+40h] BYREF
  int v12; // [rsp+68h] [rbp+48h] BYREF

  v11 = 0;
  v10 = 0;
  *a1 = 1;
  v4 = 1;
  v5 = 3;
  v6 = sub_18016ED74((__int64)a1, &v10, &v11);
  if ( v6 < 0
    || (!v10 ? (v4 = 0) : (v5 = v11),
        (v10 = 1, v12 = 3, v6 = sub_18016F518(&v10, &v12, L"AllowTelemetry_PolicyManager"), v6 < 0) && v10) )
  {
    sub_180013598((int)retaddr, 1058, (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp", v6);
  }
  else
  {
    if ( v4 || v10 )
    {
      v7 = v12;
      if ( v5 < v12 )
        v7 = v5;
      *a2 = v7;
    }
    else
    {
      *a1 = 0;
    }
    return 0;
  }
  return (unsigned int)v6;
}
