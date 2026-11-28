/*
 * XREFs of ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013A6D8
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013A374 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x180358097 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 696));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 600));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 504));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 408));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 312));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 216));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 120));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(this);
}
