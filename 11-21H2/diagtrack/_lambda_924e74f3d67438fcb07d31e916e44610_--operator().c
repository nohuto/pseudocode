/*
 * XREFs of _lambda_924e74f3d67438fcb07d31e916e44610_::operator() @ 0x1802F571C
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F5910 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADB28 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??R?$_Func_class@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@XZ @ 0x1802F57EC (--R-$_Func_class@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@QEBA-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_924e74f3d67438fcb07d31e916e44610_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  wil *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __m128i v15; // [rsp+20h] [rbp-168h] BYREF
  __m128i v16; // [rsp+30h] [rbp-158h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-148h]
  _BYTE v18[16]; // [rsp+50h] [rbp-138h] BYREF
  __int64 v19; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v20[32]; // [rsp+150h] [rbp-38h] BYREF

  v17 = a1;
  v3 = *a1;
  try
  {
    v4 = (_QWORD *)std::_Func_class<std::wstring,>::operator()();
    v5 = v4[2];
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    v15.m128i_i64[0] = (__int64)v4;
    v15.m128i_i64[1] = v5;
    v16.m128i_i64[0] = a2;
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a2 + 2 * v6) );
    v16.m128i_i64[1] = v6;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v3, (__int128 *)v16.m128i_i8, &v15);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v7);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v18);
    v9 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v19, (__int64)L"Error: 0x");
    v10 = std::wostream::operator<<(v9, std::hex);
    std::wostream::operator<<(v10, v8);
    v11 = *v17;
    v12 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v18,
                      (__int64)v20);
    v13 = v12[2];
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    v16.m128i_i64[0] = (__int64)v12;
    v16.m128i_i64[1] = v13;
    v15.m128i_i64[0] = a2;
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)(a2 + 2 * v14) );
    v15.m128i_i64[1] = v14;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v11, (__int128 *)v15.m128i_i8, &v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v18);
  }
}
