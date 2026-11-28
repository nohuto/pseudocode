/*
 * XREFs of ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180285030
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180284E4C (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AriaTenant::Enable(Microsoft::Diagnostics::AriaTenant *this, int a2, int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx

  v6 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  *((_DWORD *)this + 24) = a2;
  *((_DWORD *)this + 23) = a3;
  Microsoft::Diagnostics::AriaTenant::BringUpSystems(this);
  (*(void (__fastcall **)(Microsoft::Diagnostics::AriaTenant *))(*(_QWORD *)this + 56LL))(this);
  _Mtx_unlock(v6);
}
