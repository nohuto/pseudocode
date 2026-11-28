/*
 * XREFs of GetExtensionProperty2 @ 0x180007CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B2F4 @ 0x18000B2F4 (sub_18000B2F4.c)
 *     sub_18000B368 @ 0x18000B368 (sub_18000B368.c)
 *     sub_18000E32C @ 0x18000E32C (sub_18000E32C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     ParseApplicationUserModelId_0 @ 0x18001EEB0 (ParseApplicationUserModelId_0.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall GetExtensionProperty2(
        LPCWCH lpString1,
        PCWSTR applicationUserModelId,
        __int64 a3,
        _WORD *a4,
        LPCWSTR lpValue,
        int a6,
        PVOID pvData,
        UINT32 *a8)
{
  const WCHAR *v11; // r13
  LONG v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int ValueW; // eax
  __int64 v17; // rdx
  UINT32 packageRelativeApplicationIdLength; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+44h] [rbp-BCh] BYREF
  LPCWCH v20; // [rsp+48h] [rbp-B8h]
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+60h] [rbp-A0h]
  _BYTE v23[240]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v20 = lpString1;
  v11 = (const WCHAR *)sub_18000B368(a3);
  if ( !lpString1
    || (memset(v23, 0, sizeof(v23)), packageRelativeApplicationIdLength = 240, (unsigned int)sub_18001FC10(lpString1)) )
  {
    v17 = 206LL;
    goto LABEL_37;
  }
  if ( !applicationUserModelId
    || (packageFamilyNameLength = 0,
        packageRelativeApplicationIdLength = 0,
        v12 = ParseApplicationUserModelId_0(
                applicationUserModelId,
                &packageFamilyNameLength,
                0LL,
                &packageRelativeApplicationIdLength,
                0LL),
        v12 != 122)
    && v12 )
  {
    v17 = 207LL;
LABEL_37:
    v14 = -2147024809;
    goto LABEL_38;
  }
  if ( !(unsigned __int8)sub_18000B2F4(v11) )
  {
    v17 = 208LL;
    goto LABEL_37;
  }
  if ( !a4 )
  {
    v14 = -2147467261;
    v17 = 209LL;
LABEL_38:
    sub_180013598(retaddr, v17, "onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", v14);
    return v14;
  }
  if ( !*a4 )
  {
    v17 = 210LL;
    goto LABEL_37;
  }
  if ( !lpValue )
  {
    v14 = -2147467261;
    v17 = 211LL;
    goto LABEL_38;
  }
  if ( !*lpValue )
  {
    v17 = 212LL;
    goto LABEL_37;
  }
  if ( !pvData )
  {
    if ( !a6 )
      goto LABEL_12;
LABEL_29:
    v17 = 213LL;
    goto LABEL_37;
  }
  if ( !a6 )
    goto LABEL_29;
LABEL_12:
  v22 = 0;
  *(_OWORD *)lpSubKey = 0LL;
  v13 = sub_18000E32C((_DWORD)v20, (_DWORD)applicationUserModelId, (_DWORD)v11, (_DWORD)a4, (__int64)lpSubKey);
  v14 = v13;
  if ( v13 < 0 )
  {
    sub_180013598(retaddr, 216LL, "onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", (unsigned int)v13);
    goto LABEL_16;
  }
  packageRelativeApplicationIdLength = 2 * a6;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey[1], lpValue, 2u, 0LL, pvData, &packageRelativeApplicationIdLength);
  if ( ValueW == 234 )
  {
    if ( a8 )
      *a8 = packageRelativeApplicationIdLength >> 1;
    v14 = -2147024662;
    goto LABEL_16;
  }
  if ( ValueW )
  {
    v14 = sub_180012D84(retaddr, 229LL, "onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", ValueW);
LABEL_16:
    sub_180088AD4(lpSubKey);
    return v14;
  }
  if ( a8 )
    *a8 = packageRelativeApplicationIdLength >> 1;
  if ( lpSubKey[1] )
    AppXFreeMemory_0((PVOID)lpSubKey[1]);
  return 0LL;
}
