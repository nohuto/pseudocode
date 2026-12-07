/*
 * XREFs of ??$_Getvals@_W@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@IEAAX_WAEBV_Locinfo@1@@Z
 * Callers:
 *     ?_Init@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@IEAAXAEBV_Locinfo@2@@Z
 * Callees:
 *     ?_Maklocwcs@std@@YAPEA_WPEB_W@Z
 *     ?_W_Getdays@_Locinfo@std@@QEBAPEBGXZ
 *     ?_W_Getmonths@_Locinfo@std@@QEBAPEBGXZ
 *     _Getcvt
 */

wchar_t *__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getvals<wchar_t>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  _Cvtvec *v5; // rax
  const unsigned __int16 *v6; // rax
  const unsigned __int16 *v7; // rax
  wchar_t *result; // rax
  _Cvtvec v9; // [rsp+20h] [rbp-38h] BYREF

  v5 = Getcvt(&v9);
  *(_OWORD *)(a1 + 44) = *(_OWORD *)&v5->_Page;
  *(_OWORD *)(a1 + 60) = *(_OWORD *)&v5->_Isleadbyte[4];
  *(_OWORD *)(a1 + 76) = *(_OWORD *)&v5->_Isleadbyte[20];
  v6 = std::_Locinfo::_W_Getdays(a3);
  *(_QWORD *)(a1 + 16) = std::_Maklocwcs(v6);
  v7 = std::_Locinfo::_W_Getmonths(a3);
  *(_QWORD *)(a1 + 24) = std::_Maklocwcs(v7);
  result = std::_Maklocwcs(L":AM:am:PM:pm");
  *(_QWORD *)(a1 + 32) = result;
  return result;
}
