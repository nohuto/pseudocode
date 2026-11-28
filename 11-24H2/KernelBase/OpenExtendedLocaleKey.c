/*
 * XREFs of OpenExtendedLocaleKey @ 0x180090F5C
 * Callers:
 *     Internal_EnumSystemLocales @ 0x180090230 (Internal_EnumSystemLocales.c)
 * Callees:
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void OpenExtendedLocaleKey()
{
  __int64 v0; // r8
  wchar_t *v1; // rcx
  wchar_t v2; // ax
  wchar_t *v3; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[512]; // [rsp+70h] [rbp-90h] BYREF

  if ( !hExtendedLocaleKey )
  {
    KeyHandle = 0LL;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    v0 = 512LL;
    DestinationString = 0LL;
    v1 = pszDest;
    do
    {
      if ( v0 == -2147483134 )
        break;
      v2 = *(wchar_t *)((char *)v1 + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control"
                                   - (char *)pszDest);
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
    if ( v0 )
    {
      if ( StringCchCatW(pszDest, 0x200uLL, L"\\Nls\\ExtendedLocale") >= 0 )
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
