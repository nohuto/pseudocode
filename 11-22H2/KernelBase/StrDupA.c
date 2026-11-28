/*
 * XREFs of StrDupA @ 0x1801325B0
 * Callers:
 *     sub_1800FCC7C @ 0x1800FCC7C (sub_1800FCC7C.c)
 * Callees:
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     sub_1800FBD0C @ 0x1800FBD0C (sub_1800FBD0C.c)
 */

PSTR __stdcall StrDupA(PCSTR pszSrch)
{
  CHAR *v1; // r10
  SIZE_T v3; // rbx
  CHAR *v4; // rax
  __int64 v5; // r8

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenA(pszSrch) + 1;
    v4 = (CHAR *)LocalAlloc(0x40u, v3);
    v1 = v4;
    if ( v4 )
    {
      if ( v3 )
      {
        if ( v3 > 0x7FFFFFFF )
          *v4 = 0;
        else
          sub_1800FBD0C(v4, v3, v5, (__int64)pszSrch);
      }
    }
  }
  return v1;
}
