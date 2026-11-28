/*
 * XREFs of OpenExtendedLocaleKey @ 0x180086350
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180052E40 (Internal_EnumSystemLocales.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

void OpenExtendedLocaleKey()
{
  __int64 v0; // r11
  __int64 v1; // rdx
  wchar_t *v2; // rax
  __int64 v3; // r8
  wchar_t *v4; // rcx
  __int64 v5; // r11
  __int64 v6; // rax
  char *v7; // rdx
  wchar_t v8; // r8
  wchar_t *v9; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[512]; // [rsp+70h] [rbp-90h] BYREF

  if ( !hExtendedLocaleKey
    && StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v1 = (unsigned int)v0;
    v2 = pszDest;
    do
    {
      if ( !*v2 )
        break;
      ++v2;
      --v1;
    }
    while ( v1 );
    v3 = (v0 - v1) & -(__int64)(v1 != 0);
    if ( v1 )
    {
      v4 = &pszDest[v3];
      v5 = v0 - v3;
      if ( v5 )
      {
        v6 = 2147483646LL;
        v7 = (char *)((char *)L"\\Nls\\ExtendedLocale" - (char *)v4);
        do
        {
          if ( !v6 )
            break;
          v8 = *(wchar_t *)((char *)v4 + (_QWORD)v7);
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
        RtlInitUnicodeString(&DestinationString, pszDest);
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
        {
          if ( _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&hExtendedLocaleKey,
                 (signed __int64)KeyHandle,
                 0LL) )
          {
            NtClose(KeyHandle);
          }
        }
      }
    }
  }
}
