/*
 * XREFs of GetExtensionApplicationUserModelId @ 0x18015DD60
 * Callers:
 *     GetProtocolAumid @ 0x18015FC10 (GetProtocolAumid.c)
 * Callees:
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     sub_18000B2F4 @ 0x18000B2F4 (sub_18000B2F4.c)
 *     sub_18000B368 @ 0x18000B368 (sub_18000B368.c)
 *     sub_18000E32C @ 0x18000E32C (sub_18000E32C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_18002BF94 @ 0x18002BF94 (sub_18002BF94.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800A8E10 @ 0x1800A8E10 (sub_1800A8E10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall GetExtensionApplicationUserModelId(
        WCHAR *lpString1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        _WORD *a5)
{
  __int64 v6; // r12
  const WCHAR *v8; // r15
  __int64 v9; // rdx
  int v10; // edx
  int v11; // ebx
  int v12; // eax
  int v13; // eax
  int v14; // edi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // r15d
  int v19; // edi
  int v20; // eax
  int v21; // eax
  WCHAR *v22; // rbx
  DWORD v23; // edx
  DWORD v24; // edx
  int v25; // edx
  HKEY v27; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v28; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v32[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+68h] [rbp-98h]
  PVOID P[2]; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-80h]
  LPCWCH lpString1a[2]; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+98h] [rbp-68h]
  const wchar_t *v38; // [rsp+A0h] [rbp-60h]
  PVOID v39[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v40; // [rsp+B8h] [rbp-48h]
  _BYTE v41[240]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+208h] [rbp+108h]

  v6 = a4;
  v38 = sub_18000B368(a2);
  v8 = v38;
  if ( !lpString1
    || (memset(v41, 0, sizeof(v41)),
        v30 = 240,
        (unsigned int)sub_18001FC10(lpString1, v9, (unsigned int *)&v30, (__int64)v41)) )
  {
    v10 = 253;
    goto LABEL_81;
  }
  if ( !sub_18000B2F4(v8) )
  {
    v10 = 254;
LABEL_81:
    v11 = -2147024809;
    goto LABEL_82;
  }
  if ( !a3 )
  {
    v11 = -2147467261;
    v10 = 255;
LABEL_82:
    sub_180013598((int)retaddr, v10, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v11);
    return (unsigned int)v11;
  }
  if ( !*a3 )
  {
    v10 = 256;
    goto LABEL_81;
  }
  if ( !(_DWORD)v6 )
  {
    v10 = 257;
    goto LABEL_81;
  }
  if ( !a5 )
  {
    v11 = -2147467261;
    v10 = 258;
    goto LABEL_82;
  }
  v40 = 0;
  *(_OWORD *)v39 = 0LL;
  v12 = sub_18000E32C((__int64)lpString1, 0LL, 0LL, 0LL, (__int64)v39);
  v11 = v12;
  if ( v12 < 0 )
  {
    sub_180013598((int)retaddr, 262, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v12);
    goto LABEL_77;
  }
  v27 = 0LL;
  v13 = sub_18001CC14(&v27, HKEY_LOCAL_MACHINE, (PCWSTR)v39[1]);
  v11 = v13;
  if ( v13 < 0 )
  {
    sub_180013598((int)retaddr, 265, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v13);
LABEL_76:
    sub_180085744(&v27);
    goto LABEL_77;
  }
  v33 = 0;
  v14 = 1;
  v30 = 1;
  *(_OWORD *)v32 = 0LL;
  v15 = sub_1800A8E10(&v27, 0, (__int64)v32);
  v11 = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -2147024637 )
    {
      sub_180013598((int)retaddr, 271, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v15);
LABEL_75:
      sub_180088AD4((__int64)v32);
      goto LABEL_76;
    }
LABEL_65:
    if ( v32[1] )
      AppXFreeMemory_0(v32[1]);
    if ( (unsigned __int64)v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v27);
    if ( v39[1] )
      AppXFreeMemory_0(v39[1]);
    return 2147943568LL;
  }
  while ( 1 )
  {
    v29 = 0LL;
    v16 = sub_18000AF08(&v27, (const WCHAR *)v32[1], 131353LL, &v29);
    v11 = v16;
    if ( v16 < 0 )
    {
      sub_180013598((int)retaddr, 275, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v16);
      goto LABEL_74;
    }
    v28 = 0LL;
    v17 = sub_18000AF08(&v29, v8, 131353LL, &v28);
    v11 = v17;
    if ( v17 < 0 )
    {
      sub_180013598((int)retaddr, 279, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v17);
      goto LABEL_46;
    }
    v35 = 0;
    v18 = 1;
    *(_OWORD *)P = 0LL;
    v11 = sub_1800A8E10(&v28, 0, (__int64)P);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
    {
      sub_180013598((int)retaddr, 285, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v11);
LABEL_45:
      sub_180088AD4((__int64)P);
LABEL_46:
      sub_180085744(&v28);
LABEL_74:
      sub_180085744(&v29);
      goto LABEL_75;
    }
    if ( v11 >= 0 )
      break;
LABEL_34:
    v24 = v14++;
    v30 = v14;
    v11 = sub_1800A8E10(&v27, v24, (__int64)v32);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024637 )
    {
      sub_180013598((int)retaddr, 307, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v11);
      if ( P[1] )
        AppXFreeMemory_0(P[1]);
      if ( (unsigned __int64)v28 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v28);
      if ( (unsigned __int64)v29 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v29);
      goto LABEL_75;
    }
    if ( P[1] )
      AppXFreeMemory_0(P[1]);
    if ( (unsigned __int64)v28 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v28);
    if ( (unsigned __int64)v29 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v29);
    if ( v11 < 0 )
      goto LABEL_65;
    v8 = v38;
  }
  while ( 1 )
  {
    v19 = 0;
    hKey = 0LL;
    v20 = sub_18000AF08(&v28, (const WCHAR *)P[1], 131353LL, &hKey);
    v11 = v20;
    if ( v20 < 0 )
    {
      sub_180013598((int)retaddr, 289, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v20);
      goto LABEL_54;
    }
    v37 = 0;
    *(_OWORD *)lpString1a = 0LL;
    v21 = sub_18002BF94(&hKey, L"ACID", 0xFFFFFFFFFFFFFFFFuLL, (__int64)lpString1a, 0LL);
    v11 = v21;
    if ( v21 < 0 )
    {
      v25 = 293;
LABEL_53:
      sub_180013598((int)retaddr, v25, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v21);
      sub_180088AD4((__int64)lpString1a);
LABEL_54:
      sub_180085744(&hKey);
      goto LABEL_45;
    }
    v22 = (WCHAR *)lpString1a[1];
    if ( CompareStringOrdinal(lpString1a[1], -1, a3, -1, 1) == 2 )
    {
      v21 = sub_180022D30(a5, v6, (__int64)v32[1]);
      v11 = v21;
      if ( v21 >= 0 )
      {
        sub_180088AD4((__int64)lpString1a);
        sub_180085744(&hKey);
        goto LABEL_56;
      }
      v25 = 298;
      goto LABEL_53;
    }
    v23 = v18++;
    v19 = sub_1800A8E10(&v28, v23, (__int64)P);
    if ( (int)(v19 + 0x80000000) >= 0 && v19 != -2147024637 )
      break;
    if ( v22 )
      AppXFreeMemory_0(v22);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( v19 < 0 )
    {
      v14 = v30;
      goto LABEL_34;
    }
  }
  sub_180013598((int)retaddr, 303, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v19);
  if ( v22 )
    AppXFreeMemory_0(v22);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_56:
  sub_180088AD4((__int64)P);
  sub_180085744(&v28);
  sub_180085744(&v29);
  sub_180088AD4((__int64)v32);
  sub_180085744(&v27);
  v11 = v19;
LABEL_77:
  sub_180088AD4((__int64)v39);
  return (unsigned int)v11;
}
