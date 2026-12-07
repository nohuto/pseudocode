/*
 * XREFs of ?DisconnectFromRightSubmix@CSubmixImpl@@UEAAXPEAUISubmix@@@Z
 * Callers:
 *     ??1CSubmixImpl@@QEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSubmixImpl::DisconnectFromRightSubmix(CSubmixImpl *this, struct ISubmix *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v7 = 0LL;
  (**(void (__fastcall ***)(struct ISubmix *, GUID *, __int64 *))a2)(
    a2,
    &GUID_764792a0_18e2_400b_9cb9_2dc44605fce0,
    &v7);
  if ( v7 )
  {
    (*(void (__fastcall **)(CSubmixImpl *))(*(_QWORD *)this + 152LL))(this);
    (*(void (__fastcall **)(__int64, CSubmixImpl *))(*(_QWORD *)v7 + 88LL))(v7, this);
  }
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::reset((__int64 *)this + 38);
  PublishDeviceGraphWnfState(v6, v5);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v7);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
}
