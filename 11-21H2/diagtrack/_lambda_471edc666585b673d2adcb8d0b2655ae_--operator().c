/*
 * XREFs of _lambda_471edc666585b673d2adcb8d0b2655ae_::operator() @ 0x1802ED998
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802EDF9C (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADB28 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_471edc666585b673d2adcb8d0b2655ae_::operator()(__int64 a1)
{
  unsigned int *v2; // rdi
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v9; // rax
  __int16 *v10; // rax
  __int16 *v11; // rax
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD *v15; // rax
  __int128 v16; // [rsp+20h] [rbp-60h] BYREF
  __m128i v17; // [rsp+30h] [rbp-50h] BYREF
  _QWORD Src[4]; // [rsp+40h] [rbp-40h] BYREF
  int v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-18h]

  v2 = *(unsigned int **)a1;
  if ( **(int **)a1 < 0 )
  {
    std::wstring::wstring(Src, &LocaleName);
    v19 = 0x200000;
    v20 = 0LL;
    LOBYTE(v16) = 1;
    *(_DWORD *)((char *)&v16 + 2) = 0x10000;
    WORD3(v16) = 32;
    *((_QWORD *)&v16 + 1) = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"Query value failed: 0x", v3, v4);
    v17 = (__m128i)(unsigned __int64)v16;
    v6 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v17);
    Microsoft::Diagnostics::WideStringStream::operator<<(v6, *v2);
    LOBYTE(v16) = 1;
    *(_DWORD *)((char *)&v16 + 2) = 0x10000;
    WORD3(v16) = 32;
    *((_QWORD *)&v16 + 1) = 0LL;
    v17.m128i_i8[0] = 1;
    *(__int32 *)((char *)v17.m128i_i32 + 2) = 0;
    v17.m128i_i16[3] = 32;
    v17.m128i_i64[1] = 0LL;
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(*(_QWORD *)(a1 + 8) + 168LL),
           L"Query value failed: 0x",
           v7,
           v8);
    v10 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v9, (__int64)&v16);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(v10, *v2);
    v12 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v11, (__int64)&v17);
    Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\r\n", v13, v14);
    v15 = Src;
    if ( Src[3] >= 8uLL )
      v15 = (_QWORD *)Src[0];
    v17.m128i_i64[0] = (__int64)v15;
    v17.m128i_i64[1] = Src[2];
    *(_QWORD *)&v16 = L"error";
    *((_QWORD *)&v16 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*(_QWORD *)(a1 + 16), &v16, &v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  }
}
