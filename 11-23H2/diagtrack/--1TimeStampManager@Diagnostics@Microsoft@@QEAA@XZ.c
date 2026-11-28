/*
 * XREFs of ??1TimeStampManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801676E4
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$14 @ 0x1803564D0 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$14.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::TimeStampManager::~TimeStampManager(
        Microsoft::Diagnostics::TimeStampManager *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TimeStampManager *)((char *)this + 24));
}
