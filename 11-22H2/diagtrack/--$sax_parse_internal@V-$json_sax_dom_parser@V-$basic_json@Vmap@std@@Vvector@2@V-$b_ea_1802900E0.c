/*
 * XREFs of ??$sax_parse_internal@V?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAA_NPEAV?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@12@@Z @ 0x1802900E0
 * Callers:
 *     ?parse@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@QEAAX_NAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@@Z @ 0x180297E30 (-parse@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D_ea_180297E30.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x18005646C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800C7658 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F9A8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ??4?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAAAEAV01@V01@@Z @ 0x180130880 (--4-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@HAEBUposition_t@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130B68 (-create@parse_error@detail@nlohmann@@SA-AV123@HAEBUposition_t@23@AEBV-$basic_string@DU-$char_tra.c)
 *     ?create@out_of_range@detail@nlohmann@@SA?AV123@HAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180131190 (-create@out_of_range@detail@nlohmann@@SA-AV123@HAEBV-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180131CD0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180131CD0.c)
 *     ?back@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1801377B0 (-back@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I.c)
 *     ?pop_back@?$vector@_NV?$allocator@_N@std@@@std@@QEAAXXZ @ 0x180138214 (-pop_back@-$vector@_NV-$allocator@_N@std@@@std@@QEAAXXZ.c)
 *     ?key@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18013AED8 (-key@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 *     ?start_array@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_K@Z @ 0x18013F37C (-start_array@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tr.c)
 *     ?start_object@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_K@Z @ 0x18013F3D4 (-start_object@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_t.c)
 *     ?push_back@?$vector@_NV?$allocator@_N@std@@@std@@QEAAXAEB_N@Z @ 0x180155B2C (-push_back@-$vector@_NV-$allocator@_N@std@@@std@@QEAAXAEB_N@Z.c)
 *     ??1exception@detail@nlohmann@@UEAA@XZ @ 0x180158124 (--1exception@detail@nlohmann@@UEAA@XZ.c)
 *     ??$handle_value@AEA_J@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@AEA_J@Z @ 0x18015A418 (--$handle_value@AEA_J@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU.c)
 *     ??$handle_value@AEA_K@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@AEA_K@Z @ 0x18015A4C8 (--$handle_value@AEA_K@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU.c)
 *     ??$handle_value@AEA_N@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@AEA_N@Z @ 0x18015A80C (--$handle_value@AEA_N@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU.c)
 *     ??$parse_error@V0detail@nlohmann@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVparse_error@12@@Z @ 0x18015B650 (--$parse_error@V0detail@nlohmann@@@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$ba.c)
 *     ??$handle_value@$$T@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@$$QEA$$T@Z @ 0x18015C60C (--$handle_value@$$T@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$.c)
 *     ??$handle_value@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@2@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18015C6C0 (--$handle_value@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-_ea_18015C6C0.c)
 *     ??$parse_error@Vout_of_range@detail@nlohmann@@@?$json_sax_dom_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA_N_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVout_of_range@12@@Z @ 0x18015E7C4 (--$parse_error@Vout_of_range@detail@nlohmann@@@-$json_sax_dom_parser@V-$basic_json@Vmap@std@@Vve.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _dclass @ 0x18016998A (_dclass.c)
 *     ??$_Emplace_reallocate@AEAN@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@std@@@std@@QEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEAV23@AEAN@Z @ 0x18018ECBC (--$_Emplace_reallocate@AEAN@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 *     ?exception_message@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@AEBV45@@Z @ 0x180297728 (-exception_message@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$c_ea_180297728.c)
 *     ?get_token_string@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180297C6C (-get_token_string@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$cha_ea_180297C6C.c)
 *     ?scan@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$wide_string_input_adapter@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@detail@nlohmann@@_W@detail@2@@detail@nlohmann@@QEAA?AW4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@XZ @ 0x18029812C (-scan@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s_ea_18029812C.c)
 */

