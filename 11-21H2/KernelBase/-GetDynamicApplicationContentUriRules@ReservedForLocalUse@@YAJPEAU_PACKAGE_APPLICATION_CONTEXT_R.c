/*
 * XREFs of ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180128BA8
 * Callers:
 *     GetPackageApplicationProperty @ 0x180086010 (GetPackageApplicationProperty.c)
 * Callees:
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800157B8 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z @ 0x180128AD4 (-EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDynamicApplicationContentUriRules(
        ReservedForLocalUse *this,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  LSTATUS v8; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // r14d
  const WCHAR *v11; // r8
  unsigned int v12; // eax
  const unsigned __int16 *v13; // r9
  HKEY v14; // rcx
  HKEY v15; // rcx
  unsigned __int64 v16; // r8
  unsigned int v17; // r14d
  int v18; // r15d
  unsigned int i; // r12d
  DWORD v20; // eax
  BYTE *lpData; // rax
  unsigned int v22; // eax
  const unsigned __int16 *v23; // r9
  unsigned int v24; // r12d
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // [rsp+30h] [rbp-50h]
  DWORD cbData; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD Type; // [rsp+38h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-38h] BYREF
  HKEY v32; // [rsp+50h] [rbp-30h] BYREF
  WCHAR ValueName[12]; // [rsp+58h] [rbp-28h] BYREF

  if ( (*((_BYTE *)this + 7) & 1) == 0 )
  {
    *(_DWORD *)a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  v8 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications",
         0,
         0x20019u,
         &hKey,
         0LL);
  v10 = v8;
  if ( v8 == 2 )
    goto LABEL_21;
  if ( !v8 )
  {
    cbData = 4;
    v12 = RegQueryValueExW(hKey, L"EnableDynamicContentUriRules", 0LL, &Type, Data, &cbData);
    v10 = v12;
    if ( v12 == 2 )
    {
      v14 = hKey;
LABEL_19:
      RegCloseKey(v14);
      goto LABEL_21;
    }
    if ( v12 )
    {
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesReadFailed,
        (const struct _EVENT_DESCRIPTOR *)v12,
        L"EnableDynamicContentUriRules",
        v13);
      goto LABEL_16;
    }
    if ( Type != 4 )
    {
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesReadFailed,
        (const struct _EVENT_DESCRIPTOR *)0x3D59,
        L"EnableDynamicContentUriRules",
        v13);
      v10 = 15705;
LABEL_16:
      v15 = hKey;
LABEL_17:
      RegCloseKey(v15);
      return v10;
    }
    v14 = hKey;
    if ( !*(_DWORD *)Data )
      goto LABEL_19;
    v10 = RegOpenKeyExInternalW(hKey, L"ContentUriRules", 0, 0x20019u, &v32, 0LL);
    RegCloseKey(hKey);
    if ( v10 != 2 )
    {
      if ( !v10 )
      {
        v17 = *(_DWORD *)a2;
        v18 = 0;
        v27 = *(_DWORD *)a2;
        for ( i = 1; i <= 0x64; ++i )
        {
          Common::UInt32::Encode(i, ValueName, v16, &cbData);
          v20 = v17 - 2;
          if ( v17 <= 2 )
            v20 = 0;
          cbData = v20;
          lpData = (BYTE *)a4 + 2;
          if ( v17 <= 2 )
            lpData = 0LL;
          v22 = RegQueryValueExW(v32, ValueName, 0LL, &Type, lpData, &cbData);
          v10 = v22;
          if ( v22 == 2 )
            break;
          v16 = cbData;
          if ( v22 == 234 )
            goto LABEL_34;
          if ( v22 )
          {
            ReservedForLocalUse::EtwDynamicPropertiesError(
              &AppModelDynamicPropertiesReadFailed,
              (const struct _EVENT_DESCRIPTOR *)v22,
              ValueName,
              v23);
LABEL_57:
            v15 = v32;
            goto LABEL_17;
          }
          if ( v27 < (unsigned __int64)cbData + 2 )
          {
LABEL_34:
            v27 = 0;
            v18 += cbData + 2;
            a4 = 0LL;
          }
          if ( Type != 1 || !cbData || (cbData & 1) != 0 )
          {
LABEL_56:
            ReservedForLocalUse::EtwDynamicPropertiesError(
              &AppModelDynamicPropertiesInvalid,
              (const struct _EVENT_DESCRIPTOR *)0x3D59,
              ValueName,
              v23);
            v10 = 15705;
            goto LABEL_57;
          }
          if ( v22 )
          {
            v17 = v27;
          }
          else
          {
            v17 = v27;
            if ( v27 > (unsigned __int64)cbData + 2 )
            {
              if ( a4 )
              {
                if ( ((unsigned __int64)cbData >> 1) - 2 > 0x823 )
                  goto LABEL_56;
                *(_WORD *)a4 = 43;
                *((_WORD *)a4 + (v16 >> 1)) = 0;
                a4 = (unsigned int *)((char *)a4 + v16 + 2);
                v17 = -2 - v16 + v27;
                v27 = v17;
              }
              v18 += v16 + 2;
            }
          }
        }
        RegCloseKey(v32);
        v24 = i - 1;
        if ( a4 && v27 >= 2 )
          *(_WORD *)a4 = 0;
        v25 = v18 + 2;
        if ( !v18 )
          v25 = 0;
        if ( a3 )
          *a3 = v24;
        v26 = *(_DWORD *)a2;
        *(_DWORD *)a2 = v25;
        if ( v26 < v25 )
          return 122LL;
        return 0LL;
      }
      v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications\\ContentUriRules";
      goto LABEL_8;
    }
LABEL_21:
    *(_DWORD *)a2 = 0;
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
  v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications";
LABEL_8:
  ReservedForLocalUse::EtwDynamicPropertiesError(
    &AppModelDynamicPropertiesReadFailed,
    (const struct _EVENT_DESCRIPTOR *)v10,
    v11,
    v9);
  return v10;
}
