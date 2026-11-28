/*
 * XREFs of ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18003D788
 * Callers:
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x18003D740 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     UrlGetLocationW @ 0x180100640 (UrlGetLocationW.c)
 * Callees:
 *     StrCmpNICW @ 0x18003BEC0 (StrCmpNICW.c)
 *     StrChrW @ 0x18003D860 (StrChrW.c)
 */

const unsigned __int16 *__fastcall FindFragmentW(PCWSTR pszStart, int a2)
{
  PWSTR v4; // rbx
  PWSTR v6; // rax
  wchar_t **v7; // rsi
  unsigned int v8; // ebp
  unsigned __int64 v9; // rdx

  v4 = StrChrW(pszStart, 0x23u);
  if ( v4 )
  {
    if ( a2 )
    {
      v6 = StrChrW(pszStart, 0x3Fu);
      if ( !v6 || v6 >= v4 )
      {
LABEL_5:
        v7 = &off_1801F0A28;
        v8 = 0;
        while ( 1 )
        {
          v9 = *((unsigned int *)v7 + 2);
          if ( v9 <= v4 - pszStart && !StrCmpNICW(&v4[-v9], *v7, v9) )
            break;
          ++v8;
          v7 += 3;
          if ( v8 >= 0x13 )
          {
            v4 = StrChrW(v4 + 1, 0x23u);
            if ( v4 )
              goto LABEL_5;
            return v4;
          }
        }
      }
    }
  }
  return v4;
}
