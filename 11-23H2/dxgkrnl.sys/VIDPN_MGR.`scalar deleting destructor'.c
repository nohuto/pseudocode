/*
 * XREFs of ??_GVIDPN_MGR@@UEAAPEAXI@Z
 * Callers:
 *     ??_EVIDPN_MGR@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1VIDPN_MGR@@UEAA@XZ
 */

VIDPN_MGR *__fastcall VIDPN_MGR::`scalar deleting destructor'(VIDPN_MGR *P, char a2)
{
  VIDPN_MGR::~VIDPN_MGR(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
