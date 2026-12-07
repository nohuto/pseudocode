/*
 * XREFs of ??_GCFlipPresentUpdate@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFlipPresentUpdate@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CFlipPresentUpdate@@UEAA@XZ
 */

CFlipPresentUpdate *__fastcall CFlipPresentUpdate::`scalar deleting destructor'(CFlipPresentUpdate *P, char a2)
{
  CFlipPresentUpdate::~CFlipPresentUpdate(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
