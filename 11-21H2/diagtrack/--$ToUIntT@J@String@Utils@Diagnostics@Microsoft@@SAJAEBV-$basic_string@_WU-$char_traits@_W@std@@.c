/*
 * XREFs of ??$ToUIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802487E0
 * Callers:
 *     ?ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180248DB0 (-ParseFromXml@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ??0sz_wstring_view@@QEAA@PEB_W_K@Z @ 0x1801409BC (--0sz_wstring_view@@QEAA@PEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<long>(wchar_t *a1)
{
  __int64 v1; // r8
  sz_wstring_view *v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(wchar_t **)a1;
  v2 = sz_wstring_view::sz_wstring_view((sz_wstring_view *)v4, a1, v1);
  return _o__wcstoui64(*(_QWORD *)v2, 0LL, 0LL);
}
