/*
 * XREFs of ?LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z @ 0x18007DC10
 * Callers:
 *     DelayLoadFailureHook @ 0x18007DA80 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x180148B00 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByName(const char *a1, const struct _DLOAD_PROCNAME_MAP *a2))(void)
{
  __int64 v2; // r8
  int v3; // r9d
  int v5; // r10d
  __int64 v6; // rbx
  int v7; // r11d
  const char *v8; // rax
  __int64 v9; // rdi
  char v10; // cl
  int v11; // eax

  v2 = 0LL;
  v3 = *(_DWORD *)a2 - 1;
  v5 = 0;
  if ( v3 >= 0 )
  {
    v6 = *((_QWORD *)a2 + 1);
    do
    {
      v7 = (v3 + v5) / 2;
      v8 = a1;
      v9 = *(_QWORD *)(v6 + 16LL * v7) - (_QWORD)a1;
      while ( 1 )
      {
        v10 = *v8;
        if ( *v8 != v8[v9] )
          break;
        ++v8;
        if ( !v10 )
        {
          v11 = 0;
          goto LABEL_7;
        }
      }
      v11 = *v8 < (unsigned int)v8[v9] ? -1 : 1;
LABEL_7:
      if ( v11 < 0 )
      {
        v3 = v7 - 1;
      }
      else
      {
        if ( v11 <= 0 )
          return *(__int64 (**)(void))(v6 + 16LL * ((v3 + v5) / 2) + 8);
        v5 = v7 + 1;
      }
    }
    while ( v3 >= v5 );
  }
  return (__int64 (*)(void))v2;
}
