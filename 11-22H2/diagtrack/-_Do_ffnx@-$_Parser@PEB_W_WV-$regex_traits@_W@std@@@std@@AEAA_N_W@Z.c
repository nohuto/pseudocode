/*
 * XREFs of ?_Do_ffnx@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_N_W@Z @ 0x180165E30
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA?AW4_Prs_ret@2@XZ @ 0x1800AAD4C (-_ClassAtom@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA-AW4_Prs_ret@2@XZ.c)
 *     ?_CharacterEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800AC8F4 (-_CharacterEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Do_ffnx(__int64 a1, __int16 a2)
{
  int v2; // eax

  if ( a2 == 97 )
  {
    v2 = 7;
LABEL_5:
    *(_DWORD *)(a1 + 116) = v2;
    return 1;
  }
  if ( a2 == 98 )
  {
    v2 = 8;
    goto LABEL_5;
  }
  return 0;
}
