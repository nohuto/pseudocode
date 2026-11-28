/*
 * XREFs of SetTwoDigitYearInfo @ 0x180106068
 * Callers:
 *     SetCalendarInfoW @ 0x180105170 (SetCalendarInfoW.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800363A4 (NlsConvertIntegerToString.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800399F0 (OpenGlobalizationUserSettingsKey.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     SetRegValue @ 0x18007E444 (SetRegValue.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r12
  WCHAR *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  WCHAR v14; // r9
  WCHAR *v15; // rax
  NTSTATUS v16; // esi
  WCHAR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  char *v23; // r8
  WCHAR v24; // r9
  WCHAR *v25; // rax
  NTSTATUS v26; // esi
  WCHAR *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  WCHAR *v30; // rcx
  __int64 v31; // rdi
  char *v32; // r13
  WCHAR v33; // ax
  WCHAR *v34; // rax
  NTSTATUS v35; // edi
  ULONG v36; // esi
  NTSTATUS v37; // edi
  ULONG v38; // r9d
  const WCHAR *v39; // rdx
  DWORD v40; // ecx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+54h] [rbp-ACh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v49; // [rsp+E0h] [rbp-20h]
  wchar_t v50[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v45 = a3;
  v5 = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  v6 = 2147483646LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) >= 0 )
  {
    SourceString[0] = 0;
    v7 = SourceString;
    v8 = 512LL;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v8;
    }
    while ( v8 );
    v9 = (512 - v8) & -(__int64)(v8 != 0);
    if ( !v8 )
      goto LABEL_20;
    v10 = &SourceString[v9];
    v11 = 512 - v9;
    if ( v9 != 512 )
    {
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(_WORD *)&v13[(_QWORD)v10];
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
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition = 0;
      v16 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
      if ( v16 < 0 )
        v16 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( Handle )
        NtClose(Handle);
      if ( v16 >= 0 )
        goto LABEL_59;
      KeyHandle = 0LL;
    }
    else
    {
LABEL_20:
      if ( Handle )
        NtClose(Handle);
    }
  }
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) < 0 )
  {
LABEL_77:
    v40 = 1359;
    goto LABEL_78;
  }
  SourceString[0] = 0;
  v17 = SourceString;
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
  if ( !v18 )
    goto LABEL_75;
  v20 = &SourceString[v19];
  v21 = 512 - v19;
  if ( v19 != 512 )
  {
    v22 = 2147483646LL;
    v23 = (char *)((char *)L"Control Panel\\International\\Calendars" - (char *)v20);
    do
    {
      if ( !v22 )
        break;
      v24 = *(_WORD *)&v23[(_QWORD)v20];
      if ( !v24 )
        break;
      *v20 = v24;
      --v22;
      ++v20;
      --v21;
    }
    while ( v21 );
  }
  v25 = v20 - 1;
  if ( v21 )
    v25 = v20;
  *v25 = 0;
  if ( !v21 )
    goto LABEL_75;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v26 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v26 < 0 )
    v26 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Handle )
    NtClose(Handle);
  if ( v26 < 0 )
    goto LABEL_40;
  NtClose(KeyHandle);
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) < 0 )
    goto LABEL_77;
  SourceString[0] = 0;
  v27 = SourceString;
  v28 = 512LL;
  do
  {
    if ( !*v27 )
      break;
    ++v27;
    --v28;
  }
  while ( v28 );
  v29 = (512 - v28) & -(__int64)(v28 != 0);
  if ( !v28 )
    goto LABEL_75;
  v30 = &SourceString[v29];
  v31 = 512 - v29;
  if ( 512 != v29 )
  {
    v32 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v30);
    do
    {
      if ( !v6 )
        break;
      v33 = *(_WORD *)&v32[(_QWORD)v30];
      if ( !v33 )
        break;
      *v30 = v33;
      --v6;
      ++v30;
      --v31;
    }
    while ( v31 );
  }
  v34 = v30 - 1;
  if ( v31 )
    v34 = v30;
  *v34 = 0;
  if ( !v31 )
  {
LABEL_75:
    if ( Handle )
      NtClose(Handle);
    goto LABEL_77;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  Disposition = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v35 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v35 < 0 )
    v35 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Handle )
    NtClose(Handle);
  if ( v35 < 0 )
  {
LABEL_40:
    KeyHandle = 0LL;
    goto LABEL_77;
  }
LABEL_59:
  if ( !a1 || a1 > 2 && a1 - 9 > 3 )
  {
    if ( NlsConvertIntegerToString(a1, 0xAu, 0, v50, 0x104u) )
    {
      NtClose(KeyHandle);
      v40 = 87;
LABEL_78:
      SetLastError_0(v40);
      return 0LL;
    }
    v39 = v50;
    v38 = 2 * v45;
    goto LABEL_71;
  }
  v36 = 2 * v45;
  v37 = SetRegValue(KeyHandle, L"1", a2, 2 * v45);
  if ( v37 >= 0 )
  {
    v37 = SetRegValue(KeyHandle, L"2", a2, v36);
    if ( v37 >= 0 )
    {
      v37 = SetRegValue(KeyHandle, L"9", a2, v36);
      if ( v37 >= 0 )
      {
        v37 = SetRegValue(KeyHandle, L"10", a2, v36);
        if ( v37 >= 0 )
        {
          v37 = SetRegValue(KeyHandle, L"11", a2, v36);
          if ( v37 >= 0 )
          {
            v38 = v36;
            v39 = L"12";
LABEL_71:
            v37 = SetRegValue(KeyHandle, v39, a2, v38);
          }
        }
      }
    }
  }
  if ( !v37 )
  {
    v49 = 0;
    CsrClientCallServer(SourceString, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  NtClose(KeyHandle);
  LOBYTE(v5) = v37 == 0;
  return v5;
}
