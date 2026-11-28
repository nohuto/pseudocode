/*
 * XREFs of ??$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18029E1A4
 * Callers:
 *     ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029E800 (-ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_zstring_view@_W@wil@@QEAA@PEB_W_K@Z @ 0x180131C4C (--0-$basic_zstring_view@_W@wil@@QEAA@PEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<long>(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  const char *v3; // r9
  _QWORD *v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v4 = wil::basic_zstring_view<wchar_t>::basic_zstring_view<wchar_t>(v6, v1, v2, v3);
  return _o__wcstoui64(*v4, 0LL, 0LL);
}
