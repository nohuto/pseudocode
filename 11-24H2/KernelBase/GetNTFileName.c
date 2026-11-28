/*
 * XREFs of GetNTFileName @ 0x1800E94EC
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     StringCchCatW @ 0x1800914F0 (StringCchCatW.c)
 *     GetSystemWindowsDirectoryW @ 0x1800E9750 (GetSystemWindowsDirectoryW.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall GetNTFileName(STRSAFE_LPCWSTR pszSrc, PUNICODE_STRING NtPathName)
{
  __int64 v4; // rdx
  WCHAR *v5; // rax
  __int64 v6; // r8
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  char *v10; // r8
  WCHAR v11; // r9
  WCHAR *v12; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-428h] BYREF
  wchar_t Buffer[512]; // [rsp+30h] [rbp-418h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  DestinationString = 0LL;
  if ( GetSystemWindowsDirectoryW(Buffer, 0x200u) - 1 > 0x1FE )
    return 122LL;
  v4 = 512LL;
  v5 = Buffer;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = (512 - v4) & -(__int64)(v4 != 0);
  if ( !v4 )
    return 122LL;
  v7 = &Buffer[v6];
  v8 = 512 - v6;
  if ( v6 != 512 )
  {
    v9 = 2147483646LL;
    v10 = (char *)((char *)L"\\Globalization\\" - (char *)v7);
    do
    {
      if ( !v9 )
        break;
      v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
      if ( !v11 )
        break;
      *v7 = v11;
      --v9;
      ++v7;
      --v8;
    }
    while ( v8 );
  }
  v12 = v7 - 1;
  if ( v8 )
    v12 = v7;
  *v12 = 0;
  if ( !v8 || StringCchCatW(Buffer, 0x200uLL, pszSrc) < 0 )
    return 122LL;
  RtlInitUnicodeString(&DestinationString, Buffer);
  return RtlDosPathNameToNtPathName_U(DestinationString.Buffer, NtPathName, 0LL, 0LL) == 0 ? 2 : 0;
}
