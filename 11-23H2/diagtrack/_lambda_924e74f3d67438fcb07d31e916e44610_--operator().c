/*
 * XREFs of _lambda_924e74f3d67438fcb07d31e916e44610_::operator() @ 0x18033010C
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180330530 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007FC00 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??R?$_Func_class@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@XZ @ 0x1803302D0 (--R-$_Func_class@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@QEBA-.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_924e74f3d67438fcb07d31e916e44610_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  __m128i *v5; // rax
  __int64 v6; // rdx
  wil *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __m128i *v13; // rax
  __int64 v14; // rdx
  __m128i v15; // [rsp+20h] [rbp-188h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-170h]
  __m128i v17; // [rsp+40h] [rbp-168h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-158h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-148h] BYREF
  __int64 v20; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v21[32]; // [rsp+160h] [rbp-48h] BYREF

  v16 = a1;
  v3 = *a1;
  try
  {
    v4 = (_QWORD *)std::_Func_class<std::wstring,>::operator()();
    v5 = (__m128i *)std::wstring::operator std::wstring_view(v4, v18);
    v15.m128i_i64[0] = a2;
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a2 + 2 * v6) );
    v15.m128i_i64[1] = v6;
    v17 = *v5;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v3, &v15, &v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v7);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v19);
    v9 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v20, (__int64)L"Error: 0x");
    v10 = std::wostream::operator<<(v9, std::hex);
    std::wostream::operator<<(v10, v8);
    v11 = *v16;
    v12 = (_QWORD *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                      (__int64)v19,
                      (__int64)v21);
    v13 = (__m128i *)std::wstring::operator std::wstring_view(v12, v18);
    v15.m128i_i64[0] = a2;
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)(a2 + 2 * v14) );
    v15.m128i_i64[1] = v14;
    v17 = *v13;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v11, &v15, &v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v19);
  }
}
