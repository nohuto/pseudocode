/*
 * XREFs of ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x180422CC8
 * Callers:
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ @ 0x180423034 (-_RespondToTextChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180088088 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _FindStringDifference @ 0x18041F14C (_FindStringDifference.c)
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x18041FC30 (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x180422BC0 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 */

void __fastcall CMVPEditControl::_RespondToDelimiter(
        const unsigned __int16 **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v5; // rbx
  signed __int64 v6; // rdi
  void *v7; // rcx
  int v8; // r14d
  WCHAR *v9; // rbx
  LONG v10; // r14d
  WCHAR *v11; // rbx
  unsigned __int16 *v12; // rbx
  LPVOID pv; // [rsp+50h] [rbp+30h] BYREF
  _WORD *v14; // [rsp+58h] [rbp+38h] BYREF

  FindStringDifference(a2, a3, &pv, &v14);
  v5 = (unsigned __int16 *)pv;
  v6 = ((_BYTE *)pv - (_BYTE *)a2) >> 1;
  if ( StrChrW(this[55], *(_WORD *)pv) )
  {
    if ( !*v14 || (pv = v5 + 1, FindStringDifference(v5 + 1, v14, &pv, &v14), *(_WORD *)pv == *v14) )
    {
      CMVPEditControl::_GetFreeTextRange((CMVPEditControl *)this, v6, (struct _charrange *)&pv);
      v8 = v6 - 1;
      if ( (int)v6 - 1 >= (int)pv )
      {
        v9 = &a2[(int)v6 - 1];
        do
        {
          if ( !StrChrW(this[55], *v9) && !IsCharSpaceW(*v9) )
            break;
          LODWORD(v6) = v6 - 1;
          --v8;
          --v9;
        }
        while ( v8 >= (int)pv );
      }
      v10 = v6;
      if ( (int)v6 < SHIDWORD(pv) )
      {
        v11 = &a2[(int)v6];
        do
        {
          if ( !StrChrW(this[55], *v11) && !IsCharSpaceW(*v11) )
            break;
          ++v10;
          ++v11;
        }
        while ( v10 < SHIDWORD(pv) );
      }
      if ( _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1u, *((unsigned int *)this + 108), &pv) >= 0 )
      {
        v12 = (unsigned __int16 *)pv;
        StringCchPrintfW((unsigned __int16 *)pv, *((unsigned int *)this + 108), this[53], *this[55]);
        CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v6, v10, v12);
        CoTaskMemFree(v12);
      }
    }
  }
}
