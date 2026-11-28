/*
 * XREFs of _lambda_a962c9c438a7fd675b2a3356aee8729c_::operator() @ 0x180153D54
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18007FEF0 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E27C (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007FC00 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9F7C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a962c9c438a7fd675b2a3356aee8729c_::operator()(unsigned int **a1)
{
  unsigned int *v2; // rdi
  unsigned int v3; // edx
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *v6; // rax
  _WORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rax
  __int16 *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __m128i *v16; // rax
  __m128i v17; // [rsp+28h] [rbp-39h] BYREF
  __m128i v18; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v19[16]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v20; // [rsp+58h] [rbp-9h] BYREF
  __int16 Src[16]; // [rsp+68h] [rbp+7h] BYREF
  int v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+90h] [rbp+2Fh]

  v2 = *a1;
  v3 = **a1;
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024637 )
  {
    v17.m128i_i64[0] = (__int64)L"value";
    v17.m128i_i64[1] = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a1[1], (__int64)v19, (__int128 *)v17.m128i_i8);
    std::wstring::wstring(Src, &LocaleName);
    v22 = 0x200000;
    v23 = 0LL;
    v18.m128i_i8[0] = 1;
    *(__int32 *)((char *)v18.m128i_i32 + 2) = 0x10000;
    v18.m128i_i16[3] = 32;
    v18.m128i_i64[1] = 0LL;
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query value failed: 0x", v4, v5);
    v17 = v18;
    v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v6, (__int64)&v17);
    Microsoft::Diagnostics::WideStringStream::operator<<(v7, *v2);
    v18.m128i_i8[0] = 1;
    *(__int32 *)((char *)v18.m128i_i32 + 2) = 0x10000;
    v18.m128i_i16[3] = 32;
    v18.m128i_i64[1] = 0LL;
    v17.m128i_i8[0] = 1;
    *(__int32 *)((char *)v17.m128i_i32 + 2) = 0;
    v17.m128i_i16[3] = 32;
    v17.m128i_i64[1] = 0LL;
    v10 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)a1[2] + 84, L"Query value failed: 0x", v8, v9);
    v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v10, (__int64)&v18);
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, *v2);
    v13 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, (__int64)&v17);
    Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"\r\n", v14, v15);
    v16 = (__m128i *)std::wstring::operator std::wstring_view(Src, &v20);
    v17.m128i_i64[0] = (__int64)L"error";
    v17.m128i_i64[1] = 5LL;
    v18 = *v16;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText((__int64)a1[1], &v17, &v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v19);
  }
}
