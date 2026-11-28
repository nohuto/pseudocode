/*
 * XREFs of ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z @ 0x1800EDE70
 * Callers:
 *     DelayLoadFailureHookLookup @ 0x1800EDE10 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

const struct _DLOAD_DLL_ENTRY *__fastcall FindDll(const char *Source, const struct _DLOAD_DLL_MAP *a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  int v7; // r9d
  int v8; // r8d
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
  v7 = 0;
  v8 = *(_DWORD *)a2 - 1;
  while ( v8 >= v7 )
  {
    v9 = (v8 + v7) / 2;
    v10 = Destination;
    v11 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 24 * v9) - (_QWORD)Destination;
    while ( 1 )
    {
      v12 = *v10;
      if ( *v10 != v10[v11] )
        break;
      ++v10;
      if ( !v12 )
      {
        v13 = 0;
        goto LABEL_12;
      }
    }
    v13 = (unsigned __int8)*v10 < (unsigned __int8)v10[v11] ? -1 : 1;
LABEL_12:
    if ( v13 >= 0 )
    {
      if ( v13 <= 0 )
        return (const struct _DLOAD_DLL_ENTRY *)(*((_QWORD *)a2 + 1) + 24 * v9);
      v7 = v9 + 1;
    }
    else
    {
      v8 = v9 - 1;
    }
  }
  return (const struct _DLOAD_DLL_ENTRY *)v4;
}
