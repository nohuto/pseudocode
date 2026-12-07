/*
 * XREFs of ??_GDMMVIDPNTARGETSET@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDMMVIDPNTARGETSET@@WEA@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGETSET@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1DMMVIDPNTARGETSET@@UEAA@XZ
 */

DMMVIDPNTARGETSET *__fastcall DMMVIDPNTARGETSET::`scalar deleting destructor'(DMMVIDPNTARGETSET *P, char a2)
{
  DMMVIDPNTARGETSET::~DMMVIDPNTARGETSET(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
