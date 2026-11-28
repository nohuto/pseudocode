/*
 * XREFs of ?SetWindowSnapArrangement@RemoteAppPrivilegedOperationBroker@@UEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18035BD50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall RemoteAppPrivilegedOperationBroker::SetWindowSnapArrangement(
        RemoteAppPrivilegedOperationBroker *this,
        HWND a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rcx
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 3);
  v5 = (__int128)*a3;
  return (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, __int128 *, int, int, int))(*(_QWORD *)v3 + 24LL))(
           v3,
           a2,
           0LL,
           &v5,
           3,
           1,
           1);
}
