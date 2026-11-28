/*
 * XREFs of sub_180163228 @ 0x180163228
 * Callers:
 *     AppXLookupDisplayName @ 0x180163110 (AppXLookupDisplayName.c)
 *     AppXLookupMoniker @ 0x1801631A0 (AppXLookupMoniker.c)
 * Callees:
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18002BF94 @ 0x18002BF94 (sub_18002BF94.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall sub_180163228(void *a1, const WCHAR *a2, unsigned int a3, _QWORD *a4)
{
  unsigned __int64 v5; // r14
  int v7; // ebx
  int v8; // edx
  PVOID v10; // rbx
  int v11; // edi
  int v12; // edx
  HKEY v13; // rcx
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-21h] BYREF
  int v16; // [rsp+50h] [rbp-11h]
  PVOID v17[2]; // [rsp+58h] [rbp-9h] BYREF
  int v18; // [rsp+68h] [rbp+7h]
  __int128 v19; // [rsp+70h] [rbp+Fh] BYREF
  int v20; // [rsp+80h] [rbp+1Fh]
  __int64 (__fastcall **v21)(); // [rsp+88h] [rbp+27h] BYREF
  PVOID *v22; // [rsp+90h] [rbp+2Fh]
  PVOID *v23; // [rsp+98h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v18 = 0;
  v16 = 0;
  v20 = 0;
  hKey = 0LL;
  v22 = v17;
  v5 = a3;
  v21 = off_180284F80;
  v23 = v17;
  *(_OWORD *)v17 = 0LL;
  *(_OWORD *)P = 0LL;
  v19 = 0LL;
  v7 = sub_18001B8A4(a1, (__int64)P);
  if ( v7 < 0 )
  {
    v8 = 347;
LABEL_3:
    sub_180015C60((int)retaddr, v8, (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", v7);
    sub_180085744(&hKey);
    sub_180088AD4((__int64)&v19);
    sub_180088AD4((__int64)P);
    sub_180088AD4((__int64)v17);
    return (unsigned int)v7;
  }
  v7 = sub_18000F580((__int64)&v21, *(unsigned int *)v22, off_180380F90, dword_180380F88);
  if ( v7 < 0 )
  {
    v8 = 348;
    goto LABEL_3;
  }
  v7 = sub_18000F780((__int64)&v21, 92);
  if ( v7 < 0 )
  {
    v8 = 349;
    goto LABEL_3;
  }
  v10 = P[1];
  v11 = sub_18000F580((__int64)&v21, *(unsigned int *)v22, P[1], (unsigned int)P[0]);
  if ( v11 < 0 )
  {
    v12 = 350;
LABEL_10:
    sub_180015C60((int)retaddr, v12, (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp", v11);
    sub_180085744(&hKey);
    sub_180088AD4((__int64)&v19);
    sub_180088AD4((__int64)P);
    sub_180088AD4((__int64)v17);
    return (unsigned int)v11;
  }
  v11 = sub_18001CC14(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v22[1]);
  if ( v11 < 0 )
  {
    v12 = 352;
    goto LABEL_10;
  }
  v11 = sub_18002BF94(&hKey, a2, v5, (__int64)&v19, 0LL);
  if ( v11 < 0 )
  {
    v12 = 353;
    goto LABEL_10;
  }
  v13 = hKey;
  *a4 = *((_QWORD *)&v19 + 1);
  if ( (unsigned __int64)v13 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v13);
  if ( v10 )
    AppXFreeMemory_0(v10);
  if ( v17[1] )
    AppXFreeMemory_0(v17[1]);
  return 0LL;
}
