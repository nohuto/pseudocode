/*
 * XREFs of FL_HTONS
 * Callers:
 *     Fl8pPCFInitializeInterface
 *     Fl8pPCFSetARPFilter
 *     Fl8pPCFSetUDPFilter
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 * Callees:
 *     <none>
 */

__int64 __fastcall FL_HTONS(__int16 a1)
{
  return (unsigned __int16)__ROR2__(a1, 8);
}
