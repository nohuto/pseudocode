/*
 * XREFs of ??_GKModule@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@UKModule@@U?$default_delete@UKModule@@@wistd@@@wistd@@QEAA@XZ
 *     ?DereferenceKModule@KLoader@@AEAAXPEAUKModule@@@Z
 * Callees:
 *     ??1DriverService@@QEAA@XZ
 */

char *__fastcall KModule::`scalar deleting destructor'(char *P, char a2)
{
  DriverService::~DriverService((DriverService *)(P + 40));
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 'biLN');
  }
  return P;
}
