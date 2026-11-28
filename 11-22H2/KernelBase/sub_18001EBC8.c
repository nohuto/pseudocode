/*
 * XREFs of sub_18001EBC8 @ 0x18001EBC8
 * Callers:
 *     GetUserGeoID @ 0x18001EB40 (GetUserGeoID.c)
 *     GetUserDefaultGeoName @ 0x180089D90 (GetUserDefaultGeoName.c)
 * Callees:
 *     sub_18001F2F4 @ 0x18001F2F4 (sub_18001F2F4.c)
 *     sub_18003A50C @ 0x18003A50C (sub_18003A50C.c)
 *     sub_1800406EC @ 0x1800406EC (sub_1800406EC.c)
 *     sub_18007612C @ 0x18007612C (sub_18007612C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18014BD58 @ 0x18014BD58 (sub_18014BD58.c)
 *     sub_18014C098 @ 0x18014C098 (sub_18014C098.c)
 */

__int64 sub_18001EBC8()
{
  int v0; // eax
  NTSTATUS v1; // eax
  __int64 v2; // r8
  WCHAR *v3; // rax
  __int64 v4; // r9
  WCHAR *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  char *v8; // r8
  WCHAR v9; // r9
  WCHAR *v10; // rax
  NTSTATUS v11; // ebx
  HANDLE v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rsi
  NTSTATUS v15; // eax
  int v16; // r8d
  _WORD *v17; // rdi
  __int64 v18; // rax
  int v20; // eax
  unsigned int v21; // eax
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD KeyValueInformation[136]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+2B8h] [rbp+1B0h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  v0 = sub_18007612C() - 1;
  if ( v0 )
  {
    v20 = v0 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
        return 0LL;
      v1 = sub_18014BD58(0x2000000u, 0LL, &KeyHandle);
    }
    else
    {
      v1 = sub_18014C098(0x2000000u, &KeyHandle);
    }
  }
  else
  {
    v1 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
  }
  if ( v1 < 0 )
    return 0LL;
  SourceString[0] = 0;
  v2 = 512LL;
  v3 = SourceString;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v2;
  }
  while ( v2 );
  v4 = (512 - v2) & -(__int64)(v2 != 0);
  if ( !v2 )
    goto LABEL_50;
  v5 = &SourceString[v4];
  v6 = 512 - v4;
  if ( 512 != v4 )
  {
    v7 = 2147483646LL;
    v8 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v5);
    do
    {
      if ( !v7 )
        break;
      v9 = *(WCHAR *)((char *)v5 + (_QWORD)v8);
      if ( !v9 )
        break;
      *v5 = v9;
      --v7;
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  v10 = v5 - 1;
  if ( v6 )
    v10 = v5;
  *v10 = 0;
  if ( !v6 )
  {
LABEL_50:
    if ( KeyHandle )
      NtClose(KeyHandle);
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
  if ( KeyHandle )
    NtClose(KeyHandle);
  v12 = Handle;
  if ( v11 < 0 )
    v12 = 0LL;
  Handle = v12;
  if ( v11 < 0 )
    return 0LL;
  v13 = 0LL;
  v14 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Name");
  memset(KeyValueInformation, 0, 0x214uLL);
  v15 = NtQueryValueKey(v12, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
  if ( KeyValueInformation[1] != 1 )
    goto LABEL_47;
  v16 = v15;
  if ( v15 >= 0
    && ((KeyValueInformation[3] & 1) != 0
     || KeyValueInformation[3] < 2u
     || *(_WORD *)((char *)KeyValueInformation
                 + 2 * ((unsigned __int64)KeyValueInformation[3] >> 1)
                 + KeyValueInformation[2]
                 - 2)) )
  {
    goto LABEL_47;
  }
  if ( v15 >= 0 )
    v16 = 0;
  if ( v16 < 0 || KeyValueInformation[3] <= 2u )
    goto LABEL_47;
  v17 = (_WORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
  v18 = sub_18001F2F4(v17);
  v13 = v18;
  if ( *v17 == 88 )
  {
    if ( v17[1] == 88 )
    {
LABEL_46:
      v14 = v18;
      v13 = 0LL;
      goto LABEL_47;
    }
  }
  else if ( *v17 == 83 && v17[1] == 74 )
  {
    goto LABEL_46;
  }
  if ( !v18 )
  {
LABEL_47:
    KeyHandle = KeyValueInformation;
    if ( (int)sub_1800406EC(Handle, 1, 0LL) >= 0 && *((_DWORD *)KeyHandle + 3) > 2u )
    {
      v21 = wtol((const wchar_t *)((char *)KeyHandle + *((unsigned int *)KeyHandle + 2)));
      v13 = sub_18003A50C(v21);
    }
  }
  if ( Handle )
    NtClose(Handle);
  if ( !v13 )
    return v14;
  return v13;
}
