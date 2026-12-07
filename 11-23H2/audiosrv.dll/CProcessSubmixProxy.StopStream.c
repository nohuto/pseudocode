/*
 * XREFs of ?StopStream@CProcessSubmixProxy@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateActiveStreamCount@CProcessSubmixProxy@@IEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProcessSubmixProxy::StopStream(CProcessSubmixProxy *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
  CProcessSubmixProxy::UpdateActiveStreamCount((__int64)this - 8, -1);
  return 0LL;
}
