/*
 * XREFs of ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C6CA8
 * Callers:
 *     _lambda_8ec1023c617b76adee5d05a229428dfe_::operator() @ 0x1801BBCDC (_lambda_8ec1023c617b76adee5d05a229428dfe_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180004610 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x180125428 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsEndpoint::ResetState(Microsoft::Diagnostics::SettingsEndpoint *this)
{
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry((__int64)this, 1, 0xFu);
  v7.m128i_i64[1] = 0LL;
  v7.m128i_i64[0] = (__int64)&LocaleName;
  std::wstring::assign<std::wstring_view,0>((void **)this + 21, &v7);
  v7 = (__m128i)(unsigned __int64)&LocaleName;
  std::wstring::assign<std::wstring_view,0>((void **)this + 25, &v7);
  *(_WORD *)((char *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0LL;
  std::wstring::assign((void **)this + 5, &LocaleName);
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 512LL) )
  {
    v5 = (_QWORD *)((char *)this + 136);
    if ( *((_QWORD *)this + 20) >= 8uLL )
      v5 = (_QWORD *)*v5;
    v8 = (__int64)v5;
    v6 = (_QWORD *)((char *)this + 104);
    if ( *((_QWORD *)this + 16) >= 8uLL )
      v6 = (_QWORD *)*v6;
    v9 = (__int64)v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
      v2,
      (int)&dword_1803E3FF6,
      v3,
      v4,
      (const WCHAR **)&v9,
      (const WCHAR **)&v8);
  }
  Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry(this);
}
