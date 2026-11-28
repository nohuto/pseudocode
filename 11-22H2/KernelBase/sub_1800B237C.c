/*
 * XREFs of sub_1800B237C @ 0x1800B237C
 * Callers:
 *     __wgetmainargs @ 0x1800880A0 (__wgetmainargs.c)
 * Callees:
 *     GetModuleFileNameW @ 0x18005A600 (GetModuleFileNameW.c)
 *     GetCommandLineW @ 0x180083280 (GetCommandLineW.c)
 *     sub_1800891F4 @ 0x1800891F4 (sub_1800891F4.c)
 *     sub_1800B246C @ 0x1800B246C (sub_1800B246C.c)
 */

__int64 sub_1800B237C()
{
  LPWSTR CommandLineW; // rax
  WCHAR *v1; // rbx
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rax
  wchar_t **v4; // rax
  wchar_t **v5; // rdi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  v8 = 0;
  word_180381BB8 = 0;
  GetModuleFileNameW(0LL, &Filename, 0x104u);
  CommandLineW = GetCommandLineW();
  LODWORD(v1) = (_DWORD)CommandLineW;
  if ( !CommandLineW || !*CommandLineW )
    v1 = &Filename;
  sub_1800B246C((_DWORD)v1, 0, 0, (unsigned int)&v7, (__int64)&v8);
  v2 = 8LL * v7;
  if ( v2 > 0xFFFFFFFF )
    return 0xFFFFFFFFLL;
  v3 = 2LL * v8;
  if ( v3 > 0xFFFFFFFF )
    return 0xFFFFFFFFLL;
  if ( (int)v3 + (int)v2 < (unsigned int)v2 )
    return 0xFFFFFFFFLL;
  v4 = (wchar_t **)sub_1800891F4((unsigned int)(v3 + v2));
  v5 = v4;
  if ( !v4 )
    return 0xFFFFFFFFLL;
  sub_1800B246C((_DWORD)v1, (_DWORD)v4, (_DWORD)v4 + 8 * v7, (unsigned int)&v7, (__int64)&v8);
  _wargv = v5;
  _argc = v7 - 1;
  return 0LL;
}
