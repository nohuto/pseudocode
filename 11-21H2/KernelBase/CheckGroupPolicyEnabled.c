/*
 * XREFs of CheckGroupPolicyEnabled @ 0x180103150
 * Callers:
 *     NlsCheckPolicy @ 0x1801047A0 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x180105F90 (SetLocaleInfoW.c)
 *     SetUserGeoNameAndIdHelper @ 0x1801101F8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     QueryRegValue @ 0x180039860 (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800399F0 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(const WCHAR *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // r15d
  unsigned int v5; // esi
  __int64 v6; // r14
  __int64 v7; // rdx
  wchar_t *v8; // rax
  __int64 v9; // r8
  wchar_t *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  wchar_t v14; // r8
  wchar_t *v15; // rax
  bool v16; // zf
  wchar_t *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  wchar_t *v20; // rcx
  __int64 v21; // rdi
  char *v22; // r12
  wchar_t v23; // ax
  wchar_t *v24; // rax
  NTSTATUS v25; // edi
  HANDLE v26; // rcx
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  char *v29; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *v31; // [rsp+58h] [rbp-B0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  _UNICODE_STRING v33; // [rsp+90h] [rbp-78h] BYREF
  wchar_t pszDest[512]; // [rsp+A8h] [rbp-60h] BYREF
  char v35; // [rsp+4A8h] [rbp+3A0h] BYREF

  v2 = 0;
  v31 = a1;
  KeyHandle = 0LL;
  v29 = &v35;
  v4 = 0;
  v5 = 0;
  v6 = 2147483646LL;
  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\") >= 0 )
  {
    v7 = 512LL;
    v8 = pszDest;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = (512 - v7) & -(__int64)(v7 != 0);
    if ( v7 )
    {
      v10 = &pszDest[v9];
      v11 = 512 - v9;
      if ( v9 != 512 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(wchar_t *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      *v15 = 0;
      if ( v11 )
      {
        RtlInitUnicodeString(&DestinationString, pszDest);
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
        {
          if ( (int)QueryRegValue(KeyHandle, v31, (void **)&v29, 0x214u, 4, 0LL) >= 0 )
          {
            v4 = 1;
            v5 = *(_DWORD *)&v29[*((unsigned int *)v29 + 2)];
          }
          NtClose(KeyHandle);
        }
        KeyHandle = 0LL;
      }
    }
  }
  if ( !a2 )
    goto LABEL_43;
  if ( !v4 || (v16 = v5 == 1, v5 > 1) )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, (PHANDLE)&DestinationString) >= 0 )
    {
      pszDest[0] = 0;
      v17 = pszDest;
      v18 = 512LL;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v18;
      }
      while ( v18 );
      v19 = (512 - v18) & -(__int64)(v18 != 0);
      if ( v18 )
      {
        v20 = &pszDest[v19];
        v21 = 512 - v19;
        if ( 512 != v19 )
        {
          v22 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v20);
          do
          {
            if ( !v6 )
              break;
            v23 = *(wchar_t *)((char *)v20 + (_QWORD)v22);
            if ( !v23 )
              break;
            *v20 = v23;
            --v6;
            ++v20;
            --v21;
          }
          while ( v21 );
        }
        v24 = v20 - 1;
        if ( v21 )
          v24 = v20;
        *v24 = 0;
        if ( v21 )
        {
          RtlInitUnicodeString(&v33, pszDest);
          ObjectAttributes.RootDirectory = *(HANDLE *)&DestinationString.Length;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v33;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v25 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
          if ( *(_QWORD *)&DestinationString.Length )
            NtClose(*(HANDLE *)&DestinationString.Length);
          if ( v25 < 0 )
            goto LABEL_43;
          if ( (int)QueryRegValue(KeyHandle, v31, (void **)&v29, 0x214u, 4, 0LL) >= 0 )
            v5 = *(_DWORD *)&v29[*((unsigned int *)v29 + 2)];
          v26 = KeyHandle;
          goto LABEL_42;
        }
      }
      v26 = *(HANDLE *)&DestinationString.Length;
      if ( *(_QWORD *)&DestinationString.Length )
LABEL_42:
        NtClose(v26);
    }
LABEL_43:
    v16 = v5 == 1;
  }
  LOBYTE(v2) = v16;
  return v2;
}
