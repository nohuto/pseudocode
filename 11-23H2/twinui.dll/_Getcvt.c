/*
 * XREFs of _Getcvt
 * Callers:
 *     ?_Getcvt@_Locinfo@std@@QEBA?AU_Cvtvec@@XZ
 *     _Mbrtowc
 * Callees:
 *     _GetLocaleName
 */

_Cvtvec *__cdecl Getcvt(_Cvtvec *__return_ptr retstr)
{
  wchar_t *LocaleName; // rbx
  signed int v3; // ebx
  unsigned __int64 v4; // rsi

  *(_OWORD *)&retstr->_Page = 0LL;
  *(_OWORD *)&retstr->_Isleadbyte[4] = 0LL;
  *(_OWORD *)&retstr->_Isleadbyte[20] = 0LL;
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 8);
  retstr->_Mbcurmax = ___lc_codepage_func();
  retstr->_Isclocale = ___mb_cur_max_func();
  LocaleName = GetLocaleName(2);
  *(_DWORD *)retstr->_Isleadbyte = LocaleName == 0LL;
  free(LocaleName);
  if ( LocaleName )
  {
    v3 = 0;
    v4 = 0LL;
    do
    {
      if ( _ismbblead(v3) )
      {
        retstr->_Isleadbyte[(v4 >> 3) + 4] |= 1 << (v3 & 7);
      }
      ++v3;
      ++v4;
    }
    while ( v3 < 256 );
  }
  return retstr;
}
