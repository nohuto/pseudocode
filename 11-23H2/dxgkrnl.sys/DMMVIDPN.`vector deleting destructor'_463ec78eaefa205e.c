/*
 * XREFs of ??_EDMMVIDPN@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDMMVIDPN@@WBI@EAAPEAXI@Z
 *     ??_EDMMVIDPN@@WCI@EAAPEAXI@Z
 *     ??_EDMMVIDPN@@WDI@EAAPEAXI@Z
 * Callees:
 *     ??1DMMVIDPN@@UEAA@XZ
 */

DMMVIDPN *__fastcall DMMVIDPN::`vector deleting destructor'(DMMVIDPN *P, char a2)
{
  DMMVIDPN::~DMMVIDPN(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
