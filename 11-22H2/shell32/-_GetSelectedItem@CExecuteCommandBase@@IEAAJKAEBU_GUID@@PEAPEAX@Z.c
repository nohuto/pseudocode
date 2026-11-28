/*
 * XREFs of ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180252E34
 * Callers:
 *     ?Execute@CRunAsNewUser@@UEAAJXZ @ 0x180252990 (-Execute@CRunAsNewUser@@UEAAJXZ.c)
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18044F640 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x18048DD4C (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1806237D0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::_GetSelectedItem(
        CExecuteCommandBase *this,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 13);
  v6 = -2147352565;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, a2, &v8);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v8)(
             v8,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
