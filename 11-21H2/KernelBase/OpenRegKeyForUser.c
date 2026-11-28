/*
 * XREFs of OpenRegKeyForUser @ 0x1800395BC
 * Callers:
 *     _OpenMuiStringCache @ 0x180039150 (_OpenMuiStringCache.c)
 *     GetTwoDigitYearInfo @ 0x1800799CC (GetTwoDigitYearInfo.c)
 *     _RefreshCacheForUser @ 0x18007F064 (_RefreshCacheForUser.c)
 *     OpenRegKey @ 0x180085820 (OpenRegKey.c)
 *     SetUserOverrideSparse @ 0x180106750 (SetUserOverrideSparse.c)
 * Callees:
 *     StringCchCopyW @ 0x1800397D4 (StringCchCopyW.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800399F0 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

NTSTATUS __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, STRSAFE_LPCWSTR pszSrc, __int64 a3, ACCESS_MASK a4, char a5)
{
  NTSTATUS result; // eax
  __int64 v9; // rdx
  wchar_t *v10; // rax
  __int64 v11; // r8
  wchar_t *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  wchar_t v16; // dx
  wchar_t *v17; // rax
  NTSTATUS v18; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  wchar_t pszDest[512]; // [rsp+90h] [rbp-70h] BYREF

  Handle = 0LL;
  if ( !pszSrc )
  {
    result = OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle);
LABEL_6:
    if ( result < 0 )
      return result;
    pszDest[0] = 0;
    goto LABEL_8;
  }
  if ( !*pszSrc )
  {
    result = RtlOpenCurrentUser(0x2000000u, &Handle);
    goto LABEL_6;
  }
  if ( StringCchCopyW(pszDest, 0x200uLL, pszSrc) < 0 )
    return -1073741823;
LABEL_8:
  if ( a3 )
  {
    v9 = 512LL;
    v10 = pszDest;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v11 = (512 - v9) & -(__int64)(v9 != 0);
    if ( !v9 )
      goto LABEL_31;
    v12 = &pszDest[v11];
    v13 = 512 - v11;
    if ( 512 != v11 )
    {
      v14 = 2147483646LL;
      v15 = a3 - (_QWORD)v12;
      do
      {
        if ( !v14 )
          break;
        v16 = *(wchar_t *)((char *)v12 + v15);
        if ( !v16 )
          break;
        *v12 = v16;
        --v14;
        ++v12;
        --v13;
      }
      while ( v13 );
    }
    v17 = v12 - 1;
    if ( v13 )
      v17 = v12;
    *v17 = 0;
    if ( !v13 )
    {
LABEL_31:
      if ( Handle )
        NtClose(Handle);
      return -1073741823;
    }
  }
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v18 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
  if ( v18 < 0 && (a5 & 2) != 0 )
    v18 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Handle )
    NtClose(Handle);
  if ( v18 < 0 )
    *KeyHandle = 0LL;
  return v18;
}
