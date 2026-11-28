/*
 * XREFs of ??$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18025BE64
 * Callers:
 *     ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18025C460 (-ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ??0?$basic_zstring_view@_W@wil@@QEAA@PEB_W_K@Z @ 0x18015CB08 (--0-$basic_zstring_view@_W@wil@@QEAA@PEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<long>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r8
  _QWORD *v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v5 = wil::basic_zstring_view<wchar_t>::basic_zstring_view<wchar_t>(v7, (__int64)a1, v4, a4);
  return _o__wcstoui64(*v5, 0LL, 0LL);
}
