/*
 * XREFs of ??0?$basic_ifstream@GU?$char_traits@G@std@@@std@@QEAA@PEBGHH@Z
 * Callers:
 *     ?ReadFileToString@stringutils@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callees:
 *     ??$use_facet@V?$codecvt@GDU_Mbstatet@@@std@@@std@@YAAEBV?$codecvt@GDU_Mbstatet@@@0@AEBVlocale@0@@Z
 *     ??1locale@std@@QEAA@XZ
 *     ?_Init@?$basic_filebuf@GU?$char_traits@G@std@@@std@@IEAAXPEAU_iobuf@@W4_Initfl@12@@Z
 *     ?_Initcvt@?$basic_filebuf@GU?$char_traits@G@std@@@std@@IEAAXAEBV?$codecvt@GDU_Mbstatet@@@2@@Z
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall std::basic_ifstream<unsigned short>::basic_ifstream<unsigned short>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rax
  std::locale *v6; // rax
  struct std::_Facet_base *v7; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = &std::basic_ifstream<unsigned short>::`vbtable';
  std::basic_ios<unsigned short>::basic_ios<unsigned short>((__int64)(a1 + 22));
  std::basic_istream<unsigned short>::basic_istream<unsigned short>((__int64)a1, (__int64)(a1 + 2), 0LL, 0LL);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4LL)) = &std::basic_ifstream<unsigned short>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4LL) - 4) = *(_DWORD *)(*a1 + 4LL) - 176;
  v9[0] = a1 + 2;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>((__int64)(a1 + 2));
  a1[2] = &std::basic_filebuf<unsigned short>::`vftable';
  std::basic_filebuf<unsigned short>::_Init((__int64)(a1 + 2), 0LL, 0);
  if ( a1[18] || (v5 = std::_Fiopen(a2, 1LL, 64LL, v4)) == 0 )
  {
    std::basic_ios<unsigned short>::setstate((__int64)a1 + *(int *)(*a1 + 4LL), 2LL, 0LL);
  }
  else
  {
    std::basic_filebuf<unsigned short>::_Init((__int64)(a1 + 2), v5, 1);
    v6 = (std::locale *)std::basic_streambuf<unsigned short>::getloc((__int64)(a1 + 2), (__int64)v9);
    v7 = std::use_facet<std::codecvt<unsigned short,char,_Mbstatet>>(v6);
    std::basic_filebuf<unsigned short>::_Initcvt((__int64)(a1 + 2), (__int64)v7);
    std::locale::~locale((std::locale *)v9);
  }
  return a1;
}
