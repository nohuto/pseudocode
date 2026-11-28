/*
 * XREFs of ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z @ 0x18007DAF0
 * Callers:
 *     DelayLoadFailureHook @ 0x18007DA80 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x180148B00 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

const struct _DLOAD_DLL_ENTRY *__fastcall FindDll(const char *Source, const struct _DLOAD_DLL_MAP *a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  int v6; // r9d
  int v7; // r8d
  __int64 v8; // rdi
  __int64 v9; // r10
  char *v10; // rax
  __int64 v11; // rdx
  char v12; // cl
  int v13; // eax
  char Destination[272]; // [rsp+20h] [rbp-128h] BYREF

  v4 = 0LL;
  memset_0(Destination, 0, 0x105uLL);
  if ( !Source )
    return 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Source[v5] );
  if ( v5 > 0x104 )
    return 0LL;
  strncat(Destination, Source, 0x104uLL);
  _strlwr(Destination);
  v6 = 0;
  v7 = *(_DWORD *)a2 - 1;
  if ( v7 < 0 )
    return (const struct _DLOAD_DLL_ENTRY *)v4;
  while ( 1 )
  {
    v9 = (v7 + v6) / 2;
    v10 = Destination;
    v8 = *((_QWORD *)a2 + 1);
    v11 = *(_QWORD *)(v8 + 24 * v9) - (_QWORD)Destination;
    while ( 1 )
    {
      v12 = *v10;
      if ( *v10 != v10[v11] )
        break;
      ++v10;
      if ( !v12 )
      {
        v13 = 0;
        goto LABEL_10;
      }
    }
    v13 = (unsigned __int8)*v10 < (unsigned __int8)v10[v11] ? -1 : 1;
LABEL_10:
    if ( v13 < 0 )
    {
      v7 = v9 - 1;
      goto LABEL_13;
    }
    if ( v13 <= 0 )
      return (const struct _DLOAD_DLL_ENTRY *)(v8 + 24 * v9);
    v6 = v9 + 1;
LABEL_13:
    if ( v7 < v6 )
      return (const struct _DLOAD_DLL_ENTRY *)v4;
  }
}
