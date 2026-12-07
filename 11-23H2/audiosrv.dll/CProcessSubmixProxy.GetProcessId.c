/*
 * XREFs of ?GetProcessId@CProcessSubmixProxy@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProcessSubmixProxy::GetProcessId(CProcessSubmixProxy *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 40LL))(*((_QWORD *)this + 13));
}
