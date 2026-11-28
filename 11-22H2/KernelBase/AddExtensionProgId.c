/*
 * XREFs of AddExtensionProgId @ 0x1800AA820
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_1800AA784 @ 0x1800AA784 (sub_1800AA784.c)
 *     sub_1800AABE4 @ 0x1800AABE4 (sub_1800AABE4.c)
 *     sub_1800AC014 @ 0x1800AC014 (sub_1800AC014.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B8218 @ 0x1800B8218 (sub_1800B8218.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall AddExtensionProgId(WCHAR *lpString1, _WORD *a2, _WORD *a3, _WORD *a4)
{
  __int64 v8; // rdx
  int v9; // eax
  signed int v10; // ebx
  int v11; // eax
  int v12; // r9d
  int v13; // eax
  int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  LSTATUS Value; // eax
  char v23; // di
  int v24; // eax
  LSTATUS v25; // eax
  int v26; // eax
  int v28; // edx
  int v29; // r9d
  int v30; // edx
  char v31; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v33; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v34; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v35; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v36; // [rsp+68h] [rbp-98h] BYREF
  HKEY v37; // [rsp+70h] [rbp-90h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpValueName; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  char *v41; // [rsp+90h] [rbp-70h] BYREF
  __int128 v42; // [rsp+98h] [rbp-68h]
  char v43; // [rsp+A8h] [rbp-58h]
  _BYTE v44[240]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+E8h]

  lpValueName = lpString1;
  if ( !lpString1
    || (memset(v44, 0, sizeof(v44)),
        LODWORD(hKey) = 240,
        (unsigned int)sub_18001FC10(lpString1, v8, (unsigned int *)&hKey, (__int64)v44)) )
  {
    v30 = 252;
    goto LABEL_83;
  }
  if ( !a2 || !*a2 )
  {
    v30 = 253;
    goto LABEL_83;
  }
  if ( !a3 || !*a3 )
  {
    v30 = 254;
    goto LABEL_83;
  }
  if ( !a4 || !*a4 )
  {
    v30 = 255;
LABEL_83:
    v10 = -2147024809;
    sub_180013598((int)retaddr, v30, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", -2147024809);
    return (unsigned int)v10;
  }
  P = 0LL;
  v41 = (char *)L"Extensions";
  v42 = 0LL;
  v9 = sub_18000F364((__int64)off_1801B6200, (__int64)&v41, 3uLL, &P);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v33 = 0LL;
    v11 = sub_1800AA784(&v33, -2147483646LL, (const WCHAR *)P, 0x20106u);
    v10 = v11;
    if ( v11 < 0 )
    {
      sub_180013598((int)retaddr, 262, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v11);
LABEL_49:
      sub_180085744(&v33);
      goto LABEL_43;
    }
    v34 = 0LL;
    v13 = sub_1800AC014((unsigned int)&v33, (_DWORD)a2, 131334, v12);
    v10 = v13;
    if ( v13 < 0 )
    {
      sub_180013598((int)retaddr, 266, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v13);
LABEL_48:
      sub_180085744(&v34);
      goto LABEL_49;
    }
    sub_180041F1C(&SRWLock, &stru_180384CF0);
    v35 = 0LL;
    v15 = sub_1800AC014((unsigned int)&v34, (_DWORD)a3, 131334, v14);
    v10 = v15;
    if ( v15 < 0 )
    {
      sub_180013598((int)retaddr, 274, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v15);
LABEL_53:
      sub_180085744(&v35);
LABEL_54:
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
      goto LABEL_48;
    }
    hKey = 0LL;
    v17 = sub_1800AC014((unsigned int)&v35, (_DWORD)a4, 131359, v16);
    v10 = v17;
    if ( v17 < 0 )
    {
      sub_180013598((int)retaddr, 278, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v17);
LABEL_52:
      sub_180085744(&hKey);
      goto LABEL_53;
    }
    v37 = 0LL;
    v19 = sub_1800AC014((unsigned int)&v33, (unsigned int)L"ProgIDs", 131334, v18);
    v10 = v19;
    if ( v19 < 0 )
    {
      sub_180013598((int)retaddr, 282, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v19);
LABEL_59:
      sub_180085744(&v37);
      goto LABEL_52;
    }
    v36 = 0LL;
    v21 = sub_1800AC014((unsigned int)&v37, (_DWORD)a4, 131359, v20);
    v10 = v21;
    if ( v21 < 0 )
    {
      sub_180013598((int)retaddr, 286, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v21);
LABEL_58:
      sub_180085744(&v36);
      goto LABEL_59;
    }
    v41 = &v31;
    *(_QWORD *)&v42 = &hKey;
    *((_QWORD *)&v42 + 1) = &lpValueName;
    v31 = 0;
    v43 = 1;
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
    v10 = Value;
    if ( !Value || Value == 234 )
    {
      v23 = 1;
    }
    else
    {
      if ( (unsigned int)(Value - 2) > 1 )
      {
        if ( Value > 0 )
          v10 = (unsigned __int16)Value | 0x80070000;
        if ( v10 < 0 )
        {
          v28 = 298;
LABEL_63:
          v29 = v10;
LABEL_65:
          sub_180013598((int)retaddr, v28, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v29);
          sub_1800B8218(&v41);
          goto LABEL_58;
        }
      }
      v23 = 0;
      v24 = sub_1800AABE4(&hKey, lpValueName, 0LL);
      v10 = v24;
      if ( v24 < 0 )
      {
        v29 = v24;
        v28 = 301;
        goto LABEL_65;
      }
      v31 = 1;
    }
    v25 = RegQueryValueExW(v36, lpValueName, 0LL, 0LL, 0LL, 0LL);
    v10 = v25;
    if ( v25 && v25 != 234 )
    {
      if ( (unsigned int)(v25 - 2) <= 1 )
        goto LABEL_24;
      if ( v25 > 0 )
        v10 = (unsigned __int16)v25 | 0x80070000;
      if ( v10 < 0 )
      {
        v28 = 307;
        goto LABEL_63;
      }
      if ( !v23 )
      {
LABEL_24:
        v26 = sub_1800AABE4(&v36, lpValueName, 0LL);
        v10 = v26;
        if ( v26 < 0 )
        {
          sub_180013598((int)retaddr, 310, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v26);
          sub_1800B8218(&v41);
          if ( (unsigned __int64)v36 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v36);
          if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v37);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( (unsigned __int64)v35 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v35);
          goto LABEL_54;
        }
      }
    }
    v43 = 0;
    sub_1800B8218(&v41);
    if ( (unsigned __int64)v36 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v36);
    if ( (unsigned __int64)v37 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v37);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( (unsigned __int64)v35 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v35);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    if ( (unsigned __int64)v34 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v34);
    if ( (unsigned __int64)v33 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v33);
    v10 = 0;
    goto LABEL_43;
  }
  sub_180013598((int)retaddr, 259, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v9);
LABEL_43:
  AppXFreeMemory_0(P);
  return (unsigned int)v10;
}
