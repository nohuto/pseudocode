/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180178E44
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption_::_1_::dtor$1 @ 0x180316F5E (_Microsoft--Diagnostics--SystemStateManager--GetBatteryPercentageConsumption_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
