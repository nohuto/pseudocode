/*
 * XREFs of _lambda_471edc666585b673d2adcb8d0b2655ae_::operator() @ 0x1803288B4
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180328E78 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007FC00 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9F7C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_471edc666585b673d2adcb8d0b2655ae_::operator()(__int64 a1)
{
  unsigned int *v2; // rdi
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  _WORD *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __m128i *v15; // rax
  __m128i v16; // [rsp+28h] [rbp-29h] BYREF
  __m128i v17; // [rsp+38h] [rbp-19h] BYREF
  __int64 v18; // [rsp+48h] [rbp-9h] BYREF
  __int16 Src[16]; // [rsp+58h] [rbp+7h] BYREF
  int v20; // [rsp+78h] [rbp+27h]
  __int64 v21; // [rsp+80h] [rbp+2Fh]

  v2 = *(unsigned int **)a1;
  if ( **(int **)a1 < 0 )
  {
    std::wstring::wstring(Src, &LocaleName);
    v20 = 0x200000;
    v21 = 0LL;
    v16.m128i_i8[0] = 1;
    *(__int32 *)((char *)v16.m128i_i32 + 2) = 0x10000;
    v16.m128i_i16[3] = 32;
    v16.m128i_i64[1] = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query value failed: 0x", v3, v4);
    v17 = (__m128i)v16.m128i_u64[0];
    v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v17);
    Microsoft::Diagnostics::WideStringStream::operator<<(v6, *v2);
    v16.m128i_i8[0] = 1;
    *(__int32 *)((char *)v16.m128i_i32 + 2) = 0x10000;
    v16.m128i_i16[3] = 32;
    v16.m128i_i64[1] = 0LL;
    v17.m128i_i8[0] = 1;
    *(__int32 *)((char *)v17.m128i_i32 + 2) = 0;
    v17.m128i_i16[3] = 32;
    v17.m128i_i64[1] = 0LL;
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(*(_QWORD *)(a1 + 8) + 168LL),
           L"Query value failed: 0x",
           v7,
           v8);
    v10 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v9, (__int64)&v16);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, *v2);
    v12 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v11, (__int64)&v17);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\r\n", v13, v14);
    v15 = (__m128i *)std::wstring::operator std::wstring_view(Src, &v18);
    v17.m128i_i64[0] = (__int64)L"error";
    v17.m128i_i64[1] = 5LL;
    v16 = *v15;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*(_QWORD *)(a1 + 16), &v17, &v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
}
