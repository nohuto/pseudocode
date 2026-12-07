/*
 * XREFs of ?HampUsageInfoRegistrySaveAppLaunched@@YAJPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampPkgCommitAppsUsageInfo@@YAXPEAU_HAM_PACKAGE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?HampSystemSetValue@@YAJPEAUHKEY__@@PEBGKPEAXK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall HampUsageInfoRegistrySaveAppLaunched(struct _HAM_PACKAGE *a1)
{
  HKEY v2; // rdi
  int v3; // ebx
  WCHAR *v4; // rax
  __int64 v5; // rcx
  WCHAR *v6; // rax
  __int64 v7; // r8
  char *v8; // r9
  WCHAR v9; // dx
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  BYTE Data[8]; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 *v22; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-88h] BYREF
  WCHAR SubKey[288]; // [rsp+90h] [rbp-70h] BYREF

  phkResult = 0LL;
  *(_QWORD *)&UnicodeString.Length = 37486592LL;
  hKey = 0LL;
  UnicodeString.Buffer = SubKey;
  v2 = 0LL;
  v3 = RtlConvertSidToUnicodeString(&UnicodeString, (char *)a1 + 228, 0);
  if ( v3 < 0 )
  {
    goto LABEL_28;
  }
  v4 = SubKey;
  v5 = 286LL;
  while ( *v4 )
  {
    ++v4;
    if ( !--v5 )
    {
      v3 = -1073741811;
      goto LABEL_28;
    }
  }
  v3 = 0;
  v6 = &SubKey[286 - v5];
  v7 = 98LL;
  v8 = (char *)((char *)L"\\SOFTWARE\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData"
              - (char *)v6);
  while ( v7 )
  {
    v9 = *(WCHAR *)((char *)v6 + (_QWORD)v8);
    if ( !v9 )
    {
      break;
    }
    *v6 = v9;
    --v7;
    ++v6;
    if ( !--v5 )
    {
      --v6;
      v3 = -2147483643;
      break;
    }
  }
  *v6 = 0;
  if ( v3 < 0 )
  {
    goto LABEL_28;
  }
  v10 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0LL, 0, 4u, 0LL, &hKey, 0LL);
  v3 = v10;
  if ( v10 > 0 )
  {
    v3 = (unsigned __int16)v10 | 0xC0070000;
  }
  if ( v3 < 0 )
  {
LABEL_28:
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
LABEL_32:
    if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
    {
      v21 = v3;
      v22 = (unsigned __int16 *)((char *)a1 + 96);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v14,
        byte_1800C0126,
        v15,
        v16,
        &v22,
        (__int64)&v21);
    }
    goto LABEL_22;
  }
  v2 = hKey;
  hKey = 0LL;
  v11 = RegCreateKeyExW(v2, (LPCWSTR)a1 + 48, 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, 0LL);
  v3 = v11;
  if ( v11 > 0 )
  {
    v3 = (unsigned __int16)v11 | 0xC0070000;
  }
  if ( v3 < 0 )
  {
    goto LABEL_32;
  }
  cbData = 4;
  v12 = RegQueryValueExW(phkResult, L"WasEverActivated", 0LL, 0LL, Data, &cbData);
  v3 = v12;
  if ( v12 > 0 )
  {
    v3 = (unsigned __int16)v12 | 0xC0070000;
  }
  if ( v3 < 0 || *(_DWORD *)Data != 1 )
  {
    *(_DWORD *)Data = 1;
    v3 = HampSystemSetValue(phkResult, L"WasEverActivated", 4u, Data, 4u);
    if ( v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_22;
    }
    goto LABEL_32;
  }
LABEL_22:
  if ( v2 )
  {
    RegCloseKey(v2);
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
  }
  return (unsigned int)v3;
}
