/*
 * XREFs of CheckGroupPolicyEnabled @ 0x180056D50
 * Callers:
 *     SetUserGeoNameAndIdHelper @ 0x180056A50 (SetUserGeoNameAndIdHelper.c)
 *     SetLocaleInfoW @ 0x180056C70 (SetLocaleInfoW.c)
 *     NlsCheckPolicy @ 0x1801338D0 (NlsCheckPolicy.c)
 * Callees:
 *     OpenRegKey @ 0x18005C0E0 (OpenRegKey.c)
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     QueryRegValue @ 0x1800B6130 (QueryRegValue.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  wchar_t *v4; // rcx
  int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // r8
  wchar_t v8; // ax
  wchar_t *v9; // rax
  bool v10; // zf
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD DestinationString[3]; // [rsp+40h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t pszDest[512]; // [rsp+88h] [rbp-80h] BYREF
  char v16; // [rsp+488h] [rbp+380h] BYREF

  v2 = 0;
  DestinationString[0] = &v16;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v4 = pszDest;
  v5 = 0;
  v6 = 0;
  *(_OWORD *)&DestinationString[1] = 0LL;
  v7 = 512LL;
  do
  {
    if ( v7 == -2147483134 )
      break;
    v8 = *(wchar_t *)((char *)v4 + (char *)L"\\Registry\\Machine\\" - (char *)pszDest);
    if ( !v8 )
      break;
    *v4++ = v8;
    --v7;
  }
  while ( v7 );
  v9 = v4 - 1;
  if ( v7 )
    v9 = v4;
  *v9 = 0;
  if ( v7 && StringCchCatW(pszDest, 0x200uLL, L"Software\\Policies\\Microsoft\\Control Panel\\International") >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], pszDest);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
    {
      if ( (int)QueryRegValue(KeyHandle, 4, 0LL) >= 0 )
      {
        v5 = 1;
        v6 = *(_DWORD *)(*(unsigned int *)(DestinationString[0] + 8LL) + DestinationString[0]);
      }
      NtClose(KeyHandle);
    }
    KeyHandle = 0LL;
  }
  if ( !a2 )
    goto LABEL_14;
  if ( !v5 || (v10 = v6 == 1, v6 > 1) )
  {
    if ( (int)OpenRegKey(&KeyHandle, 0) >= 0 )
    {
      if ( (int)QueryRegValue(KeyHandle, 4, 0LL) >= 0 )
        v6 = *(_DWORD *)(*(unsigned int *)(DestinationString[0] + 8LL) + DestinationString[0]);
      NtClose(KeyHandle);
    }
LABEL_14:
    v10 = v6 == 1;
  }
  LOBYTE(v2) = v10;
  return v2;
}
