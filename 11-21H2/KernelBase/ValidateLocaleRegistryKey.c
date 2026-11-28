/*
 * XREFs of ValidateLocaleRegistryKey @ 0x18003940C
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     QueryRegValue @ 0x180039860 (QueryRegValue.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateLocaleRegistryKey(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v4; // edi
  __int64 v5; // r11
  __int64 v6; // rdx
  wchar_t *v7; // rax
  __int64 v8; // r8
  wchar_t *v9; // rcx
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rbx
  wchar_t v13; // dx
  wchar_t *v14; // rax
  HANDLE KeyHandle[4]; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t pszDest[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandle[2] = a3;
  KeyHandle[0] = 0LL;
  v4 = 0;
  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    if ( !a2 )
      goto LABEL_15;
    v6 = (unsigned int)v5;
    v7 = pszDest;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = (v5 - v6) & -(__int64)(v6 != 0);
    if ( v6 )
    {
      v9 = &pszDest[v8];
      v10 = v5 - v8;
      if ( v10 )
      {
        v11 = 2147483646LL;
        v12 = a2 - (_QWORD)v9;
        do
        {
          if ( !v11 )
            break;
          v13 = *(wchar_t *)((char *)v9 + v12);
          if ( !v13 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 1;
      if ( v10 )
        v14 = v9;
      *v14 = 0;
      if ( v10 )
      {
LABEL_15:
        RtlInitUnicodeString(&DestinationString, pszDest);
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenKey(KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
        {
          LOBYTE(v4) = (int)QueryRegValue(KeyHandle[0], 1, 0LL) >= 0;
          if ( KeyHandle[0] )
            NtClose(KeyHandle[0]);
        }
      }
    }
  }
  return v4;
}
