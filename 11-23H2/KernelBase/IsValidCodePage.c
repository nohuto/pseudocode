/*
 * XREFs of IsValidCodePage @ 0x18003A1D0
 * Callers:
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     NlsGetCodePageFromLocale @ 0x1800761A8 (NlsGetCodePageFromLocale.c)
 * Callees:
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     FindCodePageHashNode @ 0x180041468 (FindCodePageHashNode.c)
 *     AllocCodePageHashTable @ 0x1800415AC (AllocCodePageHashTable.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180043DAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetSystemDirectoryW @ 0x18006D920 (GetSystemDirectoryW.c)
 *     GetCPFileNameFromRegistry @ 0x180084180 (GetCPFileNameFromRegistry.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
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
  unsigned __int16 v13[64]; // [rsp+30h] [rbp-498h] BYREF
  WCHAR Buffer[512]; // [rsp+B0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == gAnsiCodePage || CodePage == gOemCodePage || CodePage - 65000 <= 1 )
    return 1;
  if ( TblPtrs || AllocCodePageHashTable() )
  {
    FindCodePageHashNode(CodePage, &v12);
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
  return v7 && (int)StringCchCatW(Buffer, 0x200uLL, v13) >= 0 && GetFileAttributesW(Buffer) != -1;
}
