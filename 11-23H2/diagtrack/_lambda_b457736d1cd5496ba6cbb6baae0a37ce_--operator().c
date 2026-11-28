/*
 * XREFs of _lambda_b457736d1cd5496ba6cbb6baae0a37ce_::operator() @ 0x18032C960
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b457736d1cd5496ba6cbb6baae0a37ce__bool_AutoFindFile_const_&_::_Do_call @ 0x18032FAE0 (std--_Func_impl_no_alloc__lambda_b457736d1cd5496ba6cbb6baae0a37ce__bool_AutoFindFil_ea_18032FAE0.c)
 * Callees:
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18001860C (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800186F4 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007E144 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E27C (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180083408 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x18011979C (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180237504 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x18032EC08 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@.c)
 *     ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18033A950 (-CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV-$vector@V-$basic_string@_WU-.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
bool __fastcall lambda_b457736d1cd5496ba6cbb6baae0a37ce_::operator()(__int64 a1, const struct AutoFindFile *a2)
{
  char v4; // si
  __int64 v5; // rsi
  _QWORD *FullFilePath; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __m128i *v9; // rax
  char v10; // al
  __int64 v11; // r13
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __m128i v15; // xmm6
  _QWORD *v16; // rax
  __int64 v17; // r10
  char v18; // r15
  _QWORD *v20; // rax
  __m128i *v21; // rax
  __m128i v22; // [rsp+20h] [rbp-208h] BYREF
  int v23; // [rsp+30h] [rbp-1F8h]
  __m128i v24; // [rsp+40h] [rbp-1E8h] BYREF
  __m128i v25; // [rsp+50h] [rbp-1D8h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-1C8h] BYREF
  _BYTE v27[240]; // [rsp+70h] [rbp-1B8h] BYREF
  _QWORD v28[4]; // [rsp+160h] [rbp-C8h] BYREF
  _OWORD v29[2]; // [rsp+180h] [rbp-A8h] BYREF
  _BYTE v30[32]; // [rsp+1A0h] [rbp-88h] BYREF
  _BYTE v31[32]; // [rsp+1C0h] [rbp-68h] BYREF

  v4 = 0;
  v23 = 0;
  if ( (*((_BYTE *)a2 + 76) & 0x10) != 0 )
  {
    v24.m128i_i64[0] = (__int64)L"directory";
    v24.m128i_i64[1] = 9LL;
    v22 = v24;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(*(_QWORD *)a1, (__int64)&v24, (__int128 *)v22.m128i_i8);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v26);
    v5 = *(_QWORD *)(a1 + 8);
    std::operator<<<wchar_t>((__int64)v27, (_QWORD *)(v5 + 8));
    FullFilePath = AutoFindFile::getFullFilePath((__int64)a2, v29);
    v7 = std::wstring::substr(FullFilePath, v28, *(_QWORD *)(v5 + 40), 0xFFFFFFFFFFFFFFFFuLL);
    std::operator<<<wchar_t>((__int64)v27, v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    v8 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                     (__int64)v26,
                     (__int64)v28);
    v9 = (__m128i *)std::wstring::operator std::wstring_view(v8, v29);
    v22.m128i_i64[0] = (__int64)L"name";
    v22.m128i_i64[1] = 4LL;
    v25 = *v9;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v24, &v22, &v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      (const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *)v5);
    v10 = v24.m128i_i8[8];
    if ( *(_BYTE *)(v5 + 1) )
      v10 = 1;
    v24.m128i_i8[8] = v10;
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v26);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
  }
  else
  {
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v26);
    v11 = *(_QWORD *)(a1 + 8);
    std::operator<<<wchar_t>((__int64)v27, (_QWORD *)(v11 + 8));
    v12 = AutoFindFile::getFullFilePath((__int64)a2, v29);
    v13 = std::wstring::substr(v12, v28, *(_QWORD *)(v11 + 40), 0xFFFFFFFFFFFFFFFFuLL);
    std::operator<<<wchar_t>((__int64)v27, v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    v25 = *(__m128i *)&off_180388BE0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v25.m128i_i8) )
      goto LABEL_8;
    v14 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v26,
                      (__int64)v30);
    v23 = 1;
    v15 = *(__m128i *)std::wstring::operator std::wstring_view(v14, v29);
    v16 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v26,
                      (__int64)v31);
    v4 = 3;
    v23 = 3;
    v25 = v15;
    v22 = *(__m128i *)std::wstring::operator std::wstring_view(v16, v28);
    if ( (unsigned __int8)Microsoft::Diagnostics::FileRulesManager::CheckDeniedList(
                            &Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager,
                            v17 + 32,
                            &v22,
                            &v25) )
LABEL_8:
      v18 = 0;
    else
      v18 = 1;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    }
    if ( (v4 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    if ( v18 )
    {
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v26);
      return 1;
    }
    v22.m128i_i64[0] = (__int64)L"file";
    v22.m128i_i64[1] = 4LL;
    v25 = v22;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(*(_QWORD *)a1, (__int64)&v24, (__int128 *)v25.m128i_i8);
    v20 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v26,
                      (__int64)v30);
    v21 = (__m128i *)std::wstring::operator std::wstring_view(v20, v28);
    v22.m128i_i64[0] = (__int64)L"name";
    v22.m128i_i64[1] = 4LL;
    v25 = *v21;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v24, &v22, &v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      (const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *)v11);
    ++**(_DWORD **)(a1 + 24);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v26);
  }
  return **(_DWORD **)(a1 + 24) < **(_DWORD **)(a1 + 32);
}
