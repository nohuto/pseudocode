/*
 * XREFs of ?GetWininetError@@YAHKHPEAGK@Z @ 0x180528838
 * Callers:
 *     ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x180528C78 (-MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall GetWininetError(DWORD dwMessageId, int a2, char *a3)
{
  HMODULE ModuleHandleW; // rax
  __int64 v6; // rdx
  WCHAR *v7; // rax
  __int64 v8; // r9
  WCHAR *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  char *v12; // rdx
  WCHAR v13; // r9
  WCHAR *v14; // rax
  WCHAR Buffer[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR lpBuffer[520]; // [rsp+250h] [rbp-438h] BYREF

  Buffer[0] = 0;
  LoadStringW(g_hinst, a2 != 0 ? 5972 : 5975, Buffer, 260);
  if ( dwMessageId - 12000 > 0xC0 )
    goto LABEL_19;
  ModuleHandleW = (HMODULE)lpSource;
  if ( !lpSource )
  {
    ModuleHandleW = GetModuleHandleW(L"WININET");
    lpSource = ModuleHandleW;
  }
  if ( dwMessageId == 12003 || !FormatMessageW(0x800u, ModuleHandleW, dwMessageId, 0, lpBuffer, 0x208u, 0LL) )
    goto LABEL_19;
  v6 = 260LL;
  v7 = Buffer;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = (260 - v6) & -(__int64)(v6 != 0);
  if ( !v6 )
    goto LABEL_19;
  v9 = &Buffer[v8];
  v10 = 260 - v8;
  if ( v8 != 260 )
  {
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"%s" - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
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
  if ( !v10 || (int)StringCchPrintfW((unsigned __int16 *)a3, 260LL, Buffer, lpBuffer) < 0 )
LABEL_19:
    StringCchCopyW(a3, 260LL, (char *)Buffer);
  return 1LL;
}