// Hidden C++ exception states: #wind=31
char __fastcall nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::sax_parse_internal<nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  char *v17; // xmm6_8
  __int64 v18; // rax
  char **v19; // rdx
  char *v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  nlohmann::detail::parse_error *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // bl
  int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rdx
  nlohmann::detail::parse_error *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  nlohmann::detail::parse_error *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rdx
  nlohmann::detail::parse_error *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rdx
  nlohmann::detail::parse_error *v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rdx
  nlohmann::detail::parse_error *v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rdx
  nlohmann::detail::parse_error *v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // r8
  char **v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  nlohmann::detail::parse_error *v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // r8
  _QWORD *token_string; // rax
  _QWORD *v73; // rax
  _QWORD *v74; // rax
  nlohmann::detail::exception *v75; // rbx
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v79; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v80[3]; // [rsp+30h] [rbp-D8h] BYREF
  __m256i v81; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v82; // [rsp+68h] [rbp-A0h]
  _BYTE v83[64]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v84[64]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v85[64]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v86[64]; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v87[64]; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v88[64]; // [rsp+1B0h] [rbp+A8h] BYREF
  _BYTE v89[64]; // [rsp+1F0h] [rbp+E8h] BYREF
  _QWORD v90[7]; // [rsp+230h] [rbp+128h] BYREF
  char *v91[4]; // [rsp+268h] [rbp+160h] BYREF
  char *v92[4]; // [rsp+288h] [rbp+180h] BYREF
  char *v93[4]; // [rsp+2A8h] [rbp+1A0h] BYREF
  char *v94[4]; // [rsp+2C8h] [rbp+1C0h] BYREF
  char *v95[4]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char *v96[4]; // [rsp+308h] [rbp+200h] BYREF
  char *v97[4]; // [rsp+328h] [rbp+220h] BYREF
  char *v98[4]; // [rsp+348h] [rbp+240h] BYREF
  char *v99[4]; // [rsp+368h] [rbp+260h] BYREF
  char *v100[4]; // [rsp+388h] [rbp+280h] BYREF
  char *v101[4]; // [rsp+3A8h] [rbp+2A0h] BYREF
  char *v102[4]; // [rsp+3C8h] [rbp+2C0h] BYREF
  char *v103[4]; // [rsp+3E8h] [rbp+2E0h] BYREF
  char *v104[4]; // [rsp+408h] [rbp+300h] BYREF

  memset(&v81.m256i_u64[1], 0, 24);
  v82 = 0LL;
  v4 = a1 + 72;
  v5 = a1 + 72;
  while ( 1 )
  {
    v6 = *(_DWORD *)(a1 + 64);
    if ( v6 <= 6 )
    {
      if ( v6 == 6 )
      {
        v80[0] = *(_QWORD *)(a1 + 224);
        nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::handle_value<__int64 &>(
          (char **)a2,
          v80);
        goto LABEL_39;
      }
      v5 = v4;
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( !v9 )
          {
            nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::handle_value<std::nullptr_t>(a2);
            goto LABEL_39;
          }
          v10 = v9 - 1;
          if ( !v10 )
          {
            nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::handle_value<std::string &>(
              a2,
              a1 + 184);
            goto LABEL_39;
          }
          if ( v10 == 1 )
          {
            v80[0] = *(_QWORD *)(a1 + 232);
            nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::handle_value<unsigned __int64 &>(
              (char **)a2,
              v80);
            goto LABEL_39;
          }
          goto LABEL_54;
        }
        LOBYTE(v79) = 0;
      }
      else
      {
        LOBYTE(v79) = 1;
      }
      nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::handle_value<bool &>(
        (char **)a2,
        &v79);
      goto LABEL_39;
    }
    v11 = v6 - 7;
    if ( !v11 )
      break;
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 5 )
        {
          std::string::string(v90, "value");
          v56 = nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::exception_message(
                  a1,
                  v96,
                  0LL,
                  v90);
          *(_OWORD *)&v80[1] = *(_OWORD *)(a1 + 136);
          v81.m256i_i64[0] = *(_QWORD *)(a1 + 152);
          v58 = nlohmann::detail::parse_error::create(
                  (nlohmann::detail::parse_error *)v87,
                  v57,
                  (unsigned __int64 *)&v80[1],
                  v56);
          nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
            v4,
            v95);
          v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::parse_error>(
                  a2,
                  v59,
                  v60,
                  v58);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v95);
          nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v87);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v96);
          goto LABEL_57;
        }
