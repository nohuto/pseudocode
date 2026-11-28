/*
 * XREFs of ?EstablishParseDynamicMembers@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DEDA0
 * Callers:
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802DFDC0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802E0230 (-ParseFromXml@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::GetWNFStateActionDef *this)
{
  if ( *((_QWORD *)this + 17) == *((_QWORD *)this + 18) )
    *((_BYTE *)this + 128) = 1;
}
