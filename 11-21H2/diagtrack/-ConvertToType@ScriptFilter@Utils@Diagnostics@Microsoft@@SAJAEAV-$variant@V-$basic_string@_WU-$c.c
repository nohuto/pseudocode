/*
 * XREFs of ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x180058890
 * Callers:
 *     ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180058780 (-ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18024F870 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(__int64 a1, __int64 a2)
{
  switch ( (_DWORD)a2 )
  {
    case 0xF7:
      LOBYTE(a2) = 1;
      return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, a2);
    case 0xF5:
LABEL_10:
      LOBYTE(a2) = 0;
      return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, a2);
    case 0xF6:
      goto LABEL_13;
    case 0xF8:
      LOBYTE(a2) = 3;
      return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, a2);
  }
  if ( (unsigned int)a2 <= 0xF8 )
    return 2277838931LL;
  if ( (unsigned int)a2 <= 0xFA )
  {
LABEL_13:
    LOBYTE(a2) = 2;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, a2);
  }
  if ( (_DWORD)a2 == 251 )
    goto LABEL_10;
  return 2277838931LL;
}
