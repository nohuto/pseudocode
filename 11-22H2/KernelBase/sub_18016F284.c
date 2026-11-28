/*
 * XREFs of sub_18016F284 @ 0x18016F284
 * Callers:
 *     sub_18016EBF8 @ 0x18016EBF8 (sub_18016EBF8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18016ECF4 @ 0x18016ECF4 (sub_18016ECF4.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 */

__int64 __fastcall sub_18016F284(_DWORD *a1, int *a2)
{
  char v4; // di
  LSTATUS v5; // eax
  int v6; // ebx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 1;
  pvData = 3;
  v4 = 1;
  v5 = sub_18016ECF4(
         &pvData,
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
         L"AllowTelemetry");
  v6 = v5;
  if ( v5 == -2147024894 )
  {
    v4 = 0;
  }
  else if ( v5 < 0 )
  {
LABEL_6:
    sub_180013598((int)retaddr, 989, (int)"onecore\\base\\telemetry\\permission\\lib\\telemetrypermission.cpp", v6);
    return (unsigned int)v6;
  }
  v11 = 1;
  v12 = 3;
  v6 = sub_18016F518(&v11, &v12, L"AllowTelemetry");
  if ( v6 < 0 && v11 )
    goto LABEL_6;
  if ( v4 || v11 )
  {
    v7 = v12;
    if ( pvData < v12 )
      v7 = pvData;
    *a2 = v7;
  }
  else
  {
    *a1 = 0;
  }
  return 0;
}
