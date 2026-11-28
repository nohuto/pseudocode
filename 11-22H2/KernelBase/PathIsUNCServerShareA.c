/*
 * XREFs of PathIsUNCServerShareA @ 0x18014D880
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x180058360 (StrChrA.c)
 *     sub_1800FCACA @ 0x1800FCACA (sub_1800FCACA.c)
 */

BOOL __stdcall PathIsUNCServerShareA(LPCSTR pszPath)
{
  int v1; // ebx
  PSTR v2; // rax
  PCSTR pszStart; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( pszPath )
  {
    pszStart = 0LL;
    v1 = sub_1800FCACA(pszPath, &pszStart);
    if ( v1 )
    {
      v2 = StrChrA(pszStart, 0x5Cu);
      if ( !v2 || StrChrA(v2 + 1, 0x5Cu) )
        return 0;
    }
  }
  return v1;
}
