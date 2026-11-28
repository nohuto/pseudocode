/*
 * XREFs of ?EstablishParseDynamicMembers@GetFileActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2338
 * Callers:
 *     ?ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800240F0 (-ParseFromBinary@GetFileActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18010F3C0 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E23B8 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 */

void __fastcall Microsoft::Diagnostics::GetFileActionDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::GetFileActionDef *this)
{
  char **v1; // rax
  bool v3; // cf
  char *v4; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char **)((char *)this + 128);
  v3 = *((_QWORD *)this + 19) < 8uLL;
  v4 = (char *)this + 128;
  if ( !v3 )
    v4 = *v1;
  v5[1] = v1[2];
  v5[0] = v4;
  v6[0] = L"*Qualcomm.etl*";
  v6[1] = 14LL;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(v6, v5) )
    *((_BYTE *)this + 161) = 1;
}
