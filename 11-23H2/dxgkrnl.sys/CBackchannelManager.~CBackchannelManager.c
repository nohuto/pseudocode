/*
 * XREFs of ??1CBackchannelManager@@UEAA@XZ
 * Callers:
 *     ??_GCBackchannelManager@@UEAAPEAXI@Z
 *     ??_GCDWMBackchannelManager@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@CBackchannelManager@@QEAAXXZ
 */

void __fastcall CBackchannelManager::~CBackchannelManager(PVOID *this)
{
  *this = &CBackchannelManager::`vftable';
  CBackchannelManager::Clear((CBackchannelManager *)this);
  ObfDereferenceObject(this[4]);
}
