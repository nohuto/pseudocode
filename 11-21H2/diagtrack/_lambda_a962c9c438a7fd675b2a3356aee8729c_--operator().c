/*
 * XREFs of _lambda_a962c9c438a7fd675b2a3356aee8729c_::operator() @ 0x1800AEAD8
 * Callers:
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800AE284 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADB28 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE50 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a962c9c438a7fd675b2a3356aee8729c_::operator()(int **a1)
{
  int v2; // edx
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  void *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  void *v10; // rax
  __int64 v11; // rax
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  __m128i v16; // [rsp+28h] [rbp-29h] BYREF
  __m128i v17; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v18[16]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD Src[4]; // [rsp+58h] [rbp+7h] BYREF
  int v20; // [rsp+78h] [rbp+27h]
  __int64 v21; // [rsp+80h] [rbp+2Fh]

  v2 = **a1;
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147024637 )
  {
    v16.m128i_i64[0] = (__int64)L"value";
    v16.m128i_i64[1] = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)a1[1], (__int64)v18, (__int128 *)v16.m128i_i8);
    std::wstring::wstring(Src, &LocaleName);
    v20 = 0x200000;
    v21 = 0LL;
    v17.m128i_i8[0] = 1;
    *(__int32 *)((char *)v17.m128i_i32 + 2) = 0x10000;
    v17.m128i_i16[3] = 32;
    v17.m128i_i64[1] = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"Query value failed: 0x", v3, v4);
    v16 = v17;
    v6 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, &v16);
    Microsoft::Diagnostics::WideStringStream::operator<<(v6);
    v17.m128i_i8[0] = 1;
    *(__int32 *)((char *)v17.m128i_i32 + 2) = 0x10000;
    v17.m128i_i16[3] = 32;
    v17.m128i_i64[1] = 0LL;
    v16.m128i_i8[0] = 1;
    *(__int32 *)((char *)v16.m128i_i32 + 2) = 0;
    v16.m128i_i16[3] = 32;
    v16.m128i_i64[1] = 0LL;
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)a1[2] + 84, L"Query value failed: 0x", v7, v8);
    v10 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v9, &v17);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10);
    v12 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v11, &v16);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\r\n", v13, v14);
    v15 = Src;
    if ( Src[3] >= 8uLL )
      v15 = (_QWORD *)Src[0];
    v16.m128i_i64[0] = (__int64)v15;
    v16.m128i_i64[1] = Src[2];
    v17.m128i_i64[0] = (__int64)L"error";
    v17.m128i_i64[1] = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText((__int64)a1[1], (__int128 *)v17.m128i_i8, &v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v18);
  }
}
