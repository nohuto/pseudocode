/*
 * XREFs of ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18003E878
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18003C0D0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_ConnectShellView(CDUIViewFrame *this)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)((char *)this + 216);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 17) + 120LL))(
         *((_QWORD *)this + 17),
         0LL,
         &GUID_00020400_0000_0000_c000_000000000046,
         (char *)this + 216) >= 0 )
    ConnectToConnectionPoint(
      (IUnknown *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
      &DIID_DShellFolderViewEvents,
      1,
      *v2,
      (DWORD *)this + 56,
      0LL);
  IUnknown_QueryService(
    *((IUnknown **)this + 17),
    &IID_IFolderView,
    &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97,
    (void **)this + 33);
}
