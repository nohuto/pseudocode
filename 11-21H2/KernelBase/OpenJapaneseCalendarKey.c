/*
 * XREFs of OpenJapaneseCalendarKey @ 0x18010F858
 * Callers:
 *     BuildCalEraFromReg @ 0x18010EDC4 (BuildCalEraFromReg.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall OpenJapaneseCalendarKey(PHANDLE KeyHandle)
{
  __int64 v2; // r11
  __int64 v3; // rdx
  wchar_t *v4; // rax
  __int64 v5; // r8
  wchar_t *v6; // rcx
  __int64 v7; // r11
  __int64 v8; // rax
  char *v9; // rdx
  wchar_t v10; // r8
  wchar_t *v11; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-E0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[512]; // [rsp+60h] [rbp-A0h] BYREF

  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") < 0 )
    return 6LL;
  v3 = (unsigned int)v2;
  v4 = pszDest;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = (v2 - v3) & -(__int64)(v3 != 0);
  if ( !v3 )
    return 6LL;
  v6 = &pszDest[v5];
  v7 = v2 - v5;
  if ( v7 )
  {
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"\\Nls\\Calendars\\Japanese" - (char *)v6);
    do
    {
      if ( !v8 )
        break;
      v10 = *(wchar_t *)((char *)v6 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v6 = v10;
      --v8;
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  v11 = v6 - 1;
  if ( v7 )
    v11 = v6;
  *v11 = 0;
  if ( !v7 )
    return 6LL;
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
  {
    *KeyHandle = 0LL;
    return 6LL;
  }
  return 0LL;
}
