/*
 * XREFs of ?GetStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x1800CDD76
 * Callers:
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18000A64C (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012D0C8 (-UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18000B6B8 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18000B77C (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18000C008 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x18012C68C (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUserInAppxMiniRepository(
        ARI::Internal *this,
        char *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  NTSTATUS v8; // eax
  unsigned int v9; // esi
  int v10; // r9d
  HKEY v11; // rsi
  __int64 v12; // rcx
  WCHAR *v13; // r8
  WCHAR v14; // ax
  WCHAR *v15; // rax
  NTSTATUS v16; // r15d
  ULONG v17; // ebx
  __int64 v18; // r8
  unsigned __int16 *v20; // rdx
  unsigned int v21; // r15d
  const unsigned __int16 *v22; // r8
  LSTATUS Value; // eax
  HKEY v24; // rcx
  int v25; // eax
  unsigned __int16 *Type; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData[2]; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v28; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[232]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = Common::Security::NtSidToString(this, (PWCH *)cbData, &Type, a4);
  if ( v8 >= 0 )
  {
    v9 = RegOpenKeyExInternalW(HKEY_USERS, *(PCWSTR *)cbData, 0, 0x20019u, hKey, 0LL);
    Common::Security::NtFreeUserSidString(*(PCWSTR *)cbData, v20);
    if ( v9 )
      goto LABEL_13;
  }
  else
  {
    v9 = RtlNtStatusToDosErrorNoTeb(v8);
    if ( v9 )
      goto LABEL_13;
  }
  v11 = hKey[0];
  v12 = 231LL;
  v13 = SourceString;
  do
  {
    if ( v12 == -2147483415 )
      break;
    v14 = *(WCHAR *)((char *)v13
                   + (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\"
                              "Repository\\Packages\\"
                   - (char *)SourceString);
    if ( !v14 )
      break;
    *v13++ = v14;
    --v12;
  }
  while ( v12 );
  v15 = v13 - 1;
  if ( v12 )
    v15 = v13;
  *v15 = 0;
  v16 = RtlStringCchCatW(SourceString, 231LL, a2);
  if ( v16 < 0 )
  {
    RegCloseKey(v11);
    v17 = RtlNtStatusToDosErrorNoTeb(v16);
    v18 = v17;
LABEL_11:
    ARI::Internal::EtwGetPackageStatusForUserError(
      (ARI::Internal *)a2,
      (const unsigned __int16 *)this,
      (void *)v18,
      v10);
    return v17;
  }
  v21 = RegOpenKeyExInternalW(v11, SourceString, 0, a4 != 0LL ? 131355 : 131353, &v28, 0LL);
  RegCloseKey(v11);
  if ( !v21 )
  {
    cbData[0] = 4;
    Value = RegQueryValueExW(v28, L"PackageStatus", 0LL, (LPDWORD)&Type, Data, cbData);
    v24 = v28;
    v9 = Value;
    if ( !a4 )
    {
      RegCloseKey(v28);
      v24 = 0LL;
      v28 = 0LL;
    }
    if ( v9 == 2 )
    {
      v25 = 0;
    }
    else
    {
      if ( v9 )
      {
        if ( a4 )
          RegCloseKey(v24);
        goto LABEL_13;
      }
      if ( (_DWORD)Type != 4 )
      {
        if ( a4 )
          RegCloseKey(v24);
        v17 = 15701;
        v18 = 15701LL;
        goto LABEL_11;
      }
      v25 = *(_DWORD *)Data;
    }
    *(_DWORD *)a3 = v25;
    if ( a4 )
      *(_QWORD *)a4 = v24;
    return 0LL;
  }
  v9 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v21, (const WCHAR *)a2, v22);
  if ( v9 != 1168 )
  {
LABEL_13:
    ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, (const unsigned __int16 *)this, (void *)v9, v10);
    return v9;
  }
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *(_QWORD *)a4 = 0LL;
  return 0LL;
}
