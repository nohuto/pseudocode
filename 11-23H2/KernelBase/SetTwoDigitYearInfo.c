/*
 * XREFs of SetTwoDigitYearInfo @ 0x180138D08
 * Callers:
 *     SetCalendarInfoW @ 0x180137CA0 (SetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     NlsConvertIntegerToString @ 0x18003ED08 (NlsConvertIntegerToString.c)
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     SetRegValue @ 0x1800835D0 (SetRegValue.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r15
  int v7; // eax
  int v8; // eax
  NTSTATUS v9; // eax
  WCHAR *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  WCHAR *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  char *v16; // r8
  WCHAR v17; // r9
  WCHAR *v18; // rax
  NTSTATUS v19; // esi
  HANDLE v20; // rcx
  int v21; // eax
  int v22; // eax
  NTSTATUS v23; // eax
  WCHAR *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  WCHAR *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  char *v30; // r8
  WCHAR v31; // r9
  WCHAR *v32; // rax
  NTSTATUS v33; // esi
  HANDLE v34; // rcx
  int v35; // eax
  int v36; // eax
  NTSTATUS v37; // eax
  WCHAR *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  WCHAR *v41; // rcx
  __int64 v42; // rdi
  char *v43; // r12
  WCHAR v44; // ax
  WCHAR *v45; // rax
  NTSTATUS v46; // edi
  NTSTATUS v47; // eax
  HANDLE v48; // rcx
  DWORD v49; // ecx
  const WCHAR *v50; // rdx
  ULONG v51; // r9d
  ULONG v52; // esi
  NTSTATUS v53; // edi
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  int v58; // [rsp+54h] [rbp-ACh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v62; // [rsp+E0h] [rbp-20h]
  char v63[528]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v3 = 0;
  v58 = a3;
  Handle = 0LL;
  KeyHandle = 0LL;
  v6 = 2147483646LL;
  v7 = GetGlobalizationUserModelType() - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        goto LABEL_30;
      v9 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
    }
    else
    {
      v9 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
    }
  }
  else
  {
    v9 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
  }
  if ( v9 < 0 )
  {
LABEL_30:
    KeyHandle = 0LL;
    v21 = GetGlobalizationUserModelType() - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 != 1 )
          goto LABEL_102;
        v23 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v23 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    else
    {
      v23 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    if ( v23 >= 0 )
    {
      SourceString[0] = 0;
      v24 = SourceString;
      v25 = 512LL;
      do
      {
        if ( !*v24 )
          break;
        ++v24;
        --v25;
      }
      while ( v25 );
      v26 = (512 - v25) & -(__int64)(v25 != 0);
      if ( !v25 )
        goto LABEL_100;
      v27 = &SourceString[v26];
      v28 = 512 - v26;
      if ( v26 != 512 )
      {
        v29 = 2147483646LL;
        v30 = (char *)((char *)L"Control Panel\\International\\Calendars" - (char *)v27);
        do
        {
          if ( !v29 )
            break;
          v31 = *(_WORD *)&v30[(_QWORD)v27];
          if ( !v31 )
            break;
          *v27 = v31;
          --v29;
          ++v27;
          --v28;
        }
        while ( v28 );
      }
      v32 = v27 - 1;
      if ( v28 )
        v32 = v27;
      *v32 = 0;
      if ( !v28 )
        goto LABEL_100;
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition = 0;
      v33 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
      if ( v33 < 0 )
        v33 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( KeyHandle )
        NtClose(KeyHandle);
      v34 = Handle;
      if ( v33 < 0 )
        v34 = 0LL;
      Handle = v34;
      if ( v33 < 0 )
        goto LABEL_102;
      NtClose(v34);
      KeyHandle = 0LL;
      v35 = GetGlobalizationUserModelType() - 1;
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          if ( v36 != 1 )
            goto LABEL_102;
          v37 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v37 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      else
      {
        v37 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      if ( v37 < 0 )
        goto LABEL_102;
      SourceString[0] = 0;
      v38 = SourceString;
      v39 = 512LL;
      do
      {
        if ( !*v38 )
          break;
        ++v38;
        --v39;
      }
      while ( v39 );
      v40 = (512 - v39) & -(__int64)(v39 != 0);
      if ( !v39 )
        goto LABEL_100;
      v41 = &SourceString[v40];
      v42 = 512 - v40;
      if ( 512 != v40 )
      {
        v43 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v41);
        do
        {
          if ( !v6 )
            break;
          v44 = *(_WORD *)&v43[(_QWORD)v41];
          if ( !v44 )
            break;
          *v41 = v44;
          --v6;
          ++v41;
          --v42;
        }
        while ( v42 );
      }
      v45 = v41 - 1;
      if ( v42 )
        v45 = v41;
      *v45 = 0;
      if ( !v42 )
      {
LABEL_100:
        if ( KeyHandle )
          NtClose(KeyHandle);
        goto LABEL_102;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      Disposition = 0;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v46 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
      if ( v46 < 0 )
        v46 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( KeyHandle )
        NtClose(KeyHandle);
      v20 = Handle;
      if ( v46 < 0 )
        v20 = 0LL;
      Handle = v20;
      if ( v46 >= 0 )
        goto LABEL_82;
    }
LABEL_102:
    v49 = 1359;
    goto LABEL_103;
  }
  SourceString[0] = 0;
  v10 = SourceString;
  v11 = 512LL;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v11;
  }
  while ( v11 );
  v12 = (512 - v11) & -(__int64)(v11 != 0);
  if ( !v11 )
    goto LABEL_28;
  v13 = &SourceString[v12];
  v14 = 512 - v12;
  if ( v12 != 512 )
  {
    v15 = 2147483646LL;
    v16 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v13);
    do
    {
      if ( !v15 )
        break;
      v17 = *(_WORD *)&v16[(_QWORD)v13];
      if ( !v17 )
        break;
      *v13 = v17;
      --v15;
      ++v13;
      --v14;
    }
    while ( v14 );
  }
  v18 = v13 - 1;
  if ( v14 )
    v18 = v13;
  *v18 = 0;
  if ( !v14 )
  {
LABEL_28:
    if ( KeyHandle )
      NtClose(KeyHandle);
    goto LABEL_30;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v19 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
  if ( v19 < 0 )
    v19 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandle )
    NtClose(KeyHandle);
  v20 = Handle;
  if ( v19 < 0 )
    v20 = 0LL;
  Handle = v20;
  if ( v19 < 0 )
    goto LABEL_30;
LABEL_82:
  if ( a1 != 1 && a1 != 2 && a1 != 9 && a1 != 10 && a1 - 11 >= 2 )
  {
    v47 = NlsConvertIntegerToString(a1, 0xAu, 0, v63, 0x104u);
    v48 = Handle;
    if ( v47 )
    {
      NtClose(Handle);
      v49 = 87;
LABEL_103:
      SetLastError_0(v49);
      return 0LL;
    }
    v50 = (const WCHAR *)v63;
    v51 = 2 * v58;
    goto LABEL_96;
  }
  v52 = 2 * v58;
  v53 = SetRegValue(v20, L"1", a2, 2 * v58);
  if ( v53 >= 0 )
  {
    v53 = SetRegValue(Handle, L"2", a2, v52);
    if ( v53 >= 0 )
    {
      v53 = SetRegValue(Handle, L"9", a2, v52);
      if ( v53 >= 0 )
      {
        v53 = SetRegValue(Handle, L"10", a2, v52);
        if ( v53 >= 0 )
        {
          v53 = SetRegValue(Handle, L"11", a2, v52);
          if ( v53 >= 0 )
          {
            v48 = Handle;
            v50 = L"12";
            v51 = v52;
LABEL_96:
            v53 = SetRegValue(v48, v50, a2, v51);
          }
        }
      }
    }
  }
  if ( !v53 )
  {
    v62 = 0;
    CsrClientCallServer(SourceString, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  NtClose(Handle);
  LOBYTE(v3) = v53 == 0;
  return v3;
}
