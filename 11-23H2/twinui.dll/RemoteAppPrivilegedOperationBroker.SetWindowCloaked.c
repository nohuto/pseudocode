/*
 * XREFs of ?SetWindowCloaked@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowCloaked(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND, bool))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           a2,
           a3 != 0);
}
