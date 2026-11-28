/*
 * XREFs of sub_1800FD97A @ 0x1800FD97A
 * Callers:
 *     sub_18001C7BC @ 0x18001C7BC (sub_18001C7BC.c)
 *     sub_1801628A0 @ 0x1801628A0 (sub_1801628A0.c)
 * Callees:
 *     sub_18001AB10 @ 0x18001AB10 (sub_18001AB10.c)
 *     sub_18001AB78 @ 0x18001AB78 (sub_18001AB78.c)
 *     sub_18001C4C8 @ 0x18001C4C8 (sub_18001C4C8.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180162318 @ 0x180162318 (sub_180162318.c)
 */

__int64 __fastcall sub_1800FD97A(void *a1, const WCHAR *a2, _DWORD *a3, HKEY *a4)
{
  int v8; // eax
  unsigned int v9; // esi
  HKEY v10; // rsi
  __int64 v11; // rcx
  WCHAR *v12; // r8
  WCHAR v13; // ax
  WCHAR *v14; // rax
  NTSTATUS v15; // r15d
  ULONG v16; // ebx
  __int64 v17; // r8
  LSTATUS v19; // r15d
  LSTATUS v20; // eax
  HKEY v21; // rcx
  int v22; // eax
  DWORD Type; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData[2]; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v25; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[232]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = sub_18001AB10(a1, (PWCH *)cbData, (int *)&Type);
  if ( v8 >= 0 )
  {
    v9 = RegOpenKeyExInternalW(HKEY_USERS, *(PCWSTR *)cbData, 0, 0x20019u, hKey, 0LL);
    sub_18001AB78(*(PCWSTR *)cbData);
    if ( v9 )
      goto LABEL_13;
  }
  else
  {
    v9 = RtlNtStatusToDosErrorNoTeb(v8);
    if ( v9 )
      goto LABEL_13;
  }
  v10 = hKey[0];
  v11 = 231LL;
  v12 = SourceString;
  do
  {
    if ( v11 == -2147483415 )
      break;
    v13 = *(WCHAR *)((char *)v12
                   + (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\"
                              "Repository\\Packages\\"
                   - (char *)SourceString);
    if ( !v13 )
      break;
    *v12++ = v13;
    --v11;
  }
  while ( v11 );
  v14 = v12 - 1;
  if ( v11 )
    v14 = v12;
  *v14 = 0;
  v15 = sub_18001C654(SourceString, 231LL, (__int64)a2);
  if ( v15 < 0 )
  {
    RegCloseKey(v10);
    v16 = RtlNtStatusToDosErrorNoTeb(v15);
    v17 = v16;
LABEL_11:
    sub_180162318(a2, a1, v17);
    return v16;
  }
  v19 = RegOpenKeyExInternalW(v10, SourceString, 0, a4 != 0LL ? 131355 : 131353, &v25, 0LL);
  RegCloseKey(v10);
  if ( !v19 )
  {
    cbData[0] = 4;
    v20 = RegQueryValueExW(v25, L"PackageStatus", 0LL, &Type, Data, cbData);
    v21 = v25;
    v9 = v20;
    if ( !a4 )
    {
      RegCloseKey(v25);
      v21 = 0LL;
      v25 = 0LL;
    }
    if ( v9 == 2 )
    {
      v22 = 0;
    }
    else
    {
      if ( v9 )
      {
        if ( a4 )
          RegCloseKey(v21);
        goto LABEL_13;
      }
      if ( Type != 4 )
      {
        if ( a4 )
          RegCloseKey(v21);
        v16 = 15701;
        v17 = 15701LL;
        goto LABEL_11;
      }
      v22 = *(_DWORD *)Data;
    }
    *a3 = v22;
    if ( a4 )
      *a4 = v21;
    return 0LL;
  }
  v9 = sub_18001C4C8(v19, a2);
  if ( v9 != 1168 )
  {
LABEL_13:
    sub_180162318(a2, a1, v9);
    return v9;
  }
  *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  return 0LL;
}
