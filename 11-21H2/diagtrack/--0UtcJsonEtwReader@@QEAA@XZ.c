/*
 * XREFs of ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18007F170
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007FCA8 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801E094C (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180269100 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18026EBD4 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x180101560 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x180170E88 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180179268 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??$?0$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@1@$0A@@?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@1@@Z @ 0x180271D38 (--$-0$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$vector@W4_TDH_IN_TYPE@@V-$alloca.c)
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@1@@Z @ 0x180271F3C (--$_Emplace_hint@AEBU-$pair@$$CBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@W4FieldFlags.c)
 *     ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@1@@Z @ 0x1802725A0 (--0-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$vector@W4_TDH_IN_TYPE@@V-$alloca.c)
 *     ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V?$initializer_list@W4_TDH_IN_TYPE@@@1@AEBV?$allocator@W4_TDH_IN_TYPE@@@1@@Z @ 0x1802726C4 (--0-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@V-$initializer_list@W4.c)
 */

// Hidden C++ exception states: #wind=83
UtcJsonEtwReader *__fastcall UtcJsonEtwReader::UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  __int64 v2; // rbx
  _BYTE *v3; // r14
  __m128i *p_si128; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D8h]
  const wchar_t *v7; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C8h]
  int v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+4Ch] [rbp-BCh] BYREF
  int v11; // [rsp+50h] [rbp-B8h] BYREF
  int v12; // [rsp+54h] [rbp-B4h] BYREF
  int v13; // [rsp+58h] [rbp-B0h] BYREF
  int v14; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+68h] [rbp-A0h] BYREF
  UtcJsonEtwReader *v17; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v18[24]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v19[24]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v20[24]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v21[24]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v22[24]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v23[24]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v24[24]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v25[24]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v26[24]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v27[24]; // [rsp+150h] [rbp+48h] BYREF
  _BYTE v28[24]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v29[24]; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v30[24]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v31[24]; // [rsp+1B0h] [rbp+A8h] BYREF
  _BYTE v32[24]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v33[24]; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE v34[24]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v35[24]; // [rsp+210h] [rbp+108h] BYREF
  _BYTE v36[24]; // [rsp+228h] [rbp+120h] BYREF
  __m128i si128; // [rsp+240h] [rbp+138h] BYREF
  int v38; // [rsp+250h] [rbp+148h]
  char v39; // [rsp+254h] [rbp+14Ch] BYREF
  __m128i v40; // [rsp+258h] [rbp+150h] BYREF
  int v41; // [rsp+268h] [rbp+160h]
  char v42; // [rsp+26Ch] [rbp+164h] BYREF
  __m128i v43; // [rsp+270h] [rbp+168h] BYREF
  int v44; // [rsp+280h] [rbp+178h]
  char v45; // [rsp+284h] [rbp+17Ch] BYREF
  __m128i v46; // [rsp+288h] [rbp+180h] BYREF
  int v47; // [rsp+298h] [rbp+190h]
  char v48; // [rsp+29Ch] [rbp+194h] BYREF
  __m128i v49; // [rsp+2A0h] [rbp+198h] BYREF
  int v50; // [rsp+2B0h] [rbp+1A8h]
  char v51; // [rsp+2B4h] [rbp+1ACh] BYREF
  __m128i v52; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v53; // [rsp+2C8h] [rbp+1C0h]
  char v54; // [rsp+2CCh] [rbp+1C4h] BYREF
  __m128i v55; // [rsp+2D0h] [rbp+1C8h] BYREF
  int v56; // [rsp+2E0h] [rbp+1D8h]
  char v57; // [rsp+2E4h] [rbp+1DCh] BYREF
  __m128i v58; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v59; // [rsp+2F8h] [rbp+1F0h]
  char v60; // [rsp+2FCh] [rbp+1F4h] BYREF
  __m128i v61; // [rsp+300h] [rbp+1F8h] BYREF
  int v62; // [rsp+310h] [rbp+208h]
  char v63; // [rsp+314h] [rbp+20Ch] BYREF
  __m128i v64; // [rsp+318h] [rbp+210h] BYREF
  int v65; // [rsp+328h] [rbp+220h]
  char v66; // [rsp+32Ch] [rbp+224h] BYREF
  __m128i v67; // [rsp+330h] [rbp+228h] BYREF
  int v68; // [rsp+340h] [rbp+238h]
  char v69; // [rsp+344h] [rbp+23Ch] BYREF
  _QWORD v70[2]; // [rsp+348h] [rbp+240h] BYREF
  int v71; // [rsp+358h] [rbp+250h]
  const wchar_t *v72; // [rsp+360h] [rbp+258h]
  __int64 v73; // [rsp+368h] [rbp+260h]
  int v74; // [rsp+370h] [rbp+268h]
  const wchar_t *v75; // [rsp+378h] [rbp+270h]
  __int64 v76; // [rsp+380h] [rbp+278h]
  int v77; // [rsp+388h] [rbp+280h]
  const wchar_t *v78; // [rsp+390h] [rbp+288h]
  __int64 v79; // [rsp+398h] [rbp+290h]
  int v80; // [rsp+3A0h] [rbp+298h]
  _BYTE v81[40]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _BYTE v82[40]; // [rsp+3D0h] [rbp+2C8h] BYREF
  _BYTE v83[40]; // [rsp+3F8h] [rbp+2F0h] BYREF
  _BYTE v84[40]; // [rsp+420h] [rbp+318h] BYREF
  _BYTE v85[40]; // [rsp+448h] [rbp+340h] BYREF
  _BYTE v86[40]; // [rsp+470h] [rbp+368h] BYREF
  _BYTE v87[40]; // [rsp+498h] [rbp+390h] BYREF
  _BYTE v88[40]; // [rsp+4C0h] [rbp+3B8h] BYREF
  _BYTE v89[40]; // [rsp+4E8h] [rbp+3E0h] BYREF
  _BYTE v90[40]; // [rsp+510h] [rbp+408h] BYREF
  _BYTE v91[40]; // [rsp+538h] [rbp+430h] BYREF
  _BYTE v92[40]; // [rsp+560h] [rbp+458h] BYREF
  _BYTE v93[40]; // [rsp+588h] [rbp+480h] BYREF
  _BYTE v94[40]; // [rsp+5B0h] [rbp+4A8h] BYREF
  _BYTE v95[40]; // [rsp+5D8h] [rbp+4D0h] BYREF
  _BYTE v96[40]; // [rsp+600h] [rbp+4F8h] BYREF
  _BYTE v97[40]; // [rsp+628h] [rbp+520h] BYREF
  _BYTE v98[40]; // [rsp+650h] [rbp+548h] BYREF
  _BYTE v99[40]; // [rsp+678h] [rbp+570h] BYREF
  char v100; // [rsp+6A0h] [rbp+598h] BYREF

  v17 = this;
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
  *((_BYTE *)this + 33) = 47;
  *((_QWORD *)this + 1) = 10000000LL;
  utl::_ScalePrecompute(
    this,
    0x989680u,
    (unsigned __int64)this + 24,
    (unsigned __int64 *)this + 4,
    (unsigned __int8 *)p_si128);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_BYTE *)this + 96) = 0;
  *(_QWORD *)this = &UtcJsonEtwReader::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>();
  *((_DWORD *)this + 84) = 0;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  v15 = (__int64)this + 424;
  v70[0] = L"PartA_Ext_Mscv";
  v70[1] = 14LL;
  v71 = 1;
  v72 = L"PartA_Exts";
  v73 = 10LL;
  v74 = 1;
  v75 = L"PartA_Ext_AriaMD";
  v76 = 16LL;
  v77 = 3;
  v78 = L"PartA_Tags";
  v79 = 10LL;
  v80 = 3;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *((_QWORD *)this + 53) = v2;
  v3 = v70;
  do
  {
    std::_Tree<std::_Tmap_traits<std::wstring_view,enum JsonEventReaderBase::FieldFlags,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags>>,0>>::_Emplace_hint<std::pair<std::wstring_view const,enum JsonEventReaderBase::FieldFlags> const &>(
      (char *)this + 424,
      v2,
      v3);
    v3 += 24;
  }
  while ( v3 != v81 );
  p_si128 = (__m128i *)L"PartA_cpId";
  v6 = 10LL;
  v13 = 8;
  v7 = (const wchar_t *)&v13;
  v8 = (__int64)&v14;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v27, &v7);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v81,
    &p_si128,
    v27);
  v7 = L"PartA_PrivTags";
  v8 = 14LL;
  v9 = 10;
  p_si128 = (__m128i *)&v9;
  v6 = (__int64)&v10;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v26, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v82,
    &v7,
    v26);
  v7 = L"PartA_TargetProducts";
  v8 = 20LL;
  v10 = 10;
  p_si128 = (__m128i *)&v10;
  v6 = (__int64)&v11;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v25, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v83,
    &v7,
    v25);
  v7 = L"PartAReplace_Time";
  v8 = 17LL;
  v11 = 17;
  p_si128 = (__m128i *)&v11;
  v6 = (__int64)&v12;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v28, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v84,
    &v7,
    v28);
  v7 = L"PartA_iKey";
  v8 = 10LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v38 = 1;
  p_si128 = &si128;
  v6 = (__int64)&v39;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v24, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v85,
    &v7,
    v24);
  v7 = L"PartA_Ext_Os_BootId";
  v8 = 19LL;
  v16 = 0x800000006LL;
  p_si128 = (__m128i *)&v16;
  v6 = (__int64)&v17;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v22, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v86,
    &v7,
    v22);
  v7 = L"PartA_Ext_Os_Locale";
  v8 = 19LL;
  v40 = _mm_load_si128((const __m128i *)&_xmm);
  v41 = 1;
  p_si128 = &v40;
  v6 = (__int64)&v42;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v21, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v87,
    &v7,
    v21);
  v7 = L"PartA_Ext_App_AsId";
  v8 = 18LL;
  v15 = 0x800000006LL;
  p_si128 = (__m128i *)&v15;
  v6 = (__int64)&v16;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v20, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v88,
    &v7,
    v20);
  v7 = L"PartA_Ext_App_ExpId";
  v8 = 19LL;
  v43 = _mm_load_si128((const __m128i *)&_xmm);
  v44 = 1;
  p_si128 = &v43;
  v6 = (__int64)&v45;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v19, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v89,
    &v7,
    v19);
  v7 = L"PartA_Ext_App_Env";
  v8 = 17LL;
  v46 = _mm_load_si128((const __m128i *)&_xmm);
  v47 = 1;
  p_si128 = &v46;
  v6 = (__int64)&v48;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v18, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v90,
    &v7,
    v18);
  v7 = L"PartA_Ext_App_Id";
  v8 = 16LL;
  v49 = _mm_load_si128((const __m128i *)&_xmm);
  v50 = 1;
  p_si128 = &v49;
  v6 = (__int64)&v51;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v36, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v91,
    &v7,
    v36);
  v7 = L"PartA_Ext_App_Ver";
  v8 = 17LL;
  v64 = _mm_load_si128((const __m128i *)&_xmm);
  v65 = 1;
  p_si128 = &v64;
  v6 = (__int64)&v66;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v35, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v92,
    &v7,
    v35);
  v7 = L"PartA_Ext_App_Name";
  v8 = 18LL;
  v52 = _mm_load_si128((const __m128i *)&_xmm);
  v53 = 1;
  p_si128 = &v52;
  v6 = (__int64)&v54;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v34, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v93,
    &v7,
    v34);
  v7 = L"PartA_Ext_App_SeqNum";
  v8 = 20LL;
  v12 = 10;
  p_si128 = (__m128i *)&v12;
  v6 = (__int64)&v13;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v33, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v94,
    &v7,
    v33);
  v7 = L"PartA_Ext_App_UserId";
  v8 = 20LL;
  v55 = _mm_load_si128((const __m128i *)&_xmm);
  v56 = 1;
  p_si128 = &v55;
  v6 = (__int64)&v57;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v23, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v95,
    &v7,
    v23);
  v7 = L"PartA_Ext_App_Locale";
  v8 = 20LL;
  v58 = _mm_load_si128((const __m128i *)&_xmm);
  v59 = 1;
  p_si128 = &v58;
  v6 = (__int64)&v60;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v32, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v96,
    &v7,
    v32);
  v7 = L"PartA_Ext_Net_Provider";
  v8 = 22LL;
  v14 = 15;
  p_si128 = (__m128i *)&v14;
  v6 = (__int64)&v15;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v31, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v97,
    &v7,
    v31);
  v7 = L"PartA_Ext_Net_Cost";
  v8 = 18LL;
  v61 = _mm_load_si128((const __m128i *)&_xmm);
  v62 = 1;
  p_si128 = &v61;
  v6 = (__int64)&v63;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v30, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v98,
    &v7,
    v30);
  v7 = L"PartA_Ext_Net_Type";
  v8 = 18LL;
  v67 = _mm_load_si128((const __m128i *)&_xmm);
  v68 = 1;
  p_si128 = &v67;
  v6 = (__int64)&v69;
  std::vector<enum _TDH_IN_TYPE>::vector<enum _TDH_IN_TYPE>(v29, &p_si128);
  std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>(
    v99,
    &v7,
    v29);
  p_si128 = (__m128i *)v81;
  v6 = (__int64)&v100;
  std::map<std::wstring_view,std::vector<enum _TDH_IN_TYPE>>::map<std::wstring_view,std::vector<enum _TDH_IN_TYPE>>(
    (char *)this + 440,
    &p_si128);
  `eh vector destructor iterator'(
    v81,
    0x28uLL,
    0x13uLL,
    std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>::~pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>);
  std::vector<unsigned int>::_Tidy(v29);
  std::vector<unsigned int>::_Tidy(v30);
  std::vector<unsigned int>::_Tidy(v31);
  std::vector<unsigned int>::_Tidy(v32);
  std::vector<unsigned int>::_Tidy(v23);
  std::vector<unsigned int>::_Tidy(v33);
  std::vector<unsigned int>::_Tidy(v34);
  std::vector<unsigned int>::_Tidy(v35);
  std::vector<unsigned int>::_Tidy(v36);
  std::vector<unsigned int>::_Tidy(v18);
  std::vector<unsigned int>::_Tidy(v19);
  std::vector<unsigned int>::_Tidy(v20);
  std::vector<unsigned int>::_Tidy(v21);
  std::vector<unsigned int>::_Tidy(v22);
  std::vector<unsigned int>::_Tidy(v24);
  std::vector<unsigned int>::_Tidy(v28);
  std::vector<unsigned int>::_Tidy(v25);
  std::vector<unsigned int>::_Tidy(v26);
  std::vector<unsigned int>::_Tidy(v27);
  return this;
}
