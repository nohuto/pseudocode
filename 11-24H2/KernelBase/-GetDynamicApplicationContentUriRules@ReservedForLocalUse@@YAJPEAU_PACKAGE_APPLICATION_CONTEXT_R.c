/*
 * XREFs of ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18014F4A8
 * Callers:
 *     GetPackageApplicationProperty @ 0x180116200 (GetPackageApplicationProperty.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800FDDF8 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 *     ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z @ 0x18014F1F4 (-EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z.c)
 *     ?SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z @ 0x18014F96C (-SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDynamicApplicationContentUriRules(
        ReservedForLocalUse *this,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int *v5; // rsi
  int v8; // r15d
  LSTATUS v9; // eax
  const unsigned __int16 *v10; // r9
  unsigned int v11; // edi
  const WCHAR *v12; // r8
  unsigned int v13; // eax
  const unsigned __int16 *v14; // r9
  HKEY v15; // rcx
  HKEY v16; // rcx
  unsigned int v17; // r13d
  unsigned int i; // r12d
  DWORD v19; // eax
  BYTE *lpData; // rax
  unsigned int v21; // eax
  unsigned int v22; // r12d
  unsigned int v23; // ecx
  bool v24; // cf
  DWORD cbData; // [rsp+30h] [rbp-40h] BYREF
  DWORD Type; // [rsp+34h] [rbp-3Ch] BYREF
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-30h] BYREF
  HKEY v29; // [rsp+48h] [rbp-28h] BYREF
  WCHAR ValueName[12]; // [rsp+50h] [rbp-20h] BYREF

  v5 = (unsigned int *)a3;
  if ( (*((_BYTE *)this + 7) & 1) == 0 )
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v5, (unsigned int *)a3);
  v8 = 0;
  hKey = 0LL;
  v9 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications",
         0,
         0x20019u,
         (PHANDLE)&hKey,
         0LL);
  v11 = v9;
  if ( v9 == 2 )
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v5, (unsigned int *)a3);
  if ( v9 )
  {
    v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications";
LABEL_6:
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v11,
      v12,
      v10);
    return v11;
  }
  *(_DWORD *)Data = 0;
  Type = 0;
  cbData = 4;
  v13 = RegQueryValueExW(hKey, L"EnableDynamicContentUriRules", 0LL, &Type, Data, &cbData);
  v11 = v13;
  if ( v13 == 2 )
  {
    v15 = hKey;
LABEL_10:
    RegCloseKey(v15);
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v5, (unsigned int *)a3);
  }
  if ( v13 )
  {
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v13,
      L"EnableDynamicContentUriRules",
      v14);
    goto LABEL_15;
  }
  if ( Type != 4 )
  {
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)0x3D59,
      L"EnableDynamicContentUriRules",
      v14);
    v11 = 15705;
LABEL_15:
    v16 = hKey;
LABEL_16:
    RegCloseKey(v16);
    return v11;
  }
  v15 = hKey;
  if ( !*(_DWORD *)Data )
    goto LABEL_10;
  v29 = 0LL;
  v11 = RegOpenKeyExInternalW(hKey, L"ContentUriRules", 0, 0x20019u, (PHANDLE)&v29, 0LL);
  RegCloseKey(hKey);
  if ( v11 == 2 )
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v5, (unsigned int *)a3);
  if ( v11 )
  {
    v12 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications\\ContentUriRules";
    goto LABEL_6;
  }
  v17 = *(_DWORD *)a2;
  for ( i = 1; i <= 0x64; ++i )
  {
    Common::UInt32::Encode(i, ValueName, a3, &cbData);
    v19 = v17 - 2;
    if ( v17 <= 2 )
      v19 = 0;
    cbData = v19;
    lpData = (BYTE *)a4 + 2;
    if ( v17 <= 2 )
      lpData = 0LL;
    v21 = RegQueryValueExW(v29, ValueName, 0LL, &Type, lpData, &cbData);
    v11 = v21;
    if ( v21 == 2 )
      break;
    a3 = cbData;
    if ( v21 == 234 )
      goto LABEL_31;
    if ( v21 )
    {
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesReadFailed,
        (const struct _EVENT_DESCRIPTOR *)v21,
        ValueName,
        0LL);
LABEL_44:
      v16 = v29;
      goto LABEL_16;
    }
    if ( v17 < (unsigned __int64)cbData + 2 )
    {
LABEL_31:
      a4 = 0LL;
      v8 += cbData + 2;
      v17 = 0;
    }
    if ( Type != 1 || !cbData || (cbData & 1) != 0 )
    {
LABEL_43:
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesInvalid,
        (const struct _EVENT_DESCRIPTOR *)0x3D59,
        ValueName,
        0LL);
      v11 = 15705;
      goto LABEL_44;
    }
    if ( !v21 && v17 > (unsigned __int64)cbData + 2 )
    {
      if ( a4 )
      {
        if ( ((unsigned __int64)cbData >> 1) - 2 > 0x823 )
          goto LABEL_43;
        *(_WORD *)a4 = 43;
        *((_WORD *)a4 + ((unsigned __int64)a3 >> 1)) = 0;
        a4 = (unsigned int *)((char *)a4 + a3 + 2);
        v17 += -2 - a3;
      }
      v8 += a3 + 2;
    }
  }
  RegCloseKey(v29);
  v22 = i - 1;
  if ( a4 && v17 >= 2 )
    *(_WORD *)a4 = 0;
  v23 = v8 + 2;
  if ( !v8 )
    v23 = 0;
  if ( v5 )
    *v5 = v22;
  v24 = *(_DWORD *)a2 < v23;
  *(_DWORD *)a2 = v23;
  return v24 ? 0x7A : 0;
}
