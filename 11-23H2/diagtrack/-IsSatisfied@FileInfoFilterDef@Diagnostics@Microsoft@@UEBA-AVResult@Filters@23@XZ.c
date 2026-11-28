/*
 * XREFs of ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18025A870
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800817A4 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@_W@@@Z @ 0x180082F10 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTempla.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18008306C (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfied(_QWORD *a1, int *a2)
{
  int IsSatisfiedInternal; // esi
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+50h] [rbp-39h] BYREF
  int v11; // [rsp+54h] [rbp-35h] BYREF
  int v12; // [rsp+58h] [rbp-31h] BYREF
  __m128i v13; // [rsp+60h] [rbp-29h] BYREF
  const WCHAR *v14; // [rsp+70h] [rbp-19h] BYREF
  __int64 v15; // [rsp+78h] [rbp-11h] BYREF
  __int16 v16; // [rsp+80h] [rbp-9h]
  LPWSTR Src[4]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp+1Fh] BYREF

  std::wstring::wstring(Src, (__int64)(a1 + 7));
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Src);
  *a2 = 0;
  v13 = *(__m128i *)std::wstring::operator std::wstring_view(Src, &v15);
  IsSatisfiedInternal = Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(
                          (__int64)a1,
                          &v13,
                          a2,
                          (DWORD *)&v10);
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x400000002LL) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*a1 + 72LL))(a1, v18);
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v5 = *(_QWORD *)v5;
    v14 = (const WCHAR *)v5;
    v11 = 0;
    v12 = IsSatisfiedInternal;
    v10 = *a2;
    std::wstring::operator std::wstring_view(a1 + 3, &v15);
    std::wstring::operator std::wstring_view(v6, &v13);
    v13.m128i_i16[4] = 2 * v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v13.m128i_i64[0],
      byte_1803EB486,
      v7,
      v8,
      v13.m128i_i64,
      (__int64)&v10,
      (__int64)&v12,
      (__int64)&v11,
      &v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return a2;
}
