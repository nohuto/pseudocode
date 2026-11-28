/*
 * XREFs of ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019BE44
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::Clear(Microsoft::Diagnostics::InProcCallbacks *this)
{
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 120));
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 120));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 216));
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 216));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 312));
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 312));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 600));
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 600));
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 696));
  *((_QWORD *)this + 97) = 0LL;
  _Mtx_unlock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 696));
}
