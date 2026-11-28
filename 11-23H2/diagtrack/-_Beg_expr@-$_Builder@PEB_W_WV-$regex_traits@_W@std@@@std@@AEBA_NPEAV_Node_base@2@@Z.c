/*
 * XREFs of ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NPEAV_Node_base@2@@Z @ 0x180160824
 * Callers:
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x1801607E8 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  bool result; // al

  v2 = *(_DWORD *)(a2 + 8);
  result = 0;
  if ( v2 <= 0x14 )
  {
    v3 = 1057024;
    if ( _bittest(&v3, v2) )
      return 1;
  }
  return result;
}
