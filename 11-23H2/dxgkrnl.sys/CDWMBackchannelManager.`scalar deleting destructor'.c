/*
 * XREFs of ??_GCDWMBackchannelManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackchannelManager@@UEAA@XZ
 */

PVOID *__fastcall CDWMBackchannelManager::`scalar deleting destructor'(PVOID *P, char a2)
{
  *P = &CDWMBackchannelManager::`vftable';
  CBackchannelManager::~CBackchannelManager(P);
  if ( (a2 & 1) != 0 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
