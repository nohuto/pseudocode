/*
 * XREFs of CheckGroupPolicyEnabled @ 0x180135C10
 * Callers:
 *     NlsCheckPolicy @ 0x180137290 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x180138C30 (SetLocaleInfoW.c)
 *     SetUserGeoNameAndIdHelper @ 0x180142E38 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x1800405DC (QueryRegValue.c)
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(const WCHAR *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // r14d
  unsigned int v5; // esi
  __int64 v6; // r15
  __int64 v7; // rdx
  WCHAR *v8; // rax
  __int64 v9; // r8
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  WCHAR v14; // r8
  WCHAR *v15; // rax
  bool v16; // zf
  int v17; // eax
  int v18; // eax
  NTSTATUS v19; // eax
  WCHAR *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  WCHAR *v23; // rcx
  __int64 v24; // rdi
  char *v25; // r13
  WCHAR v26; // ax
  WCHAR *v27; // rax
  NTSTATUS v28; // edi
  HANDLE v29; // rcx
  HANDLE v30; // rcx
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  char *v33; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *v35; // [rsp+58h] [rbp-B0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING v37; // [rsp+98h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+A8h] [rbp-60h] BYREF
  char v39; // [rsp+4A8h] [rbp+3A0h] BYREF

  v2 = 0;
  v35 = a1;
  KeyHandle = 0LL;
  v33 = &v39;
  v4 = 0;
  v5 = 0;
  v6 = 2147483646LL;
  if ( (int)StringCchCopyW((char *)SourceString, 512LL, (char *)L"\\Registry\\Machine\\") >= 0 )
  {
    v7 = 512LL;
    v8 = SourceString;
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
      v10 = &SourceString[v9];
      v11 = 512 - v9;
      if ( v9 != 512 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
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
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
        {
          if ( (int)QueryRegValue(KeyHandle, v35, (void **)&v33, 0x214u, 4, 0LL) >= 0 )
          {
            v4 = 1;
            v5 = *(_DWORD *)&v33[*((unsigned int *)v33 + 2)];
          }
          NtClose(KeyHandle);
        }
        KeyHandle = 0LL;
      }
    }
  }
  if ( !a2 )
    goto LABEL_51;
  if ( !v4 || (v16 = v5 == 1, v5 > 1) )
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    v17 = GetGlobalizationUserModelType() - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
          goto LABEL_51;
        v19 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, (PHANDLE)&DestinationString);
      }
      else
      {
        v19 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, (PHANDLE)&DestinationString);
      }
    }
    else
    {
      v19 = RtlOpenCurrentUser(0x2000000u, (PHANDLE)&DestinationString);
    }
    if ( v19 >= 0 )
    {
      SourceString[0] = 0;
      v20 = SourceString;
      v21 = 512LL;
      do
      {
        if ( !*v20 )
          break;
        ++v20;
        --v21;
      }
      while ( v21 );
      v22 = (512 - v21) & -(__int64)(v21 != 0);
      if ( v21 )
      {
        v23 = &SourceString[v22];
        v24 = 512 - v22;
        if ( 512 != v22 )
        {
          v25 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v23);
          do
          {
            if ( !v6 )
              break;
            v26 = *(_WORD *)&v25[(_QWORD)v23];
            if ( !v26 )
              break;
            *v23 = v26;
            --v6;
            ++v23;
            --v24;
          }
          while ( v24 );
        }
        v27 = v23 - 1;
        if ( v24 )
          v27 = v23;
        *v27 = 0;
        if ( v24 )
        {
          RtlInitUnicodeString(&v37, SourceString);
          ObjectAttributes.RootDirectory = *(HANDLE *)&DestinationString.Length;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v37;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v28 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
          if ( *(_QWORD *)&DestinationString.Length )
            NtClose(*(HANDLE *)&DestinationString.Length);
          v29 = KeyHandle;
          if ( v28 < 0 )
            v29 = 0LL;
          KeyHandle = v29;
          if ( v28 < 0 )
            goto LABEL_51;
          if ( (int)QueryRegValue(v29, v35, (void **)&v33, 0x214u, 4, 0LL) >= 0 )
            v5 = *(_DWORD *)&v33[*((unsigned int *)v33 + 2)];
          v30 = KeyHandle;
          goto LABEL_50;
        }
      }
      v30 = *(HANDLE *)&DestinationString.Length;
      if ( *(_QWORD *)&DestinationString.Length )
LABEL_50:
        NtClose(v30);
    }
LABEL_51:
    v16 = v5 == 1;
  }
  LOBYTE(v2) = v16;
  return v2;
}
