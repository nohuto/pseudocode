/*
 * XREFs of ??_GCBackchannelManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackchannelManager@@UEAA@XZ
 */

PVOID *__fastcall CBackchannelManager::`scalar deleting destructor'(PVOID *P, char a2)
{
  CBackchannelManager::~CBackchannelManager(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
