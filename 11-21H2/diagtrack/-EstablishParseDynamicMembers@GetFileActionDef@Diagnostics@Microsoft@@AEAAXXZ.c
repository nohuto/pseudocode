/*
 * XREFs of ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013F138
 * Callers:
 *     ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013C780 (-ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015A720 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18008A8F8 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::GetFileActionDef *this)
{
  _QWORD *v1; // rax
  bool v3; // cf
  __int64 v4; // rcx
  __int64 v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = (_QWORD *)((char *)this + 128);
  v3 = *((_QWORD *)this + 19) < 8uLL;
  v4 = *((_QWORD *)this + 18);
  if ( !v3 )
    v1 = (_QWORD *)*v1;
  v5[0] = (__int64)v1;
  v5[1] = v4;
  *(_QWORD *)&v6 = L"*Qualcomm.etl*";
  *((_QWORD *)&v6 + 1) = 14LL;
  if ( Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(&v6, v5) )
    *((_BYTE *)this + 161) = 1;
}
