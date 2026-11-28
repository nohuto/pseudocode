/*
 * XREFs of sub_180022800 @ 0x180022800
 * Callers:
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     UrlGetPartW @ 0x180021B10 (UrlGetPartW.c)
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18005BB24 @ 0x18005BB24 (sub_18005BB24.c)
 *     sub_18005BDB8 @ 0x18005BDB8 (sub_18005BDB8.c)
 *     UrlUnescapeW @ 0x18005C180 (UrlUnescapeW.c)
 *     sub_180135130 @ 0x180135130 (sub_180135130.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 *     UrlCompareW @ 0x180136210 (UrlCompareW.c)
 * Callees:
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_1800FBD5E @ 0x1800FBD5E (sub_1800FBD5E.c)
 */

__int64 __fastcall sub_180022800(__int64 a1, const WCHAR *a2)
{
  unsigned int v4; // eax
  unsigned __int64 v5; // rdi
  __int64 result; // rax
  __int64 v7; // rdx
  char *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // r10d
  signed __int64 v11; // rbx
  __int16 v12; // cx

  if ( !a2 || !*a2 )
    return 1LL;
  v4 = lstrlenW(a2);
  v5 = v4;
  if ( !v4 )
    return sub_1800FBD5E();
  result = sub_180022C04(a1, v4 + 1);
  if ( (int)result >= 0 )
  {
    v7 = *(unsigned int *)(a1 + 144);
    v8 = *(char **)(a1 + 136);
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      v10 = -2147024809;
      if ( !*(_DWORD *)(a1 + 144) )
        return v10;
    }
    else if ( v5 > 0x7FFFFFFE )
    {
      v10 = -2147024809;
    }
    else
    {
      v9 = (unsigned int)v5 - v7;
      v10 = 0;
      v11 = (char *)a2 - v8;
      while ( v9 + v7 )
      {
        v12 = *(_WORD *)&v8[v11];
        if ( !v12 )
        {
          if ( !v7 )
          {
LABEL_11:
            v8 -= 2;
            v10 = -2147024774;
            break;
          }
          break;
        }
        *(_WORD *)v8 = v12;
        v8 += 2;
        if ( !--v7 )
          goto LABEL_11;
      }
    }
    *(_WORD *)v8 = 0;
    return v10;
  }
  return result;
}
