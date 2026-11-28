/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180040934
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180048190 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002E12C (--$_Emplace_back_with_unused_capacity@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z @ 0x18002E278 (--$_Emplace_reallocate@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vecto.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180036084 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 *v2; // rbx
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  char *v7; // rax
  char *v8; // rax
  char *v9; // rax
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax
  char *v14; // rax
  char *v15; // rax
  char *v16; // rax
  char *v17; // rax
  char *v18; // rax
  char *v19; // rax
  char *v20; // rax
  char *v21; // rax
  char *v22; // rax
  char *v23; // rax
  char *v24; // rax
  char *v25; // rax
  char *v26; // rax
  char *v27; // rax
  char *v28; // rax
  char *v29; // rax
  char *v30; // rax
  char *v31; // rax
  char *v32; // rax
  char *v33; // rax
  char *v34; // rax
  char *v35; // rax
  char *v36; // rax
  char *v37; // rax
  char *v38; // rax
  char *v39; // rax
  __int64 *v40; // rbx
  __int64 *v41; // rcx
  __int64 v42; // rdx
  __int64 **v43; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD v46[4]; // [rsp+20h] [rbp-30h] BYREF

  v2 = (__int64 *)((char *)this + 264);
  std::wstring::wstring(v46, (__int64)L"Albatross");
  v3 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v3, L"at", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Alva");
  v4 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v4, L"al", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"B2G");
  v5 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v5, L"bg", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Baum");
  v6 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v6, L"bm", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"BrailleLite");
  v7 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v7, L"bl", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"BrailleMemo");
  v8 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v8, L"mm", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"BrailleNote");
  v9 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v9, L"bn", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Cebra");
  v10 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v10, L"ce", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"CombiBraille");
  v11 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v11, L"cb", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"EcoBraille");
  v12 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v12, L"ec", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"EuroBraille");
  v13 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v13, L"eu", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"FreedomScientific");
  v14 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v14, L"fs", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"HandyTech");
  v15 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v15, L"ht", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Hedo");
  v16 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v16, L"hd", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"HIMS");
  v17 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v17, L"hm", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"HumanWare");
  v18 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v18, L"hw", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Inceptor");
  v19 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v19, L"ic", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Iris");
  v20 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v20, L"ir", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"MDV");
  v21 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v21, L"md", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Metec");
  v22 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v22, L"mt", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"MiniBraille");
  v23 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v23, L"mn", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"MultiBraille");
  v24 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v24, L"mb", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"NinePoint");
  v25 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v25, L"np", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Papenmeier");
  v26 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v26, L"pm", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Pegasus");
  v27 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v27, L"pg", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Seika");
  v28 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v28, L"sk", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"TSI");
  v29 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v29, L"ts", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Voyager");
  v30 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v30, L"vo", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"BrlAPI");
  v31 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v31, L"ba", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Braudi");
  v32 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v32, L"bd", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Canute");
  v33 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v33, L"cn", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"FrankAudiodata");
  v34 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v34, L"fa", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"Libbraille");
  v35 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v35, L"lb", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"LogText");
  v36 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v36, L"lt", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"TechniBraille");
  v37 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v37, L"tn", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"VideoBraille");
  v38 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v38, L"vd", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  std::wstring::wstring(v46, (__int64)L"VisioBraille");
  v39 = (char *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v46);
  std::wstring::assign(v39, L"vs", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v46);
  v40 = *(__int64 **)*v2;
  while ( !*((_BYTE *)v40 + 25) )
  {
    v41 = (__int64 *)((char *)this + 280);
    v42 = *((_QWORD *)this + 36);
    if ( v42 == *((_QWORD *)this + 37) )
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(v41, v42, (__int64)(v40 + 4));
    else
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>(
        (__int64)v41,
        (__int64)(v40 + 4));
    v43 = (__int64 **)v40[2];
    if ( *((_BYTE *)v43 + 25) )
    {
      for ( i = (__int64 *)v40[1]; !*((_BYTE *)i + 25) && v40 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v40 = i;
      v40 = i;
    }
    else
    {
      v40 = (__int64 *)v40[2];
      for ( j = *v43; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v40 = j;
    }
  }
}
