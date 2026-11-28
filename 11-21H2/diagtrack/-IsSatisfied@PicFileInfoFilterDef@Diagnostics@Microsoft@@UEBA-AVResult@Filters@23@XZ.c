/*
 * XREFs of ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800216E0
 * Callers:
 *     <none>
 * Callees:
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180021290 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     _lambda_0bac765c4350383c2cce47378e808710_::operator() @ 0x180022C68 (_lambda_0bac765c4350383c2cce47378e808710_--operator().c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180022D98 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18010B79C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18010BF88 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?at@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x180166A34 (-at@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18017CCB4 (IsPicRetrieveFileInfoPresent.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18024748C (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
_DWORD *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v6; // rcx
  int FileInfo; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // r14
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int128 *v26; // rax
  __int128 *v27; // r9
  int v28; // r8d
  __int128 *v29; // rdx
  __int128 *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rbx
  __int64 v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned int v49; // eax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // rax
  _QWORD *v63; // rax
  __int64 v64; // rcx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rax
  int v87; // eax
  __int64 v88; // rbx
  __int64 v89; // rax
  _QWORD *v90; // rax
  __int64 v91; // rcx
  int v92; // [rsp+20h] [rbp-718h]
  __int128 *v93; // [rsp+28h] [rbp-710h]
  __int64 v94; // [rsp+30h] [rbp-708h]
  __int128 *v95; // [rsp+38h] [rbp-700h]
  int v96; // [rsp+40h] [rbp-6F8h]
  __int64 v97; // [rsp+48h] [rbp-6F0h]
  _QWORD v98[2]; // [rsp+50h] [rbp-6E8h] BYREF
  __int128 v99; // [rsp+60h] [rbp-6D8h] BYREF
  __int128 v100; // [rsp+70h] [rbp-6C8h] BYREF
  unsigned int v101[4]; // [rsp+80h] [rbp-6B8h] BYREF
  __int128 v102; // [rsp+90h] [rbp-6A8h] BYREF
  __int128 v103; // [rsp+A0h] [rbp-698h] BYREF
  __int128 v104; // [rsp+B0h] [rbp-688h] BYREF
  __int128 v105; // [rsp+C0h] [rbp-678h] BYREF
  int v106; // [rsp+D0h] [rbp-668h] BYREF
  int v107; // [rsp+D4h] [rbp-664h] BYREF
  _QWORD v108[3]; // [rsp+D8h] [rbp-660h] BYREF
  char v109; // [rsp+F0h] [rbp-648h]
  __int128 v110; // [rsp+F8h] [rbp-640h] BYREF
  __int64 v111; // [rsp+108h] [rbp-630h]
  __int64 v112; // [rsp+110h] [rbp-628h]
  int v113; // [rsp+118h] [rbp-620h]
  int v114; // [rsp+11Ch] [rbp-61Ch]
  __int64 v115; // [rsp+120h] [rbp-618h]
  int v116; // [rsp+128h] [rbp-610h]
  int v117; // [rsp+12Ch] [rbp-60Ch]
  __int64 v118; // [rsp+130h] [rbp-608h]
  int v119; // [rsp+138h] [rbp-600h]
  int v120; // [rsp+13Ch] [rbp-5FCh]
  __int64 v121; // [rsp+140h] [rbp-5F8h]
  int v122; // [rsp+148h] [rbp-5F0h]
  int v123; // [rsp+14Ch] [rbp-5ECh]
  __int64 v124; // [rsp+150h] [rbp-5E8h]
  __int64 v125; // [rsp+158h] [rbp-5E0h]
  int v126; // [rsp+160h] [rbp-5D8h]
  int v127; // [rsp+164h] [rbp-5D4h]
  __int64 v128; // [rsp+168h] [rbp-5D0h]
  int v129; // [rsp+170h] [rbp-5C8h]
  int v130; // [rsp+174h] [rbp-5C4h]
  __int64 v131; // [rsp+178h] [rbp-5C0h]
  int v132; // [rsp+180h] [rbp-5B8h]
  int v133; // [rsp+184h] [rbp-5B4h]
  __int64 v134; // [rsp+188h] [rbp-5B0h]
  int v135; // [rsp+190h] [rbp-5A8h]
  int v136; // [rsp+194h] [rbp-5A4h]
  __int128 v137; // [rsp+1A0h] [rbp-598h] BYREF
  _DWORD *v138; // [rsp+1B0h] [rbp-588h]
  __int64 v139; // [rsp+1B8h] [rbp-580h]
  int v140; // [rsp+1C0h] [rbp-578h]
  int v141; // [rsp+1C4h] [rbp-574h]
  __int64 v142; // [rsp+1C8h] [rbp-570h]
  int v143; // [rsp+1D0h] [rbp-568h]
  int v144; // [rsp+1D4h] [rbp-564h]
  __int64 v145; // [rsp+1D8h] [rbp-560h]
  int v146; // [rsp+1E0h] [rbp-558h]
  int v147; // [rsp+1E4h] [rbp-554h]
  int v148; // [rsp+1E8h] [rbp-550h]
  int v149; // [rsp+1ECh] [rbp-54Ch]
  __int128 v150; // [rsp+1F0h] [rbp-548h] BYREF
  __int128 v151; // [rsp+200h] [rbp-538h]
  __int128 v152; // [rsp+210h] [rbp-528h]
  __int128 v153; // [rsp+220h] [rbp-518h]
  __int128 v154; // [rsp+230h] [rbp-508h]
  __int128 v155; // [rsp+240h] [rbp-4F8h]
  __int128 v156; // [rsp+250h] [rbp-4E8h]
  __int128 v157; // [rsp+260h] [rbp-4D8h]
  __int128 v158; // [rsp+270h] [rbp-4C8h]
  __int128 v159; // [rsp+280h] [rbp-4B8h]
  __int128 v160; // [rsp+290h] [rbp-4A8h]
  __int128 v161; // [rsp+2A0h] [rbp-498h]
  __int128 v162; // [rsp+2B0h] [rbp-488h]
  __int128 v163; // [rsp+2C0h] [rbp-478h]
  __int128 v164; // [rsp+2D0h] [rbp-468h]
  __int128 v165; // [rsp+2E0h] [rbp-458h]
  __int128 v166; // [rsp+2F0h] [rbp-448h]
  __int128 v167; // [rsp+300h] [rbp-438h]
  __int128 v168; // [rsp+310h] [rbp-428h]
  __int128 v169; // [rsp+320h] [rbp-418h]
  __int128 v170; // [rsp+330h] [rbp-408h]
  __int128 v171; // [rsp+340h] [rbp-3F8h]
  __int128 v172; // [rsp+350h] [rbp-3E8h]
  __int128 v173; // [rsp+360h] [rbp-3D8h]
  __int128 v174; // [rsp+370h] [rbp-3C8h]
  __int128 v175; // [rsp+380h] [rbp-3B8h]
  __int128 v176; // [rsp+390h] [rbp-3A8h]
  __int128 v177; // [rsp+3A0h] [rbp-398h]
  __int128 v178; // [rsp+3B0h] [rbp-388h]
  __int128 v179; // [rsp+3C0h] [rbp-378h]
  __int128 v180; // [rsp+3D0h] [rbp-368h]
  __int128 v181; // [rsp+3E0h] [rbp-358h]
  __int128 v182; // [rsp+3F0h] [rbp-348h]
  __int128 v183; // [rsp+400h] [rbp-338h]
  __int128 v184; // [rsp+410h] [rbp-328h]
  __int128 v185; // [rsp+420h] [rbp-318h]
  __int128 v186; // [rsp+430h] [rbp-308h]
  __int128 v187; // [rsp+440h] [rbp-2F8h]
  __int128 v188; // [rsp+450h] [rbp-2E8h]
  __int128 v189; // [rsp+460h] [rbp-2D8h]
  __int128 v190; // [rsp+470h] [rbp-2C8h]
  __int128 v191; // [rsp+480h] [rbp-2B8h]
  __int128 v192; // [rsp+490h] [rbp-2A8h]
  __int128 v193; // [rsp+4A0h] [rbp-298h]
  __int128 v194; // [rsp+4B0h] [rbp-288h]
  __int128 v195; // [rsp+4C0h] [rbp-278h]
  __int128 v196; // [rsp+4D0h] [rbp-268h]
  __int128 v197; // [rsp+4E0h] [rbp-258h]
  __int128 v198; // [rsp+4F0h] [rbp-248h]
  __int128 v199; // [rsp+500h] [rbp-238h]
  __int128 v200; // [rsp+510h] [rbp-228h]
  __int128 v201; // [rsp+520h] [rbp-218h]
  __int128 v202; // [rsp+530h] [rbp-208h]
  __int128 v203; // [rsp+540h] [rbp-1F8h]
  __int128 v204; // [rsp+550h] [rbp-1E8h]
  __int128 v205; // [rsp+560h] [rbp-1D8h]
  __int128 v206; // [rsp+570h] [rbp-1C8h]
  __int128 v207; // [rsp+580h] [rbp-1B8h]
  __int128 v208; // [rsp+590h] [rbp-1A8h]
  __int128 v209; // [rsp+5A0h] [rbp-198h]
  __int128 v210; // [rsp+5B0h] [rbp-188h]
  __int128 v211; // [rsp+5C0h] [rbp-178h]
  __int128 v212; // [rsp+5D0h] [rbp-168h]
  __int128 v213; // [rsp+5E0h] [rbp-158h]
  __int128 v214; // [rsp+5F0h] [rbp-148h]
  __int128 v215; // [rsp+600h] [rbp-138h]
  __int128 v216; // [rsp+610h] [rbp-128h]
  __int128 v217; // [rsp+620h] [rbp-118h]
  __int128 v218; // [rsp+630h] [rbp-108h]
  __int128 v219; // [rsp+640h] [rbp-F8h]
  __int128 v220; // [rsp+650h] [rbp-E8h]
  __int128 v221; // [rsp+660h] [rbp-D8h]
  __int128 v222; // [rsp+670h] [rbp-C8h]
  __int128 v223; // [rsp+680h] [rbp-B8h]
  __int128 v224; // [rsp+690h] [rbp-A8h]
  __int128 v225; // [rsp+6A0h] [rbp-98h]
  _QWORD *v226; // [rsp+6B0h] [rbp-88h]
  char v227; // [rsp+6B8h] [rbp-80h]
  _QWORD Src[3]; // [rsp+6C0h] [rbp-78h] BYREF
  unsigned __int64 v229; // [rsp+6D8h] [rbp-60h]
  _WORD v230[8]; // [rsp+6E0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+6F0h] [rbp-48h]
  int v232; // [rsp+700h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+738h] [rbp+0h]

  v138 = a2;
  v101[0] = 0;
  v107 = 0;
  v108[0] = a1;
  v108[1] = v101;
  v108[2] = &v107;
  v109 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v230[0] = 0;
  v232 = 0;
  v98[0] = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  std::wstring::wstring(Src, a1 + 56);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Src);
  v4 = Src;
  if ( v229 >= 8 )
    v4 = (_QWORD *)Src[0];
  *(_QWORD *)&v137 = v4;
  *((_QWORD *)&v137 + 1) = Src[2];
  v150 = v137;
  if ( !(unsigned int)Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, &v150, v101, &v106) )
  {
    *a2 = v101[0];
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    std::vector<std::wstring>::_Tidy(&v110);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v230);
    if ( v109 )
    {
      v109 = 0;
      lambda_0bac765c4350383c2cce47378e808710_::operator()(v108);
    }
    return a2;
  }
  if ( v106 == -1 )
  {
    if ( *(_BYTE *)(a1 + 120) )
    {
      *a2 = 1;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      std::vector<std::wstring>::_Tidy(&v110);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v230);
      if ( v109 )
      {
        v109 = 0;
        lambda_0bac765c4350383c2cce47378e808710_::operator()(v108);
      }
      return a2;
    }
    else
    {
      *a2 = 0;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      std::vector<std::wstring>::_Tidy(&v110);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v230);
      if ( v109 )
      {
        v109 = 0;
        lambda_0bac765c4350383c2cce47378e808710_::operator()(v108);
      }
      return a2;
    }
  }
  if ( (v106 & 0x10) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80070057LL,
      v92);
  if ( !(unsigned __int8)IsPicRetrieveFileInfoPresent(retaddr) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80004001LL,
      v92);
    *a2 = 2;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    std::vector<std::wstring>::_Tidy(&v110);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v230);
    if ( v109 )
    {
      v109 = 0;
      lambda_0bac765c4350383c2cce47378e808710_::operator()(v108);
    }
    return a2;
  }
  v6 = Src;
  if ( v229 >= 8 )
    v6 = (_QWORD *)Src[0];
  FileInfo = PicRetrieveFileInfo(v6, 16LL, v98);
  if ( FileInfo < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x65,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)(unsigned int)FileInfo,
      v92);
  v226 = v98;
  v227 = 1;
  v9 = **(_QWORD **)(a1 + 88);
  *(_QWORD *)&v137 = v9;
  v10 = (const char *)v101[0];
  while ( 1 )
  {
    v11 = -1LL;
    if ( *(_BYTE *)(v9 + 25) )
      break;
    v12 = (_QWORD *)(v9 + 32);
    if ( !*(_BYTE *)(a1 + 104) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        v10);
    v13 = *(_DWORD *)(a1 + 108);
    if ( v13 <= 7 )
    {
      if ( v13 == 7 )
      {
        v58 = *(_QWORD *)(v98[0] + 32LL);
        *(_QWORD *)&v180 = v58;
        v59 = -1LL;
        do
          ++v59;
        while ( *(_WORD *)(v58 + 2 * v59) );
        *((_QWORD *)&v180 + 1) = v59;
        v99 = v180;
        v60 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v58, &v99, &v110, v10);
        if ( v60 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x85,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v60,
            v92);
        v61 = *(_QWORD *)(a1 + 112);
        *(_QWORD *)&v181 = &LocaleName;
        *((_QWORD *)&v181 + 1) = 0LL;
        LOBYTE(v142) = 0;
        HIDWORD(v142) = 0;
        *(_QWORD *)&v182 = &LocaleName;
        *((_QWORD *)&v182 + 1) = 0LL;
        v62 = v12[2];
        if ( v12[3] >= 8uLL )
          v12 = (_QWORD *)*v12;
        *(_QWORD *)&v183 = v12;
        *((_QWORD *)&v183 + 1) = v62;
        *(_QWORD *)&v184 = &LocaleName;
        *((_QWORD *)&v184 + 1) = 0LL;
        LOBYTE(v140) = 0;
        v141 = 0;
        *(_QWORD *)&v185 = &LocaleName;
        *((_QWORD *)&v185 + 1) = 0LL;
        v63 = (_QWORD *)std::vector<std::wstring>::at(&v110, 2LL);
        v64 = v63[2];
        if ( v63[3] >= 8uLL )
          v63 = (_QWORD *)*v63;
        *(_QWORD *)&v186 = v63;
        *((_QWORD *)&v186 + 1) = v64;
        v99 = v181;
        v104 = v182;
        v105 = v183;
        v102 = v184;
        v38 = v185;
        v39 = v186;
        v97 = v61;
        v96 = 8;
        v95 = &v99;
        v40 = v142;
        v28 = v140;
      }
      else
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  if ( v18 != 1 )
                    goto LABEL_91;
                  v19 = *(_QWORD *)(v98[0] + 32LL);
                  *(_QWORD *)&v217 = v19;
                  v20 = -1LL;
                  do
                    ++v20;
                  while ( *(_WORD *)(v19 + 2 * v20) );
                  *((_QWORD *)&v217 + 1) = v20;
                  v100 = v217;
                  v21 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v19, &v100, &v110, v10);
                  if ( v21 < 0 )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x81,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                      (const char *)(unsigned int)v21,
                      v92);
                  v22 = *(_QWORD *)(a1 + 112);
                  *(_QWORD *)&v218 = &LocaleName;
                  *((_QWORD *)&v218 + 1) = 0LL;
                  LOBYTE(v112) = 0;
                  HIDWORD(v112) = 0;
                  *(_QWORD *)&v219 = &LocaleName;
                  *((_QWORD *)&v219 + 1) = 0LL;
                  v23 = v12[2];
                  if ( v12[3] >= 8uLL )
                    v12 = (_QWORD *)*v12;
                  *(_QWORD *)&v220 = v12;
                  *((_QWORD *)&v220 + 1) = v23;
                  *(_QWORD *)&v221 = &LocaleName;
                  *((_QWORD *)&v221 + 1) = 0LL;
                  LOBYTE(v113) = 0;
                  v114 = 0;
                  *(_QWORD *)&v222 = &LocaleName;
                  *((_QWORD *)&v222 + 1) = 0LL;
                  v24 = (_QWORD *)std::vector<std::wstring>::at(&v110, 1LL);
                  v25 = v24[2];
                  if ( v24[3] >= 8uLL )
                    v24 = (_QWORD *)*v24;
                  *(_QWORD *)&v223 = v24;
                  *((_QWORD *)&v223 + 1) = v25;
                  v100 = v218;
                  v103 = v219;
                  v102 = v220;
                  v105 = v221;
                  v104 = v222;
                  v99 = v223;
                  v97 = v22;
                  v96 = 8;
                  v95 = &v100;
                  v94 = v112;
                  v93 = &v103;
                  v26 = &v102;
                  v27 = &v105;
                  v28 = v113;
                  v29 = &v104;
                  v30 = &v99;
                  goto LABEL_66;
                }
                v31 = *(_QWORD *)(v98[0] + 32LL);
                *(_QWORD *)&v224 = v31;
                v32 = -1LL;
                do
                  ++v32;
                while ( *(_WORD *)(v31 + 2 * v32) );
                *((_QWORD *)&v224 + 1) = v32;
                v99 = v224;
                v33 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v31, &v99, &v110, v10);
                if ( v33 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x7D,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)(unsigned int)v33,
                    v92);
                v34 = *(_QWORD *)(a1 + 112);
                *(_QWORD *)&v225 = &LocaleName;
                *((_QWORD *)&v225 + 1) = 0LL;
                LOBYTE(v115) = 0;
                HIDWORD(v115) = 0;
                *(_QWORD *)&v151 = &LocaleName;
                *((_QWORD *)&v151 + 1) = 0LL;
                v35 = v12[2];
                if ( v12[3] >= 8uLL )
                  v12 = (_QWORD *)*v12;
                *(_QWORD *)&v152 = v12;
                *((_QWORD *)&v152 + 1) = v35;
                *(_QWORD *)&v153 = &LocaleName;
                *((_QWORD *)&v153 + 1) = 0LL;
                LOBYTE(v116) = 0;
                v117 = 0;
                *(_QWORD *)&v154 = &LocaleName;
                *((_QWORD *)&v154 + 1) = 0LL;
                v36 = (_QWORD *)std::vector<std::wstring>::at(&v110, 0LL);
                v37 = v36[2];
                if ( v36[3] >= 8uLL )
                  v36 = (_QWORD *)*v36;
                *(_QWORD *)&v155 = v36;
                *((_QWORD *)&v155 + 1) = v37;
                v99 = v225;
                v104 = v151;
                v105 = v152;
                v102 = v153;
                v38 = v154;
                v39 = v155;
                v97 = v34;
                v96 = 8;
                v95 = &v99;
                v40 = v115;
                v28 = v116;
              }
              else
              {
                v41 = *(_QWORD *)(a1 + 112);
                *(_QWORD *)&v156 = &LocaleName;
                *((_QWORD *)&v156 + 1) = 0LL;
                LOBYTE(v118) = 0;
                HIDWORD(v118) = 0;
                *(_QWORD *)&v157 = &LocaleName;
                *((_QWORD *)&v157 + 1) = 0LL;
                v42 = v12[2];
                if ( v12[3] >= 8uLL )
                  v12 = (_QWORD *)*v12;
                *(_QWORD *)&v158 = v12;
                *((_QWORD *)&v158 + 1) = v42;
                *(_QWORD *)&v159 = &LocaleName;
                *((_QWORD *)&v159 + 1) = 0LL;
                LOBYTE(v119) = 0;
                v120 = 0;
                *(_QWORD *)&v160 = &LocaleName;
                *((_QWORD *)&v160 + 1) = 0LL;
                v43 = *(_QWORD *)(v98[0] + 24LL);
                *(_QWORD *)&v161 = v43;
                v44 = -1LL;
                do
                  ++v44;
                while ( *(_WORD *)(v43 + 2 * v44) );
                *((_QWORD *)&v161 + 1) = v44;
                v99 = v156;
                v104 = v157;
                v105 = v158;
                v102 = v159;
                v38 = v160;
                v39 = v161;
                v97 = v41;
                v96 = 1;
                v95 = &v99;
                v40 = v118;
                v28 = v119;
              }
            }
            else
            {
              v45 = *(_QWORD *)(a1 + 112);
              *(_QWORD *)&v162 = &LocaleName;
              *((_QWORD *)&v162 + 1) = 0LL;
              LOBYTE(v121) = 0;
              HIDWORD(v121) = 0;
              *(_QWORD *)&v163 = &LocaleName;
              *((_QWORD *)&v163 + 1) = 0LL;
              v46 = v12[2];
              if ( v12[3] >= 8uLL )
                v12 = (_QWORD *)*v12;
              *(_QWORD *)&v164 = v12;
              *((_QWORD *)&v164 + 1) = v46;
              *(_QWORD *)&v165 = &LocaleName;
              *((_QWORD *)&v165 + 1) = 0LL;
              LOBYTE(v122) = 0;
              v123 = 0;
              *(_QWORD *)&v166 = &LocaleName;
              *((_QWORD *)&v166 + 1) = 0LL;
              v47 = *(_QWORD *)(v98[0] + 16LL);
              *(_QWORD *)&v167 = v47;
              v48 = -1LL;
              do
                ++v48;
              while ( *(_WORD *)(v47 + 2 * v48) );
              *((_QWORD *)&v167 + 1) = v48;
              v99 = v162;
              v104 = v163;
              v105 = v164;
              v102 = v165;
              v38 = v166;
              v39 = v167;
              v97 = v45;
              v96 = 1;
              v95 = &v99;
              v40 = v121;
              v28 = v122;
            }
          }
          else
          {
            v50 = *(_QWORD *)(a1 + 112);
            *(_QWORD *)&v168 = &LocaleName;
            *((_QWORD *)&v168 + 1) = 0LL;
            LOBYTE(v124) = 0;
            HIDWORD(v124) = 0;
            *(_QWORD *)&v169 = &LocaleName;
            *((_QWORD *)&v169 + 1) = 0LL;
            v51 = v12[2];
            if ( v12[3] >= 8uLL )
              v12 = (_QWORD *)*v12;
            *(_QWORD *)&v170 = v12;
            *((_QWORD *)&v170 + 1) = v51;
            *(_QWORD *)&v171 = &LocaleName;
            *((_QWORD *)&v171 + 1) = 0LL;
            LOBYTE(v146) = 0;
            v147 = 0;
            *(_QWORD *)&v172 = &LocaleName;
            *((_QWORD *)&v172 + 1) = 0LL;
            v52 = *(_QWORD *)(v98[0] + 8LL);
            *(_QWORD *)&v173 = v52;
            v53 = -1LL;
            do
              ++v53;
            while ( *(_WORD *)(v52 + 2 * v53) );
            *((_QWORD *)&v173 + 1) = v53;
            v99 = v168;
            v104 = v169;
            v105 = v170;
            v102 = v171;
            v38 = v172;
            v39 = v173;
            v97 = v50;
            v96 = 1;
            v95 = &v99;
            v40 = v124;
            v28 = v146;
          }
        }
        else
        {
          v54 = *(_QWORD *)(a1 + 112);
          *(_QWORD *)&v174 = &LocaleName;
          *((_QWORD *)&v174 + 1) = 0LL;
          LOBYTE(v145) = 0;
          HIDWORD(v145) = 0;
          *(_QWORD *)&v175 = &LocaleName;
          *((_QWORD *)&v175 + 1) = 0LL;
          v55 = v12[2];
          if ( v12[3] >= 8uLL )
            v12 = (_QWORD *)*v12;
          *(_QWORD *)&v176 = v12;
          *((_QWORD *)&v176 + 1) = v55;
          *(_QWORD *)&v177 = &LocaleName;
          *((_QWORD *)&v177 + 1) = 0LL;
          LOBYTE(v143) = 0;
          v144 = 0;
          *(_QWORD *)&v178 = &LocaleName;
          *((_QWORD *)&v178 + 1) = 0LL;
          v56 = *(_QWORD *)v98[0];
          *(_QWORD *)&v179 = *(_QWORD *)v98[0];
          v57 = -1LL;
          do
            ++v57;
          while ( *(_WORD *)(v56 + 2 * v57) );
          *((_QWORD *)&v179 + 1) = v57;
          v99 = v174;
          v104 = v175;
          v105 = v176;
          v102 = v177;
          v38 = v178;
          v39 = v179;
          v97 = v54;
          v96 = 1;
          v95 = &v99;
          v40 = v145;
          v28 = v143;
        }
      }
LABEL_65:
      v94 = v40;
      v93 = &v104;
      v26 = &v105;
      v27 = &v102;
      v100 = v39;
      v103 = v38;
      v29 = &v103;
      v30 = &v100;
LABEL_66:
      v49 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              (_DWORD)v30,
              (_DWORD)v29,
              v28,
              (_DWORD)v27,
              (__int64)v26,
              (__int64)v93,
              v94,
              (__int64)v95,
              v96,
              v97);
      goto LABEL_121;
    }
    v65 = v13 - 8;
    if ( v65 )
    {
      v66 = v65 - 1;
      if ( v66 )
      {
        v67 = v66 - 1;
        if ( v67 )
        {
          v68 = v67 - 1;
          if ( v68 )
          {
            if ( v68 != 1 )
LABEL_91:
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x99,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                (const char *)0x80004005LL,
                v92);
            v69 = *(_QWORD *)(a1 + 112);
            *(_QWORD *)&v187 = &LocaleName;
            *((_QWORD *)&v187 + 1) = 0LL;
            LOBYTE(v139) = 0;
            HIDWORD(v139) = 0;
            *(_QWORD *)&v188 = &LocaleName;
            *((_QWORD *)&v188 + 1) = 0LL;
            v70 = v12[2];
            if ( v12[3] >= 8uLL )
              v12 = (_QWORD *)*v12;
            *(_QWORD *)&v189 = v12;
            *((_QWORD *)&v189 + 1) = v70;
            *(_QWORD *)&v190 = &LocaleName;
            *((_QWORD *)&v190 + 1) = 0LL;
            LOBYTE(v148) = 0;
            v149 = 0;
            *(_QWORD *)&v191 = &LocaleName;
            *((_QWORD *)&v191 + 1) = 0LL;
            v71 = *(_QWORD *)(v98[0] + 64LL);
            *(_QWORD *)&v192 = v71;
            v72 = -1LL;
            do
              ++v72;
            while ( *(_WORD *)(v71 + 2 * v72) );
            *((_QWORD *)&v192 + 1) = v72;
            v99 = v187;
            v104 = v188;
            v105 = v189;
            v102 = v190;
            v38 = v191;
            v39 = v192;
            v97 = v69;
            v96 = 1;
            v95 = &v99;
            v40 = v139;
            v28 = v148;
          }
          else
          {
            v73 = *(_QWORD *)(a1 + 112);
            *(_QWORD *)&v193 = &LocaleName;
            *((_QWORD *)&v193 + 1) = 0LL;
            LOBYTE(v125) = 0;
            HIDWORD(v125) = 0;
            *(_QWORD *)&v194 = &LocaleName;
            *((_QWORD *)&v194 + 1) = 0LL;
            v74 = v12[2];
            if ( v12[3] >= 8uLL )
              v12 = (_QWORD *)*v12;
            *(_QWORD *)&v195 = v12;
            *((_QWORD *)&v195 + 1) = v74;
            *(_QWORD *)&v196 = &LocaleName;
            *((_QWORD *)&v196 + 1) = 0LL;
            LOBYTE(v126) = 0;
            v127 = 0;
            *(_QWORD *)&v197 = &LocaleName;
            *((_QWORD *)&v197 + 1) = 0LL;
            v75 = *(_QWORD *)(v98[0] + 56LL);
            *(_QWORD *)&v198 = v75;
            v76 = -1LL;
            do
              ++v76;
            while ( *(_WORD *)(v75 + 2 * v76) );
            *((_QWORD *)&v198 + 1) = v76;
            v99 = v193;
            v104 = v194;
            v105 = v195;
            v102 = v196;
            v38 = v197;
            v39 = v198;
            v97 = v73;
            v96 = 1;
            v95 = &v99;
            v40 = v125;
            v28 = v126;
          }
        }
        else
        {
          v77 = *(_QWORD *)(a1 + 112);
          *(_QWORD *)&v199 = &LocaleName;
          *((_QWORD *)&v199 + 1) = 0LL;
          LOBYTE(v128) = 0;
          HIDWORD(v128) = 0;
          *(_QWORD *)&v200 = &LocaleName;
          *((_QWORD *)&v200 + 1) = 0LL;
          v78 = v12[2];
          if ( v12[3] >= 8uLL )
            v12 = (_QWORD *)*v12;
          *(_QWORD *)&v201 = v12;
          *((_QWORD *)&v201 + 1) = v78;
          *(_QWORD *)&v202 = &LocaleName;
          *((_QWORD *)&v202 + 1) = 0LL;
          LOBYTE(v129) = 0;
          v130 = 0;
          *(_QWORD *)&v203 = &LocaleName;
          *((_QWORD *)&v203 + 1) = 0LL;
          v79 = *(_QWORD *)(v98[0] + 48LL);
          *(_QWORD *)&v204 = v79;
          v80 = -1LL;
          do
            ++v80;
          while ( *(_WORD *)(v79 + 2 * v80) );
          *((_QWORD *)&v204 + 1) = v80;
          v99 = v199;
          v104 = v200;
          v105 = v201;
          v102 = v202;
          v38 = v203;
          v39 = v204;
          v97 = v77;
          v96 = 1;
          v95 = &v99;
          v40 = v128;
          v28 = v129;
        }
      }
      else
      {
        v81 = *(_QWORD *)(a1 + 112);
        *(_QWORD *)&v205 = &LocaleName;
        *((_QWORD *)&v205 + 1) = 0LL;
        LOBYTE(v131) = 0;
        HIDWORD(v131) = 0;
        *(_QWORD *)&v206 = &LocaleName;
        *((_QWORD *)&v206 + 1) = 0LL;
        v82 = v12[2];
        if ( v12[3] >= 8uLL )
          v12 = (_QWORD *)*v12;
        *(_QWORD *)&v207 = v12;
        *((_QWORD *)&v207 + 1) = v82;
        *(_QWORD *)&v208 = &LocaleName;
        *((_QWORD *)&v208 + 1) = 0LL;
        LOBYTE(v132) = 0;
        v133 = 0;
        *(_QWORD *)&v209 = &LocaleName;
        *((_QWORD *)&v209 + 1) = 0LL;
        v83 = *(_QWORD *)(v98[0] + 40LL);
        *(_QWORD *)&v210 = v83;
        v84 = -1LL;
        do
          ++v84;
        while ( *(_WORD *)(v83 + 2 * v84) );
        *((_QWORD *)&v210 + 1) = v84;
        v99 = v205;
        v104 = v206;
        v105 = v207;
        v102 = v208;
        v38 = v209;
        v39 = v210;
        v97 = v81;
        v96 = 1;
        v95 = &v99;
        v40 = v131;
        v28 = v132;
      }
      goto LABEL_65;
    }
    v85 = *(_QWORD *)(v98[0] + 32LL);
    *(_QWORD *)&v211 = v85;
    v86 = -1LL;
    do
      ++v86;
    while ( *(_WORD *)(v85 + 2 * v86) );
    *((_QWORD *)&v211 + 1) = v86;
    v99 = v211;
    v87 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v85, &v99, &v110, v10);
    if ( v87 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x89,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v87,
        v92);
    v88 = *(_QWORD *)(a1 + 112);
    *(_QWORD *)&v212 = &LocaleName;
    *((_QWORD *)&v212 + 1) = 0LL;
    LOBYTE(v134) = 0;
    HIDWORD(v134) = 0;
    *(_QWORD *)&v213 = &LocaleName;
    *((_QWORD *)&v213 + 1) = 0LL;
    v89 = v12[2];
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    *(_QWORD *)&v214 = v12;
    *((_QWORD *)&v214 + 1) = v89;
    *(_QWORD *)&v215 = &LocaleName;
    *((_QWORD *)&v215 + 1) = 0LL;
    LOBYTE(v135) = 0;
    v136 = 0;
    *(_QWORD *)&v216 = &LocaleName;
    *((_QWORD *)&v216 + 1) = 0LL;
    v90 = (_QWORD *)std::vector<std::wstring>::at(&v110, 3LL);
    v91 = v90[2];
    if ( v90[3] >= 8uLL )
      v90 = (_QWORD *)*v90;
    *(_QWORD *)&v150 = v90;
    *((_QWORD *)&v150 + 1) = v91;
    v99 = v212;
    v104 = v213;
    v105 = v214;
    v102 = v215;
    v103 = v216;
    v100 = v150;
    v49 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
            (unsigned int)&v100,
            (unsigned int)&v103,
            v135,
            (unsigned int)&v102,
            (__int64)&v105,
            (__int64)&v104,
            v134,
            (__int64)&v99,
            8,
            v88);
LABEL_121:
    LODWORD(v10) = *(_DWORD *)Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(
                                &v106,
                                v49,
                                *(_QWORD *)(a1 + 112));
    v101[0] = (unsigned int)v10;
    if ( (_DWORD)v10 == 1 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v137);
    v9 = v137;
  }
  *a2 = (_DWORD)v10;
  PicFreeFileInfo(v98[0], v8, v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  std::vector<std::wstring>::_Tidy(&v110);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v230);
  if ( v109 )
  {
    v109 = 0;
    lambda_0bac765c4350383c2cce47378e808710_::operator()(v108);
  }
  return a2;
}
