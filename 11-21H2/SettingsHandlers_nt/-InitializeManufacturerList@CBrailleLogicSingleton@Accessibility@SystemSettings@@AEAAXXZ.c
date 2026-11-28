/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003B934
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180043BD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x180027BD8 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x18002EA5C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 *v2; // rbx
  char **v3; // rax
  char **v4; // rax
  char **v5; // rax
  char **v6; // rax
  char **v7; // rax
  char **v8; // rax
  char **v9; // rax
  char **v10; // rax
  char **v11; // rax
  char **v12; // rax
  char **v13; // rax
  char **v14; // rax
  char **v15; // rax
  char **v16; // rax
  char **v17; // rax
  char **v18; // rax
  char **v19; // rax
  char **v20; // rax
  char **v21; // rax
  char **v22; // rax
  char **v23; // rax
  char **v24; // rax
  char **v25; // rax
  char **v26; // rax
  char **v27; // rax
  char **v28; // rax
  char **v29; // rax
  char **v30; // rax
  __int64 *v31; // rbx
  __int64 **v32; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  char *v35[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v36; // [rsp+30h] [rbp-20h]
  unsigned __int64 v37; // [rsp+38h] [rbp-18h]

  v2 = (__int64 *)((char *)this + 264);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Albatross", 9uLL);
  v3 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v3, L"at", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Alva", 4uLL);
  v4 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v4, L"al", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"B2G", 3uLL);
  v5 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v5, L"bg", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Baum", 4uLL);
  v6 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v6, L"bm", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"BrailleLite", 0xBuLL);
  v7 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v7, L"bl", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"BrailleMemo", 0xBuLL);
  v8 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v8, L"mm", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"BrailleNote", 0xBuLL);
  v9 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v9, L"bn", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Cebra", 5uLL);
  v10 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v10, L"ce", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"CombiBraille", 0xCuLL);
  v11 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v11, L"cb", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"EcoBraille", 0xAuLL);
  v12 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v12, L"ec", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"EuroBraille", 0xBuLL);
  v13 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v13, L"eu", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"FreedomScientific", 0x11uLL);
  v14 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v14, L"fs", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"HandyTech", 9uLL);
  v15 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v15, L"ht", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Hedo", 4uLL);
  v16 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v16, L"hd", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"HIMS", 4uLL);
  v17 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v17, L"hm", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"HumanWare", 9uLL);
  v18 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v18, L"hw", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Inceptor", 8uLL);
  v19 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v19, L"ic", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Iris", 4uLL);
  v20 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v20, L"ir", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"MDV", 3uLL);
  v21 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v21, L"md", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Metec", 5uLL);
  v22 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v22, L"mt", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"MiniBraille", 0xBuLL);
  v23 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v23, L"mn", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"MultiBraille", 0xCuLL);
  v24 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v24, L"mb", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"NinePoint", 9uLL);
  v25 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v25, L"np", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Papenmeier", 0xAuLL);
  v26 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v26, L"pm", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Pegasus", 7uLL);
  v27 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v27, L"pg", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Seika", 5uLL);
  v28 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v28, L"sk", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"TSI", 3uLL);
  v29 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v29, L"ts", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  std::wstring::assign(v35, L"Voyager", 7uLL);
  v30 = (char **)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v35);
  std::wstring::assign(v30, L"vo", 2uLL);
  if ( v37 >= 8 )
    std::_Deallocate<16,0>(v35[0], 2 * v37 + 2);
  v31 = *(__int64 **)*v2;
  while ( !*((_BYTE *)v31 + 25) )
  {
    if ( *((_QWORD *)this + 36) == *((_QWORD *)this + 37) )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
        (__int64 *)this + 35,
        *((_QWORD *)this + 36),
        (__int64)(v31 + 4));
    }
    else
    {
      std::wstring::wstring(*((_QWORD **)this + 36), (__int64)(v31 + 4));
      *((_QWORD *)this + 36) += 32LL;
    }
    v32 = (__int64 **)v31[2];
    if ( *((_BYTE *)v32 + 25) )
    {
      for ( i = (__int64 *)v31[1]; !*((_BYTE *)i + 25) && v31 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v31 = i;
      v31 = i;
    }
    else
    {
      v31 = (__int64 *)v31[2];
      for ( j = *v32; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v31 = j;
    }
  }
}
