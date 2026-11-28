/*
 * XREFs of sub_18005C394 @ 0x18005C394
 * Callers:
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 * Callees:
 *     sub_180022CAC @ 0x180022CAC (sub_180022CAC.c)
 *     sub_18002427C @ 0x18002427C (sub_18002427C.c)
 *     sub_180135B38 @ 0x180135B38 (sub_180135B38.c)
 */

LPCWSTR __fastcall sub_18005C394(LPCWSTR lpString, unsigned int a2, int a3)
{
  _WORD *v6; // rbx
  int v7; // esi
  int v8; // ebp
  LPCWSTR result; // rax
  __int64 v10; // rdi
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  v6 = 0LL;
  v7 = 1;
  v8 = 1;
  result = sub_18002427C(lpString, &v11, a2);
  v10 = (__int64)result;
  while ( result )
  {
    if ( *(_WORD *)v10 == 46 )
    {
      if ( *(_WORD *)(v10 + 2) )
      {
        if ( *(_WORD *)v10 != 46
          || *(_WORD *)(v10 + 2) != 46
          || *(_WORD *)(v10 + 4)
          || !v6
          || *v6 == 46 && v6[1] == 46 && !v6[2]
          || v7 && a3 )
        {
          goto LABEL_3;
        }
        *v6 = 8;
        v6 = 0LL;
      }
      *(_WORD *)v10 = 8;
    }
LABEL_3:
    if ( *(_WORD *)v10 == 8 )
    {
      v6 = (_WORD *)sub_180135B38(lpString);
    }
    else
    {
      if ( v6 || (v7 = 1, !v8) )
        v7 = 0;
      v6 = (_WORD *)v10;
      v8 = 0;
    }
    result = sub_180022CAC((const WCHAR *)v10, &v11, a2);
    v10 = (__int64)result;
  }
  return result;
}
