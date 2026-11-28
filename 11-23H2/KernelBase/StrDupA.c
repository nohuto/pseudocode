/*
 * XREFs of StrDupA @ 0x18012AEA0
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800F55AC (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 * Callees:
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     lstrlenA @ 0x180058630 (lstrlenA.c)
 *     StringCopyWorkerA @ 0x1800F463C (StringCopyWorkerA.c)
 */

PSTR __stdcall StrDupA(PCSTR pszSrch)
{
  CHAR *v1; // r10
  SIZE_T v3; // rbx
  char *v4; // rax
  size_t *v5; // r8
  size_t v7; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenA(pszSrch) + 1;
    v4 = (char *)LocalAlloc(0x40u, v3);
    v1 = v4;
    if ( v4 )
    {
      if ( v3 )
      {
        if ( v3 > 0x7FFFFFFF )
          *v4 = 0;
        else
          StringCopyWorkerA(v4, v3, v5, pszSrch, v7);
      }
    }
  }
  return v1;
}
