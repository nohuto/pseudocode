/*
 * XREFs of IsValidCodePage @ 0x18003A1D0
 * Callers:
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_1800762B8 @ 0x1800762B8 (sub_1800762B8.c)
 * Callees:
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     sub_180041578 @ 0x180041578 (sub_180041578.c)
 *     sub_1800416BC @ 0x1800416BC (sub_1800416BC.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     GetSystemDirectoryW @ 0x18006DA30 (GetSystemDirectoryW.c)
 *     GetCPFileNameFromRegistry @ 0x180084290 (GetCPFileNameFromRegistry.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidCodePage(UINT CodePage)
{
  __int64 v3; // rdx
  WCHAR *v4; // rax
  __int64 v5; // r9
  WCHAR *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  char *v9; // r9
  WCHAR v10; // dx
  WCHAR *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-4A8h] BYREF
  _BYTE v13[128]; // [rsp+30h] [rbp-498h] BYREF
  WCHAR Buffer[512]; // [rsp+B0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == dword_180381014 || CodePage == dword_180381010 || CodePage - 65000 <= 1 )
    return 1;
  if ( qword_1803835F0 || sub_1800416BC() )
  {
    sub_180041578(CodePage, &v12);
    if ( v12 )
      return 1;
  }
  if ( !(unsigned int)GetCPFileNameFromRegistry(CodePage, v13, 64LL) || !GetSystemDirectoryW(Buffer, 0x200u) )
    return 0;
  v3 = 512LL;
  v4 = Buffer;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = (512 - v3) & -(__int64)(v3 != 0);
  if ( !v3 )
    return 0;
  v6 = &Buffer[v5];
  v7 = 512 - v5;
  if ( v5 != 512 )
  {
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"\\" - (char *)v6);
    do
    {
      if ( !v8 )
        break;
      v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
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
  return v7 && (int)sub_180043EBC(Buffer, 512LL, v13) >= 0 && GetFileAttributesW(Buffer) != -1;
}
