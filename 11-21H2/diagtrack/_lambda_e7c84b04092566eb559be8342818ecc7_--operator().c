/*
 * XREFs of _lambda_e7c84b04092566eb559be8342818ecc7_::operator() @ 0x1802F1DE0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e7c84b04092566eb559be8342818ecc7__bool_AutoFindFile_const_&_::_Do_call @ 0x1802F5260 (std--_Func_impl_no_alloc__lambda_e7c84b04092566eb559be8342818ecc7__bool_AutoFindFil_ea_1802F5260.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADD18 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE50 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180119C38 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180119C68 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x18011A48C (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18022C644 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x1802F433C (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@.c)
 *     ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x1803000D8 (-CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV-$vector@V-$basic_string@_WU-.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
bool __fastcall lambda_e7c84b04092566eb559be8342818ecc7_::operator()(__int64 a1, const struct AutoFindFile *a2)
{
  char v4; // di
  __int64 v5; // rdi
  _QWORD *FullFilePath; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  char v10; // al
  _DWORD *v11; // rdi
  __int64 v12; // r13
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  char v19; // r14
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __m128i v23; // [rsp+30h] [rbp-1C8h] BYREF
  _BYTE v24[16]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v25[240]; // [rsp+50h] [rbp-1A8h] BYREF
  __m128i v26; // [rsp+140h] [rbp-B8h] BYREF
  __m128i v27; // [rsp+160h] [rbp-98h] BYREF
  _QWORD v28[4]; // [rsp+180h] [rbp-78h] BYREF
  _BYTE v29[32]; // [rsp+1A0h] [rbp-58h] BYREF

  v4 = 0;
  if ( (*((_BYTE *)a2 + 76) & 0x10) != 0 )
  {
    v23.m128i_i64[0] = (__int64)L"directory";
    v23.m128i_i64[1] = 9LL;
    v26 = v23;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(*(_QWORD *)a1, (__int64)&v23, (__int128 *)v26.m128i_i8);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v24);
    v5 = *(_QWORD *)(a1 + 8);
    std::operator<<<wchar_t>((__int64)v25, (_QWORD *)(v5 + 8));
    FullFilePath = AutoFindFile::getFullFilePath((__int64)a2, &v27);
    v7 = std::wstring::substr(FullFilePath, &v26, *(_QWORD *)(v5 + 40), 0xFFFFFFFFFFFFFFFFuLL);
    std::operator<<<wchar_t>((__int64)v25, v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v27);
    v8 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                     (__int64)v24,
                     (__int64)v28);
    v9 = v8[2];
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v27.m128i_i64[0] = (__int64)v8;
    v27.m128i_i64[1] = v9;
    v26.m128i_i64[0] = (__int64)L"name";
    v26.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v23, &v26, &v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      (const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *)v5);
    v10 = v23.m128i_i8[8];
    if ( *(_BYTE *)(v5 + 1) )
      v10 = 1;
    v23.m128i_i8[8] = v10;
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v24);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
    v11 = *(_DWORD **)(a1 + 24);
  }
  else
  {
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v24);
    v12 = *(_QWORD *)(a1 + 8);
    std::operator<<<wchar_t>((__int64)v25, (_QWORD *)(v12 + 8));
    v13 = AutoFindFile::getFullFilePath((__int64)a2, &v26);
    v14 = std::wstring::substr(v13, v28, *(_QWORD *)(v12 + 40), 0xFFFFFFFFFFFFFFFFuLL);
    std::operator<<<wchar_t>((__int64)v25, v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v26);
    v26 = *(__m128i *)&off_18034A2F0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v26.m128i_i8) )
      goto LABEL_14;
    v15 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v24,
                      (__int64)v29);
    v16 = v15[2];
    if ( v15[3] >= 8uLL )
      v15 = (_QWORD *)*v15;
    v26.m128i_i64[0] = (__int64)v15;
    v26.m128i_i64[1] = v16;
    v17 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v24,
                      (__int64)v28);
    v4 = 3;
    v18 = v17[2];
    if ( v17[3] >= 8uLL )
      v17 = (_QWORD *)*v17;
    v27.m128i_i64[0] = (__int64)v17;
    v27.m128i_i64[1] = v18;
    if ( (unsigned __int8)Microsoft::Diagnostics::FileRulesManager::CheckDeniedList(
                            &Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager,
                            *(_QWORD *)(a1 + 16) + 32LL,
                            &v27,
                            &v26) )
LABEL_14:
      v19 = 0;
    else
      v19 = 1;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    }
    if ( (v4 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    if ( v19 )
    {
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v24);
      return 1;
    }
    v26.m128i_i64[0] = (__int64)L"file";
    v26.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(*(_QWORD *)a1, (__int64)&v23, (__int128 *)v26.m128i_i8);
    v21 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v24,
                      (__int64)v29);
    v22 = v21[2];
    if ( v21[3] >= 8uLL )
      v21 = (_QWORD *)*v21;
    v26.m128i_i64[0] = (__int64)v21;
    v26.m128i_i64[1] = v22;
    v27.m128i_i64[0] = (__int64)L"name";
    v27.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(&v23, &v27, &v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
      *(struct Microsoft::Diagnostics::XmlWriterFacade **)a1,
      a2,
      (const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *)v12);
    v11 = *(_DWORD **)(a1 + 24);
    ++*v11;
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v24);
  }
  return *v11 < **(_DWORD **)(a1 + 32);
}
