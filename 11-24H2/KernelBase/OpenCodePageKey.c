/*
 * XREFs of OpenCodePageKey @ 0x1800C6250
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x18005CDB0 (GetCPFileNameFromRegistry.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x1800C60D8 (UnicodeOnlyLocalesAreUTF8.c)
 *     GetCodePageDLLPathName @ 0x180123D4C (GetCodePageDLLPathName.c)
 *     Internal_EnumSystemCodePages @ 0x180134720 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 OpenCodePageKey()
{
  __int64 v0; // rdx
  WCHAR *v1; // rcx
  WCHAR v2; // ax
  WCHAR *v3; // rax
  __int64 v4; // rcx
  WCHAR *v5; // rax
  __int64 v6; // r8
  WCHAR *v7; // rax
  __int64 v8; // rcx
  char *v9; // r9
  WCHAR v10; // dx
  WCHAR *v11; // rcx
  HANDLE KeyHandle; // [rsp+20h] [rbp-468h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-460h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-450h] BYREF
  WCHAR SourceString[512]; // [rsp+70h] [rbp-418h] BYREF

  if ( hCodePageKey )
    return 1LL;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  v0 = 512LL;
  v1 = SourceString;
  do
  {
    if ( v0 == -2147483134 )
      break;
    v2 = *(WCHAR *)((char *)v1
                  + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                  - (char *)SourceString);
    if ( !v2 )
      break;
    *v1++ = v2;
    --v0;
  }
  while ( v0 );
  v3 = v1 - 1;
  if ( v0 )
    v3 = v1;
  *v3 = 0;
  if ( !v0 )
    goto LABEL_22;
  v4 = 512LL;
  v5 = SourceString;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  if ( !v4 )
    goto LABEL_22;
  v6 = v4;
  v7 = &SourceString[512 - v4];
  v8 = 2147483646LL;
  v9 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v7);
  do
  {
    if ( !v8 )
      break;
    v10 = *(WCHAR *)((char *)v7 + (_QWORD)v9);
    if ( !v10 )
      break;
    *v7 = v10;
    --v8;
    ++v7;
    --v6;
  }
  while ( v6 );
  v11 = v7 - 1;
  if ( v6 )
    v11 = v7;
  *v11 = 0;
  if ( !v6 )
    goto LABEL_22;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
  {
    KeyHandle = 0LL;
LABEL_22:
    SetLastError_0(0x3F1u);
    return 0LL;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)KeyHandle, 0LL) )
    return 1LL;
  NtClose(KeyHandle);
  return 1LL;
}
