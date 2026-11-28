/*
 * XREFs of ??1SyntheticEventStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AD8C
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012A67C (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$1 @ 0x18030F0EC (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18012BFEC (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 */

void __fastcall Microsoft::Diagnostics::SyntheticEventStorage::~SyntheticEventStorage(
        Microsoft::Diagnostics::SyntheticEventStorage *this)
{
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy((char *)this + 80);
  _Mtx_destroy_in_situ(this);
}
