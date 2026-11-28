/*
 * XREFs of sub_180135B38 @ 0x180135B38
 * Callers:
 *     sub_18005C394 @ 0x18005C394 (sub_18005C394.c)
 *     sub_180134D74 @ 0x180134D74 (sub_180134D74.c)
 *     sub_180134F18 @ 0x180134F18 (sub_180134F18.c)
 * Callees:
 *     sub_180022CAC @ 0x180022CAC (sub_180022CAC.c)
 */

const WCHAR *__fastcall sub_180135B38(LPCWSTR lpString, unsigned int a2, int a3)
{
  const WCHAR *v5; // rax
  const WCHAR *v6; // rbx
  BOOL i; // edi
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  v5 = lpString;
  v6 = 0LL;
  i = 0;
  if ( a2 )
  {
    if ( !lpString || *lpString == 8 )
      goto LABEL_6;
    for ( i = 1; ; i = v6 == 0LL )
    {
      v6 = v5;
LABEL_6:
      v5 = sub_180022CAC(v5, &v9, a2);
      if ( !v5 )
        break;
    }
    if ( a3 && i )
      return 0LL;
  }
  return v6;
}
