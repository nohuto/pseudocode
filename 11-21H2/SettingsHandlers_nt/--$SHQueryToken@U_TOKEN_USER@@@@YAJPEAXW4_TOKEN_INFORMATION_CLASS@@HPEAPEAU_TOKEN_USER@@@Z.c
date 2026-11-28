/*
 * XREFs of ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1801F1268
 * Callers:
 *     SHGetUserSid @ 0x1801F1770 (SHGetUserSid.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1801F16B0 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

int __fastcall SHQueryToken<_TOKEN_USER>(unsigned int a1, int a2, DWORD a3, _QWORD *a4)
{
  int result; // eax
  HANDLE v6; // rbp
  HLOCAL v7; // rdi
  signed int v8; // ebx
  signed int LastError; // eax
  HANDLE TokenHandle; // [rsp+50h] [rbp+8h] BYREF
  DWORD TokenInformationLength; // [rsp+60h] [rbp+18h] BYREF

  TokenInformationLength = a3;
  *a4 = 0LL;
  TokenHandle = 0LL;
  result = SHOpenEffectiveToken(a1, a2, &TokenHandle);
  if ( result < 0 )
    return result;
  v6 = TokenHandle;
  TokenInformationLength = 2048;
  v7 = LocalAlloc(0x40u, 0x800uLL);
  if ( !v7 )
  {
    v8 = -2147024882;
    goto LABEL_15;
  }
  v8 = 0;
  if ( GetTokenInformation(v6, TokenUser, v7, TokenInformationLength, &TokenInformationLength) )
    goto LABEL_13;
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError != 122 )
    goto LABEL_8;
  LocalFree(v7);
  v7 = LocalAlloc(0x40u, TokenInformationLength);
  if ( v7 )
  {
    v8 = 0;
    if ( GetTokenInformation(v6, TokenUser, v7, TokenInformationLength, &TokenInformationLength) )
      goto LABEL_13;
    LastError = GetLastError();
    v8 = LastError;
LABEL_8:
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    if ( v8 < 0 )
      goto LABEL_11;
LABEL_13:
    *a4 = v7;
    goto LABEL_15;
  }
  v8 = -2147024882;
LABEL_11:
  LocalFree(v7);
LABEL_15:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return v8;
}
