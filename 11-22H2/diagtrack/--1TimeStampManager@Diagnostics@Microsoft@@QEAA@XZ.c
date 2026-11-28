/*
 * XREFs of ??1TimeStampManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180167E14
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$14 @ 0x180358191 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$14.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimeStampManager::~TimeStampManager(
        Microsoft::Diagnostics::TimeStampManager *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24));
}
