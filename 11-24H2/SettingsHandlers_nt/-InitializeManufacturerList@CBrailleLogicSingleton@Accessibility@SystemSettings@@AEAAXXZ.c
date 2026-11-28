/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180080E3C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180089900 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??$_Emplace_one_at_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x1800585B8 (--$_Emplace_one_at_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vect.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180078160 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rax
  __int64 v22; // r8
  _QWORD *v23; // rax
  __int64 v24; // r8
  _QWORD *v25; // rax
  __int64 v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // r8
  _QWORD *v29; // rax
  __int64 v30; // r8
  _QWORD *v31; // rax
  __int64 v32; // r8
  _QWORD *v33; // rax
  __int64 v34; // r8
  _QWORD *v35; // rax
  __int64 v36; // r8
  _QWORD *v37; // rax
  __int64 v38; // r8
  _QWORD *v39; // rax
  __int64 v40; // r8
  _QWORD *v41; // rax
  __int64 v42; // r8
  _QWORD *v43; // rax
  __int64 v44; // r8
  _QWORD *v45; // rax
  __int64 v46; // r8
  _QWORD *v47; // rax
  __int64 v48; // r8
  _QWORD *v49; // rax
  __int64 v50; // r8
  _QWORD *v51; // rax
  __int64 v52; // r8
  _QWORD *v53; // rax
  __int64 v54; // r8
  _QWORD *v55; // rax
  __int64 v56; // r8
  _QWORD *v57; // rax
  __int64 v58; // r8
  _QWORD *v59; // rax
  __int64 v60; // r8
  _QWORD *v61; // rax
  __int64 v62; // r8
  _QWORD *v63; // rax
  __int64 v64; // r8
  _QWORD *v65; // rax
  __int64 v66; // r8
  _QWORD *v67; // rax
  __int64 v68; // r8
  _QWORD *v69; // rax
  __int64 v70; // r8
  _QWORD *v71; // rax
  __int64 v72; // r8
  _QWORD *v73; // rax
  __int64 v74; // r8
  _QWORD *v75; // rax
  __int64 v76; // r8
  __int64 *v77; // rbx
  __int64 **v78; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  void *v81[4]; // [rsp+20h] [rbp-30h] BYREF

  v2 = (__int64 *)((char *)this + 328);
  std::wstring::wstring(v81, L"Albatross");
  v3 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v3, L"at", v4);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Alva");
  v5 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v5, L"al", v6);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"B2G");
  v7 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v7, L"bg", v8);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Baum");
  v9 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v9, L"bm", v10);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"BrailleLite");
  v11 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v11, L"bl", v12);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"BrailleMemo");
  v13 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v13, L"mm", v14);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"BrailleNote");
  v15 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v15, L"bn", v16);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Cebra");
  v17 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v17, L"ce", v18);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"CombiBraille");
  v19 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v19, L"cb", v20);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"EcoBraille");
  v21 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v21, L"ec", v22);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"EuroBraille");
  v23 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v23, L"eu", v24);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"FreedomScientific");
  v25 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v25, L"fs", v26);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"HandyTech");
  v27 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v27, L"ht", v28);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Hedo");
  v29 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v29, L"hd", v30);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"HIMS");
  v31 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v31, L"hm", v32);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"HumanWare");
  v33 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v33, L"hw", v34);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Inceptor");
  v35 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v35, L"ic", v36);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Iris");
  v37 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v37, L"ir", v38);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"MDV");
  v39 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v39, L"md", v40);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Metec");
  v41 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v41, L"mt", v42);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"MiniBraille");
  v43 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v43, L"mn", v44);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"MultiBraille");
  v45 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v45, L"mb", v46);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"NinePoint");
  v47 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v47, L"np", v48);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Papenmeier");
  v49 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v49, L"pm", v50);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Pegasus");
  v51 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v51, L"pg", v52);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Seika");
  v53 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v53, L"sk", v54);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"TSI");
  v55 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v55, L"ts", v56);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Voyager");
  v57 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v57, L"vo", v58);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"BrlAPI");
  v59 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v59, L"ba", v60);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Braudi");
  v61 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v61, L"bd", v62);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Canute");
  v63 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v63, L"cn", v64);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"FrankAudiodata");
  v65 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v65, L"fa", v66);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"Libbraille");
  v67 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v67, L"lb", v68);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"LogText");
  v69 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v69, L"lt", v70);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"TechniBraille");
  v71 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v71, L"tn", v72);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"VideoBraille");
  v73 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v73, L"vd", v74);
  std::wstring::_Tidy_deallocate(v81);
  std::wstring::wstring(v81, L"VisioBraille");
  v75 = (_QWORD *)std::map<std::wstring,std::wstring>::operator[](v2, (__int64)v81);
  std::wstring::assign(v75, L"vs", v76);
  std::wstring::_Tidy_deallocate(v81);
  v77 = *(__int64 **)*v2;
  while ( !*((_BYTE *)v77 + 25) )
  {
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>((__int64)this + 344, (__int64)(v77 + 4));
    v78 = (__int64 **)v77[2];
    if ( *((_BYTE *)v78 + 25) )
    {
      for ( i = (__int64 *)v77[1]; !*((_BYTE *)i + 25) && v77 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v77 = i;
      v77 = i;
    }
    else
    {
      v77 = (__int64 *)v77[2];
      for ( j = *v78; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v77 = j;
    }
  }
}