LABEL_54:
        std::string::string(v90, "value");
        v51 = nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::exception_message(
                a1,
                v91,
                16LL,
                v90);
        *(_OWORD *)&v80[1] = *(_OWORD *)(a1 + 136);
        v81.m256i_i64[0] = *(_QWORD *)(a1 + 152);
        v53 = nlohmann::detail::parse_error::create(
                (nlohmann::detail::parse_error *)v86,
                v52,
                (unsigned __int64 *)&v80[1],
                v51);
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
          v5,
          v92);
        v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::parse_error>(
                a2,
                v54,
                v55,
                v53);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v92);
        nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v86);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v91);
        goto LABEL_57;
      }
      if ( !nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::start_object(a2) )
        goto LABEL_58;
      v5 = a1 + 72;
      v14 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan(a1 + 72);
      *(_DWORD *)(a1 + 64) = v14;
      if ( v14 == 11 )
        goto LABEL_21;
      if ( v14 != 4 )
      {
        std::string::string(v90, "object key");
        v46 = nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::exception_message(
                a1,
                v100,
                4LL,
                v90);
        *(_OWORD *)&v80[1] = *(_OWORD *)(a1 + 136);
        v81.m256i_i64[0] = *(_QWORD *)(a1 + 152);
        v48 = nlohmann::detail::parse_error::create(
                (nlohmann::detail::parse_error *)v85,
                v47,
                (unsigned __int64 *)&v80[1],
                v46);
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
          v5,
          v99);
        v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::parse_error>(
                a2,
                v49,
                v50,
                v48);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v99);
        nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v85);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v100);
        goto LABEL_57;
      }
      if ( !nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::key(
              a2,
              a1 + 184) )
        goto LABEL_58;
      v15 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan(a1 + 72);
      *(_DWORD *)(a1 + 64) = v15;
      if ( v15 != 12 )
      {
        std::string::string(v90, "object separator");
        v41 = nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::exception_message(
                a1,
                v98,
                12LL,
                v90);
        *(_OWORD *)&v80[1] = *(_OWORD *)(a1 + 136);
        v81.m256i_i64[0] = *(_QWORD *)(a1 + 152);
        v43 = nlohmann::detail::parse_error::create(
                (nlohmann::detail::parse_error *)v84,
                v42,
                (unsigned __int64 *)&v80[1],
                v41);
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
          v5,
          v97);
        v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::parse_error>(
                a2,
                v44,
                v45,
                v43);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v97);
        nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v84);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v98);
        goto LABEL_57;
      }
      LOBYTE(v79) = 0;
      std::vector<bool>::push_back(&v81.m256i_u64[1]);
LABEL_26:
      *(_DWORD *)(a1 + 64) = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan(v5);
    }
    else
    {
      if ( !nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::start_array(a2) )
        goto LABEL_58;
      v5 = a1 + 72;
      v16 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan(a1 + 72);
      *(_DWORD *)(a1 + 64) = v16;
      if ( v16 == 10 )
      {
LABEL_21:
        *(_QWORD *)(a2 + 16) -= 8LL;
        goto LABEL_39;
      }
      LOBYTE(v79) = 1;
      std::vector<bool>::push_back(&v81.m256i_u64[1]);
    }
  }
  v17 = *(char **)(a1 + 240);
  if ( dclass(*(double *)&v17) > 0 )
  {
    token_string = (_QWORD *)nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
                               v4,
                               v95);
    v73 = std::operator+<char>(v96, "number overflow parsing '", token_string);
    v74 = std::operator+<char>(v93, v73, (__int64)"'");
    v75 = nlohmann::detail::out_of_range::create((nlohmann::detail::exception *)v90, 0x196u, (__int64)v74);
    nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
      v4,
      v94);
    v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::out_of_range>(
            a2,
            v76,
            v77,
            v75);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v94);
    nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v90);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v93);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v96);
    v66 = v95;
