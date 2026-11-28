/*
 * XREFs of OpenCodePageKey @ 0x1800B0E24
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x1800B0D40 (GetCPFileNameFromRegistry.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x1800B689C (UnicodeOnlyLocalesAreUTF8.c)
 *     Internal_EnumSystemCodePages @ 0x180107190 (Internal_EnumSystemCodePages.c)
 *     GetMacCodePage @ 0x18010AC84 (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x18010E7F4 (GetCodePageDLLPathName.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 OpenCodePageKey()
{
  __int64 v1; // r11
  __int64 v2; // rdx
  wchar_t *v3; // rax
  __int64 v4; // r8
  wchar_t *v5; // rcx
  __int64 v6; // r11
  __int64 v7; // rax
  char *v8; // rdx
  wchar_t v9; // r8
  wchar_t *v10; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[512]; // [rsp+70h] [rbp-90h] BYREF

  if ( hCodePageKey )
    return 1LL;
  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v2 = (unsigned int)v1;
    v3 = pszDest;
    do
    {
      if ( !*v3 )
        break;
      ++v3;
      --v2;
    }
    while ( v2 );
    v4 = (v1 - v2) & -(__int64)(v2 != 0);
    if ( v2 )
    {
      v5 = &pszDest[v4];
      v6 = v1 - v4;
      if ( v6 )
      {
        v7 = 2147483646LL;
        v8 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v5);
        do
        {
          if ( !v7 )
            break;
          v9 = *(wchar_t *)((char *)v5 + (_QWORD)v8);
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
      if ( v6 )
      {
        RtlInitUnicodeString(&DestinationString, pszDest);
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
