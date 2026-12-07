/*
 * XREFs of ??_ECOPMProtectedOutput@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COPMProtectedOutput@@UEAA@XZ
 */

COPMProtectedOutput *__fastcall COPMProtectedOutput::`vector deleting destructor'(COPMProtectedOutput *P, char a2)
{
  COPMProtectedOutput::~COPMProtectedOutput(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 'MPOG');
  }
  return P;
}
