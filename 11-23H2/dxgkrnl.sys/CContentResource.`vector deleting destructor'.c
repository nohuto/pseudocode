/*
 * XREFs of ??_ECContentResource@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CContentResource@@UEAA@XZ
 */

CContentResource *__fastcall CContentResource::`vector deleting destructor'(CContentResource *P, char a2)
{
  CContentResource::~CContentResource(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
