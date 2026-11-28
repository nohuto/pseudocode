/*
 * XREFs of ?IsPrivilegePresentOnToken@@YA_NPEAXU_LUID@@@Z @ 0x1801F13C8
 * Callers:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x1801F1574 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1801F16B0 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 */

char __fastcall IsPrivilegePresentOnToken(HANDLE TokenHandle, struct _LUID a2)
{
  _DWORD *v2; // r14
  char v3; // r15
  DWORD LowPart; // ebx
  HANDLE v5; // rbp
  HLOCAL v6; // rsi
  signed int v7; // edi
  signed int LastError; // eax
  __int64 i; // rcx
  DWORD TokenInformationLength; // [rsp+60h] [rbp+8h] BYREF
  struct _LUID v12; // [rsp+68h] [rbp+10h]
  HANDLE hObject; // [rsp+70h] [rbp+18h] BYREF

  v12 = a2;
  v2 = 0LL;
  v3 = 0;
  hObject = 0LL;
  LowPart = a2.LowPart;
  v5 = TokenHandle;
  if ( !TokenHandle )
  {
    if ( SHOpenEffectiveToken(0, a2.LowPart, &hObject) < 0 )
      return v3;
    v5 = hObject;
  }
  TokenInformationLength = 2048;
  v6 = LocalAlloc(0x40u, 0x800uLL);
  if ( v6 )
  {
    v7 = 0;
    if ( !GetTokenInformation(v5, TokenPrivileges, v6, TokenInformationLength, &TokenInformationLength) )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError == 122 )
      {
        LocalFree(v6);
        v6 = LocalAlloc(0x40u, TokenInformationLength);
        if ( !v6 )
        {
          v7 = -2147024882;
LABEL_13:
          LocalFree(v6);
          goto LABEL_17;
        }
        v7 = 0;
        if ( GetTokenInformation(v5, TokenPrivileges, v6, TokenInformationLength, &TokenInformationLength) )
          goto LABEL_15;
        LastError = GetLastError();
        v7 = LastError;
      }
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      if ( v7 < 0 )
        goto LABEL_13;
    }
LABEL_15:
    v2 = v6;
    goto LABEL_17;
  }
  v7 = -2147024882;
LABEL_17:
  if ( hObject )
    CloseHandle(hObject);
  if ( v7 >= 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v3 = 0;
      if ( (unsigned int)i >= *v2 )
        break;
      if ( LowPart == v2[3 * i + 1] && v12.HighPart == v2[3 * i + 2] )
      {
        v3 = 1;
        break;
      }
    }
    LocalFree(v2);
  }
  return v3;
}
