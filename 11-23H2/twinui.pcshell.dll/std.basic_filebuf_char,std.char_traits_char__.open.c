/*
 * XREFs of ?open@?$basic_filebuf@DU?$char_traits@D@std@@@std@@QEAAPEAV12@PEBGHH@Z
 * Callers:
 *     ??0?$basic_fstream@DU?$char_traits@D@std@@@std@@QEAA@PEBGHH@Z
 * Callees:
 *     ??$use_facet@V?$codecvt@DDU_Mbstatet@@@std@@@std@@YAAEBV?$codecvt@DDU_Mbstatet@@@0@AEBVlocale@0@@Z
 *     ??1locale@std@@QEAA@XZ
 *     ?_Init@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAAXPEAU_iobuf@@W4_Initfl@12@@Z
 *     ?_Initcvt@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAAXAEBV?$codecvt@DDU_Mbstatet@@@2@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::filebuf::open(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rax
  std::locale *v5; // rax
  struct std::_Facet_base *v6; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 128) )
  {
    return 0LL;
  }
  v4 = std::_Fiopen(a2, a3, 64LL, a2);
  if ( !v4 )
  {
    return 0LL;
  }
  std::filebuf::_Init(a1, v4, 1);
  v5 = (std::locale *)std::streambuf::getloc(a1, (__int64)v8);
  v6 = std::use_facet<std::codecvt<char,char,_Mbstatet>>(v5);
  std::filebuf::_Initcvt(a1, (__int64)v6);
  std::locale::~locale((std::locale *)v8);
  return a1;
}
