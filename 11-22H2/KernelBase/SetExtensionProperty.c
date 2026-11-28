/*
 * XREFs of SetExtensionProperty @ 0x1800AA5C0
 * Callers:
 *     SetProtocolProperty @ 0x1800AA590 (SetProtocolProperty.c)
 * Callees:
 *     sub_18000B2F4 @ 0x18000B2F4 (sub_18000B2F4.c)
 *     sub_18000B368 @ 0x18000B368 (sub_18000B368.c)
 *     sub_18000E32C @ 0x18000E32C (sub_18000E32C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     ParseApplicationUserModelId_0 @ 0x18001EEB0 (ParseApplicationUserModelId_0.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1800AA784 @ 0x1800AA784 (sub_1800AA784.c)
 *     sub_1800AABE4 @ 0x1800AABE4 (sub_1800AABE4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall SetExtensionProperty(
        WCHAR *lpString1,
        PCWSTR applicationUserModelId,
        const WCHAR *a3,
        _WORD *a4,
        _WORD *a5,
        __int64 a6)
{
  const WCHAR *v9; // r15
  __int64 v10; // rdx
  LONG v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v16; // edx
  int v17; // edx
  UINT32 packageRelativeApplicationIdLength; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v22; // [rsp+68h] [rbp-98h]
  _BYTE v23[240]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v9 = sub_18000B368(a3);
  if ( !lpString1
    || (memset(v23, 0, sizeof(v23)),
        packageRelativeApplicationIdLength = 240,
        (unsigned int)sub_18001FC10(lpString1, v10, &packageRelativeApplicationIdLength, (__int64)v23)) )
  {
    v16 = 125;
    goto LABEL_33;
  }
  if ( !applicationUserModelId
    || (packageFamilyNameLength = 0,
        packageRelativeApplicationIdLength = 0,
        v11 = ParseApplicationUserModelId_0(
                applicationUserModelId,
                &packageFamilyNameLength,
                0LL,
                &packageRelativeApplicationIdLength,
                0LL),
        v11 != 122)
    && v11 )
  {
    v16 = 126;
LABEL_33:
    v13 = -2147024809;
    goto LABEL_34;
  }
  if ( !sub_18000B2F4(v9) )
  {
    v16 = 127;
    goto LABEL_33;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v16 = 128;
LABEL_34:
    sub_180013598((int)retaddr, v16, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v13);
    return v13;
  }
  if ( !*a4 )
  {
    v16 = 129;
    goto LABEL_33;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v16 = 130;
    goto LABEL_34;
  }
  if ( !*a5 )
  {
    v16 = 131;
    goto LABEL_33;
  }
  if ( !a6 )
  {
    v13 = -2147467261;
    v16 = 132;
    goto LABEL_34;
  }
  v22 = 0;
  *(_OWORD *)P = 0LL;
  v12 = sub_18000E32C((__int64)lpString1, (__int64)applicationUserModelId, (__int64)v9, (__int64)a4, (__int64)P);
  v13 = v12;
  if ( v12 < 0 )
  {
    sub_180013598((int)retaddr, 135, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v12);
LABEL_31:
    sub_180088AD4((__int64)P);
    return v13;
  }
  hKey = 0LL;
  v14 = sub_1800AA784(&hKey, -2147483646LL, P[1], 131334LL);
  v13 = v14;
  if ( v14 < 0 )
  {
    v17 = 138;
LABEL_30:
    sub_180013598((int)retaddr, v17, (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v14);
    sub_180085744(&hKey);
    goto LABEL_31;
  }
  v14 = sub_1800AABE4(&hKey, a5, a6);
  v13 = v14;
  if ( v14 < 0 )
  {
    v17 = 139;
    goto LABEL_30;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    AppXFreeMemory_0(P[1]);
  return 0LL;
}
