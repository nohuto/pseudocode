/*
 * XREFs of sub_180084374 @ 0x180084374
 * Callers:
 *     sub_1800841B4 @ 0x1800841B4 (sub_1800841B4.c)
 *     GetCPFileNameFromRegistry @ 0x180084290 (GetCPFileNameFromRegistry.c)
 *     Internal_EnumSystemCodePages @ 0x1801416C0 (Internal_EnumSystemCodePages.c)
 *     sub_1801451BC @ 0x1801451BC (sub_1801451BC.c)
 *     sub_180148C18 @ 0x180148C18 (sub_180148C18.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 sub_180084374()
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

  if ( qword_180383BC0 )
    return 1LL;
  if ( (int)sub_180022D30(SourceString, 512LL, (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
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
          if ( _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&qword_180383BC0,
                 (signed __int64)KeyHandle,
                 0LL) )
          {
            NtClose(KeyHandle);
          }
          return 1LL;
        }
        KeyHandle = 0LL;
      }
    }
  }
  RtlSetLastWin32Error(0x3F1u);
  return 0LL;
}
