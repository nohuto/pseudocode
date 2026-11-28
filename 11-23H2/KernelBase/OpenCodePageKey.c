/*
 * XREFs of OpenCodePageKey @ 0x180084264
 * Callers:
 *     UnicodeOnlyLocalesAreUTF8 @ 0x1800840A4 (UnicodeOnlyLocalesAreUTF8.c)
 *     GetCPFileNameFromRegistry @ 0x180084180 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumSystemCodePages @ 0x180139FB0 (Internal_EnumSystemCodePages.c)
 *     GetMacCodePage @ 0x18013DAAC (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x180141508 (GetCodePageDLLPathName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 OpenCodePageKey()
{
  __int64 v1; // rdx
  WCHAR *v2; // rax
  __int64 v3; // r8
  WCHAR *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  char *v7; // rdx
  WCHAR v8; // r8
  WCHAR *v9; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SourceString[512]; // [rsp+70h] [rbp-90h] BYREF

  if ( hCodePageKey )
    return 1LL;
  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v1 = 512LL;
    v2 = SourceString;
    do
    {
      if ( !*v2 )
        break;
      ++v2;
      --v1;
    }
    while ( v1 );
    v3 = (512 - v1) & -(__int64)(v1 != 0);
    if ( v1 )
    {
      v4 = &SourceString[v3];
      v5 = 512 - v3;
      if ( 512 != v3 )
      {
        v6 = 2147483646LL;
        v7 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v4);
        do
        {
          if ( !v6 )
            break;
          v8 = *(WCHAR *)((char *)v4 + (_QWORD)v7);
          if ( !v8 )
            break;
          *v4 = v8;
          --v6;
          ++v4;
          --v5;
        }
        while ( v5 );
      }
      v9 = v4 - 1;
      if ( v5 )
        v9 = v4;
      *v9 = 0;
      if ( v5 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)KeyHandle, 0LL) )
            NtClose(KeyHandle);
          return 1LL;
        }
        KeyHandle = 0LL;
      }
    }
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
