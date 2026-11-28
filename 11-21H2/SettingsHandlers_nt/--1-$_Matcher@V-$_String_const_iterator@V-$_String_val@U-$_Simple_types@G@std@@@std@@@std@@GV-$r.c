/*
 * XREFs of ??1?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA@XZ @ 0x1800CCFF0
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800CCAA0 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$11 @ 0x18023FEB7 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$11.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx

  v2 = (char *)a1[16];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (a1[18] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL);
    a1[16] = 0LL;
    a1[17] = 0LL;
    a1[18] = 0LL;
  }
  v3 = (char *)a1[13];
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, (a1[15] - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL);
    a1[13] = 0LL;
    a1[14] = 0LL;
    a1[15] = 0LL;
  }
  v4 = (char *)a1[9];
  if ( v4 )
  {
    std::_Deallocate<16,0>(v4, (a1[11] - (_QWORD)v4) & 0xFFFFFFFFFFFFFFFCuLL);
    a1[9] = 0LL;
    a1[10] = 0LL;
    a1[11] = 0LL;
  }
  v5 = (char *)a1[5];
  if ( v5 )
  {
    std::_Deallocate<16,0>(v5, (a1[7] - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL);
    a1[5] = 0LL;
    a1[6] = 0LL;
    a1[7] = 0LL;
  }
  v6 = (char *)a1[1];
  if ( v6 )
  {
    std::_Deallocate<16,0>(v6, (a1[3] - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
