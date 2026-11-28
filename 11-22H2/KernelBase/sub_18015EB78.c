/*
 * XREFs of sub_18015EB78 @ 0x18015EB78
 * Callers:
 *     GetPackageApplicationProperty @ 0x18008A650 (GetPackageApplicationProperty.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180061C4C @ 0x180061C4C (sub_180061C4C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18015EAA4 @ 0x18015EAA4 (sub_18015EAA4.c)
 */

__int64 __fastcall sub_18015EB78(__int64 a1, unsigned int *a2, unsigned int *a3, _WORD *a4)
{
  LSTATUS v7; // eax
  unsigned int v8; // r14d
  const WCHAR *v9; // r8
  LSTATUS v11; // eax
  HKEY v12; // rcx
  HKEY v13; // rcx
  unsigned __int64 v14; // r8
  unsigned int v15; // r14d
  int v16; // r15d
  unsigned int i; // r12d
  DWORD v18; // eax
  BYTE *lpData; // rax
  LSTATUS v20; // eax
  unsigned int v21; // r12d
  unsigned int v22; // ecx
  bool v23; // cf
  unsigned int v24; // [rsp+30h] [rbp-50h]
  DWORD cbData; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD Type; // [rsp+38h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-38h] BYREF
  HKEY v29; // [rsp+50h] [rbp-30h] BYREF
  WCHAR ValueName[12]; // [rsp+58h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(a1 + 7) & 1) == 0 )
  {
    *a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  v7 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications",
         0,
         0x20019u,
         &hKey,
         0LL);
  v8 = v7;
  if ( v7 == 2 )
    goto LABEL_20;
  if ( v7 )
  {
    v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications";
LABEL_7:
    sub_18015EAA4(&stru_1802C9FB8, v8, v9);
    return v8;
  }
  cbData = 4;
  v11 = RegQueryValueExW(hKey, L"EnableDynamicContentUriRules", 0LL, &Type, Data, &cbData);
  v8 = v11;
  if ( v11 == 2 )
  {
    v12 = hKey;
LABEL_11:
    RegCloseKey(v12);
    goto LABEL_20;
  }
  if ( v11 )
  {
    sub_18015EAA4(&stru_1802C9FB8, v11, L"EnableDynamicContentUriRules");
    goto LABEL_16;
  }
  if ( Type != 4 )
  {
    sub_18015EAA4(&stru_1802C9FB8, 15705, L"EnableDynamicContentUriRules");
    v8 = 15705;
LABEL_16:
    v13 = hKey;
LABEL_17:
    RegCloseKey(v13);
    return v8;
  }
  v12 = hKey;
  if ( !*(_DWORD *)Data )
    goto LABEL_11;
  v8 = RegOpenKeyExInternalW(hKey, L"ContentUriRules", 0, 0x20019u, &v29, 0LL);
  RegCloseKey(hKey);
  if ( v8 == 2 )
  {
LABEL_20:
    *a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  if ( v8 )
  {
    v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications\\ContentUriRules";
    goto LABEL_7;
  }
  v15 = *a2;
  v16 = 0;
  v24 = *a2;
  for ( i = 1; i <= 0x64; ++i )
  {
    sub_180061C4C(i, ValueName, v14, &cbData);
    v18 = v15 - 2;
    if ( v15 <= 2 )
      v18 = 0;
    cbData = v18;
    lpData = (BYTE *)(a4 + 1);
    if ( v15 <= 2 )
      lpData = 0LL;
    v20 = RegQueryValueExW(v29, ValueName, 0LL, &Type, lpData, &cbData);
    v8 = v20;
    if ( v20 == 2 )
      break;
    v14 = cbData;
    if ( v20 == 234 )
      goto LABEL_34;
    if ( v20 )
    {
      sub_18015EAA4(&stru_1802C9FB8, v20, ValueName);
LABEL_56:
      v13 = v29;
      goto LABEL_17;
    }
    if ( v24 < (unsigned __int64)cbData + 2 )
    {
LABEL_34:
      v24 = 0;
      v16 += cbData + 2;
      a4 = 0LL;
    }
    if ( Type != 1 || !cbData || (cbData & 1) != 0 )
    {
LABEL_55:
      sub_18015EAA4(&stru_1802C9FD8, 15705, ValueName);
      v8 = 15705;
      goto LABEL_56;
    }
    if ( v20 )
    {
      v15 = v24;
    }
    else
    {
      v15 = v24;
      if ( v24 > (unsigned __int64)cbData + 2 )
      {
        if ( a4 )
        {
          if ( ((unsigned __int64)cbData >> 1) - 2 > 0x823 )
            goto LABEL_55;
          *a4 = 43;
          a4[v14 >> 1] = 0;
          a4 = (_WORD *)((char *)a4 + v14 + 2);
          v15 = -2 - v14 + v24;
          v24 = v15;
        }
        v16 += v14 + 2;
      }
    }
  }
  RegCloseKey(v29);
  v21 = i - 1;
  if ( a4 && v24 >= 2 )
    *a4 = 0;
  v22 = v16 + 2;
  if ( !v16 )
    v22 = 0;
  if ( a3 )
    *a3 = v21;
  v23 = *a2 < v22;
  *a2 = v22;
  return v23 ? 0x7A : 0;
}
