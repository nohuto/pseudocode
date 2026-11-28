/*
 * XREFs of ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ @ 0x180629A30
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18062B6F8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CManageLibraryLocationBase::_ConnectShellView(DWORD *this)
{
  IUnknown **v1; // rdi
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = (IUnknown **)(this + 90);
  if ( !*((_QWORD *)this + 45)
    && (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 42) + 136LL))(
         *((_QWORD *)this + 42),
         &GUID_000214e3_0000_0000_c000_000000000046,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v3 + 120LL))(
           v3,
           0LL,
           &GUID_00020400_0000_0000_c000_000000000046,
           v1) >= 0 )
      ConnectToConnectionPoint(
        (IUnknown *)((unsigned __int64)(this + 4) & -(__int64)(this != 0LL)),
        &DIID_DShellFolderViewEvents,
        1,
        *v1,
        this + 8,
        0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
