/*
 * XREFs of ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C0890
 * Callers:
 *     _lambda_8ec1023c617b76adee5d05a229428dfe_::operator() @ 0x1801B7C24 (_lambda_8ec1023c617b76adee5d05a229428dfe_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005B04 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1801195B4 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsEndpoint::ResetState(Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry((__int64)this, 1, 0xFu);
  v6.m128i_i64[1] = 0LL;
  v6.m128i_i64[0] = (__int64)&LocaleName;
  std::wstring::assign<std::wstring_view,0>((void **)this + 21, &v6);
  v6 = (__m128i)(unsigned __int64)&LocaleName;
  std::wstring::assign<std::wstring_view,0>((void **)this + 25, &v6);
  *(_WORD *)((char *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0LL;
  std::wstring::assign((void **)this + 5, &LocaleName);
  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 512LL) )
  {
    v4 = (_QWORD *)((char *)this + 136);
    if ( *((_QWORD *)this + 20) >= 8uLL )
      v4 = (_QWORD *)*v4;
    v7 = (__int64)v4;
    v5 = (_QWORD *)((char *)this + 104);
    if ( *((_QWORD *)this + 16) >= 8uLL )
      v5 = (_QWORD *)*v5;
    v8 = (__int64)v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
      (__int64)&dword_1803FB270,
      (unsigned __int8 *)dword_18039D8A1,
      v2,
      v3,
      (const WCHAR **)&v8,
      (const WCHAR **)&v7);
  }
  Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(this);
}
