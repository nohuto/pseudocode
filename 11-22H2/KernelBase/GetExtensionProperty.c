/*
 * XREFs of GetExtensionProperty @ 0x18000B0D0
 * Callers:
 *     GetProtocolProperty @ 0x18015FC40 (GetProtocolProperty.c)
 * Callees:
 *     sub_18000B2F4 @ 0x18000B2F4 (sub_18000B2F4.c)
 *     sub_18000B368 @ 0x18000B368 (sub_18000B368.c)
 *     sub_18000B3AC @ 0x18000B3AC (sub_18000B3AC.c)
 *     sub_18000E32C @ 0x18000E32C (sub_18000E32C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     ParseApplicationUserModelId_0 @ 0x18001EEB0 (ParseApplicationUserModelId_0.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall GetExtensionProperty(
        LPCWCH lpString1,
        PCWSTR applicationUserModelId,
        __int64 a3,
        _WORD *a4,
        _WORD *a5,
        int a6,
        __int64 a7)
{
  const WCHAR *v10; // rbx
  LONG v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  UINT32 packageRelativeApplicationIdLength; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  _BYTE v23[240]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v10 = (const WCHAR *)sub_18000B368(a3);
  if ( !lpString1
    || (memset(v23, 0, sizeof(v23)), packageRelativeApplicationIdLength = 240, (unsigned int)sub_18001FC10(lpString1)) )
  {
    v16 = 159LL;
    goto LABEL_41;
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
    v16 = 160LL;
LABEL_41:
    v13 = -2147024809;
    goto LABEL_42;
  }
  if ( CompareStringOrdinal(v10, -1, L"windows.appUriHandler", -1, 1) == 2 )
  {
    if ( !(unsigned __int8)sub_18000B2F4(v10) )
      return 2147942487LL;
  }
  else if ( !(unsigned __int8)sub_18000B2F4(v10) )
  {
    v16 = 169LL;
    goto LABEL_41;
  }
  if ( !a4 )
  {
    v13 = -2147467261;
    v16 = 172LL;
LABEL_42:
    sub_180013598(retaddr, v16, "onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v13);
    return v13;
  }
  if ( !*a4 )
  {
    v16 = 173LL;
    goto LABEL_41;
  }
  if ( !a5 )
  {
    v13 = -2147467261;
    v16 = 174LL;
    goto LABEL_42;
  }
  if ( !*a5 )
  {
    v16 = 175LL;
    goto LABEL_41;
  }
  if ( !a6 )
  {
    v16 = 176LL;
    goto LABEL_41;
  }
  if ( !a7 )
  {
    v13 = -2147467261;
    v16 = 177LL;
    goto LABEL_42;
  }
  v22 = 0;
  *(_OWORD *)P = 0LL;
  v12 = sub_18000E32C((_DWORD)lpString1, (_DWORD)applicationUserModelId, (_DWORD)v10, (_DWORD)a4, (__int64)P);
  v13 = v12;
  if ( v12 < 0 )
  {
    sub_180013598(retaddr, 180LL, "onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", (unsigned int)v12);
    goto LABEL_23;
  }
  hKey = 0LL;
  v14 = sub_18001CC14((__int64)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)P[1]);
  v13 = v14;
  if ( v14 < 0 )
  {
    v17 = 183LL;
    goto LABEL_39;
  }
  v14 = sub_18000B3AC((int)&hKey, (int)a5, a6, 0, a7, 0LL);
  v13 = v14;
  if ( v14 < 0 )
  {
    if ( v14 == -2147024894 )
    {
      sub_180085744(&hKey);
      v13 = -2147024894;
LABEL_23:
      sub_180088AD4(P);
      return v13;
    }
    v17 = 185LL;
LABEL_39:
    sub_180013598(retaddr, v17, "onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", (unsigned int)v14);
    sub_180085744(&hKey);
    goto LABEL_23;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P[1] )
    AppXFreeMemory_0(P[1]);
  return 0LL;
}
