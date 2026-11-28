/*
 * XREFs of OpenLocaleKey @ 0x18013A868
 * Callers:
 *     Internal_EnumLanguageGroupLocales @ 0x180139CD0 (Internal_EnumLanguageGroupLocales.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 OpenLocaleKey()
{
  __int64 v0; // rdx
  WCHAR *v1; // rax
  __int64 v2; // r8
  WCHAR *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  char *v6; // rdx
  WCHAR v7; // r8
  WCHAR *v8; // rax
  HANDLE KeyHandle; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SourceString[512]; // [rsp+70h] [rbp-90h] BYREF

  if ( !hLocaleKey )
  {
    if ( (int)StringCchCopyW(
                (char *)SourceString,
                512LL,
                (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") < 0 )
      goto LABEL_17;
    v0 = 512LL;
    v1 = SourceString;
    do
    {
      if ( !*v1 )
        break;
      ++v1;
      --v0;
    }
    while ( v0 );
    v2 = (512 - v0) & -(__int64)(v0 != 0);
    if ( !v0 )
      goto LABEL_17;
    v3 = &SourceString[v2];
    v4 = 512 - v2;
    if ( 512 != v2 )
    {
      v5 = 2147483646LL;
      v6 = (char *)((char *)L"\\Nls\\Locale" - (char *)v3);
      do
      {
        if ( !v5 )
          break;
        v7 = *(WCHAR *)((char *)v3 + (_QWORD)v6);
        if ( !v7 )
          break;
        *v3 = v7;
        --v5;
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    v8 = v3 - 1;
    if ( v4 )
      v8 = v3;
    *v8 = 0;
    if ( !v4 )
      goto LABEL_17;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
    {
      KeyHandle = 0LL;
LABEL_17:
      SetLastError_0(0x3F1u);
      return 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hLocaleKey, (signed __int64)KeyHandle, 0LL) )
      NtClose(KeyHandle);
  }
  return 1LL;
}
