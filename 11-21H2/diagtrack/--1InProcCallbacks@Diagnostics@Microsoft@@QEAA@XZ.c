/*
 * XREFs of ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AE44
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012A67C (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$4 @ 0x18030F134 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::InProcCallbacks::~InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 592));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 496));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 400));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 208));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 112));
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(this);
}
