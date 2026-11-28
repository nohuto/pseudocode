/*
 * XREFs of ?LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z @ 0x1800EDF88
 * Callers:
 *     DelayLoadFailureHookLookup @ 0x1800EDE10 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByName(const char *a1, const struct _DLOAD_PROCNAME_MAP *a2))(void)
{
  __int64 v2; // r8
  int v3; // r10d
  int v4; // r9d
  __int64 v6; // rdi
  int v7; // r11d
  const char *v8; // rax
  __int64 v9; // rbx
  char v10; // cl
  int v11; // eax

  v2 = 0LL;
  v3 = 0;
  v4 = *(_DWORD *)a2 - 1;
  while ( v4 >= v3 )
  {
    v6 = *((_QWORD *)a2 + 1);
    v7 = (v4 + v3) / 2;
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
    if ( v11 >= 0 )
    {
      if ( v11 <= 0 )
        return *(__int64 (**)(void))(v6 + 16LL * ((v4 + v3) / 2) + 8);
      v3 = v7 + 1;
    }
    else
    {
      v4 = v7 - 1;
    }
  }
  return (__int64 (*)(void))v2;
}