LABEL_62:
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v66);
    goto LABEL_63;
  }
  v80[0] = (__int64)v17;
  v18 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 8) == v18 )
  {
    LOBYTE(v91[0]) = 7;
    v91[1] = v17;
    v19 = v91;
    v20 = *(char **)a2;
LABEL_38:
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>::operator=(
      v20,
      (char *)v19);
    goto LABEL_39;
  }
  v21 = *(_QWORD *)(v18 - 8);
  if ( *(_BYTE *)v21 != 2 )
  {
    LOBYTE(v92[0]) = 7;
    v92[1] = v17;
    v19 = v92;
    v20 = *(char **)(a2 + 32);
    goto LABEL_38;
  }
  v22 = *(__int64 **)(v21 + 8);
  v23 = v22[1];
  if ( v23 == v22[2] )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::_Emplace_reallocate<double &>(
      v22,
      v23,
      v80);
  }
  else
  {
    *(_BYTE *)v23 = 7;
    v80[0] = (__int64)v17;
    *(_QWORD *)(v23 + 8) = v17;
    v22[1] += 16LL;
  }
  while ( 1 )
  {
LABEL_39:
    if ( !v82 )
    {
      v32 = 1;
      goto LABEL_63;
    }
    v24 = std::vector<bool>::back(&v81.m256i_u64[1]);
    v5 = a1 + 72;
    v25 = a1 + 72;
    if ( ((1 << v24[1]) & *(_DWORD *)*v24) != 0 )
    {
      v26 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan(v25);
      *(_DWORD *)(a1 + 64) = v26;
      if ( v26 == 13 )
        goto LABEL_26;
      if ( v26 != 10 )
      {
        std::string::string(v90, "array");
        v27 = nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::exception_message(
                a1,
                v94,
                10LL,
                v90);
        *(_OWORD *)&v80[1] = *(_OWORD *)(a1 + 136);
        v81.m256i_i64[0] = *(_QWORD *)(a1 + 152);
        v29 = nlohmann::detail::parse_error::create(
                (nlohmann::detail::parse_error *)v83,
                v28,
                (unsigned __int64 *)&v80[1],
                v27);
        nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
          v5,
          v93);
        v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::parse_error>(
                a2,
                v30,
                v31,
                v29);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v93);
        nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v83);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v94);
        goto LABEL_57;
      }
      goto LABEL_46;
    }
    v33 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan(v25);
    *(_DWORD *)(a1 + 64) = v33;
    if ( v33 == 13 )
      break;
    if ( v33 != 11 )
    {
      std::string::string(v90, "object");
      v61 = nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::exception_message(
              a1,
              v93,
              11LL,
              v90);
      *(_OWORD *)&v80[1] = *(_OWORD *)(a1 + 136);
      v81.m256i_i64[0] = *(_QWORD *)(a1 + 152);
      v63 = nlohmann::detail::parse_error::create(
              (nlohmann::detail::parse_error *)v83,
              v62,
              (unsigned __int64 *)&v80[1],
              v61);
      nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
        v5,
        v94);
      v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::parse_error>(
              a2,
              v64,
              v65,
              v63);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v94);
      nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v83);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v93);
      goto LABEL_57;
    }
LABEL_46:
    *(_QWORD *)(a2 + 16) -= 8LL;
    std::vector<bool>::pop_back(&v81.m256i_u64[1]);
  }
  v34 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan(a1 + 72);
  *(_DWORD *)(a1 + 64) = v34;
  if ( v34 != 4 )
  {
    std::string::string(v90, "object key");
    v67 = nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::exception_message(
            a1,
            v104,
            4LL,
            v90);
    *(_OWORD *)&v80[1] = *(_OWORD *)(a1 + 136);
    v81.m256i_i64[0] = *(_QWORD *)(a1 + 152);
    v69 = nlohmann::detail::parse_error::create(
            (nlohmann::detail::parse_error *)v89,
            v68,
            (unsigned __int64 *)&v80[1],
            v67);
    nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
      v5,
      v103);
    v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::parse_error>(
            a2,
            v70,
            v71,
            v69);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v103);
    nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v89);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v104);
LABEL_57:
    v66 = (char **)v90;
    goto LABEL_62;
  }
  if ( nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::key(
         a2,
         a1 + 184) )
  {
    v35 = nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::scan(a1 + 72);
    *(_DWORD *)(a1 + 64) = v35;
    if ( v35 != 12 )
    {
      std::string::string(v90, "object separator");
      v36 = nlohmann::detail::parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::exception_message(
              a1,
              v102,
              12LL,
              v90);
      *(_OWORD *)&v80[1] = *(_OWORD *)(a1 + 136);
      v81.m256i_i64[0] = *(_QWORD *)(a1 + 152);
      v38 = nlohmann::detail::parse_error::create(
              (nlohmann::detail::parse_error *)v88,
              v37,
              (unsigned __int64 *)&v80[1],
              v36);
      nlohmann::detail::lexer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>,nlohmann::detail::wide_string_input_adapter<nlohmann::detail::iterator_input_adapter<std::_String_view_iterator<std::char_traits<wchar_t>>>,wchar_t>>::get_token_string(
        v5,
        v101);
      v32 = nlohmann::detail::json_sax_dom_parser<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::parse_error<nlohmann::detail::parse_error>(
              a2,
              v39,
              v40,
              v38);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v101);
      nlohmann::detail::exception::~exception((nlohmann::detail::exception *)v88);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v102);
      goto LABEL_57;
    }
    goto LABEL_26;
  }
LABEL_58:
  v32 = 0;
LABEL_63:
  std::vector<unsigned int>::_Tidy((__int64)&v81.m256i_i64[1]);
  return v32;
}
