/*
 * XREFs of EnumerateExtensionNames @ 0x1800A7E80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B2F4 @ 0x18000B2F4 (sub_18000B2F4.c)
 *     sub_18000B368 @ 0x18000B368 (sub_18000B368.c)
 *     sub_18000E32C @ 0x18000E32C (sub_18000E32C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800A8E10 @ 0x1800A8E10 (sub_1800A8E10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall EnumerateExtensionNames(
        unsigned int a1,
        WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        unsigned int a5,
        _WORD *a6)
{
  const WCHAR *v9; // rbx
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v15; // eax
  PVOID v16; // rdi
  int v17; // eax
  unsigned int v18; // esi
  int v19; // edx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-C8h] BYREF
  PVOID v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+68h] [rbp-98h]
  _BYTE v26[240]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  v9 = sub_18000B368(a4);
  if ( !a2 || (memset(v26, 0, sizeof(v26)), v21 = 240, (unsigned int)sub_18001FC10(a2, v10, &v21, (__int64)v26)) )
  {
    v19 = 344;
    goto LABEL_30;
  }
  if ( !sub_18000B2F4(v9) )
  {
    v19 = 345;
LABEL_30:
    v12 = -2147024809;
    goto LABEL_31;
  }
  if ( !a5 )
  {
    v19 = 346;
    goto LABEL_30;
  }
  if ( !a6 )
  {
    v12 = -2147467261;
    v19 = 347;
LABEL_31:
    sub_180013598((int)retaddr, v19, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v12);
    return v12;
  }
  v25 = 0;
  *(_OWORD *)P = 0LL;
  v11 = sub_18000E32C((__int64)a2, a3, (__int64)v9, 0LL, (__int64)P);
  v12 = v11;
  if ( v11 < 0 )
  {
    sub_180013598((int)retaddr, 350, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v11);
    goto LABEL_10;
  }
  hKey = 0LL;
  v13 = sub_18001CC14(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P[1]);
  v12 = v13;
  if ( v13 < 0 )
  {
    if ( v13 == -2147024894 )
    {
      sub_180085744(&hKey);
      v12 = -2147024894;
LABEL_10:
      sub_180088AD4((__int64)P);
      return v12;
    }
    sub_180013598((int)retaddr, 353, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v13);
LABEL_28:
    sub_180085744(&hKey);
    goto LABEL_10;
  }
  v23 = 0;
  *(_OWORD *)v22 = 0LL;
  v15 = sub_1800A8E10(&hKey, a1, v22);
  v16 = v22[1];
  v12 = v15;
  if ( v15 >= 0 )
  {
    v17 = sub_180022D30(a6, a5, (__int64)v22[1]);
    v18 = v17;
    if ( v17 < 0 )
    {
      sub_180013598((int)retaddr, 362, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v17);
      sub_180088AD4((__int64)v22);
      sub_180085744(&hKey);
      v12 = v18;
      goto LABEL_10;
    }
  }
  else if ( v15 != -2147024637 )
  {
    sub_180013598((int)retaddr, 358, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v15);
    sub_180088AD4((__int64)v22);
    goto LABEL_28;
  }
  if ( v16 )
    AppXFreeMemory_0(v16);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    AppXFreeMemory_0(P[1]);
  return v12;
}
