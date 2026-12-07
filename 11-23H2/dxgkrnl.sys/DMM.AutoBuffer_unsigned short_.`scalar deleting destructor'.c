/*
 * XREFs of ??_G?$AutoBuffer@G@DMM@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$AutoBuffer@G@DMM@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1?$AutoBuffer@G@DMM@@UEAA@XZ
 */

_QWORD *__fastcall DMM::AutoBuffer<unsigned short>::`scalar deleting destructor'(_QWORD *P, char a2)
{
  DMM::AutoBuffer<unsigned short>::~AutoBuffer<unsigned short>(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
