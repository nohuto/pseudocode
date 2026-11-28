/*
 * XREFs of ?SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x180068440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderView::SetOwner(CShellFolderView *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  HWND Parent; // rax
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)this + 13);
  if ( v4 )
    IUnknown_Set((IUnknown **)(v4 + 152), a2);
  v5 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  IUnknown_Set((IUnknown **)this + 14, a2);
  if ( *((_QWORD *)this + 14) )
  {
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 14))(
      *((_QWORD *)this + 14),
      &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
      (char *)this + 120);
    if ( !*((_QWORD *)this + 16)
      && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
           *((_QWORD *)this + 14),
           &GUID_000214e3_0000_0000_c000_000000000046,
           &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v9 + 24LL))(v9, &hWnd);
      Parent = GetParent(hWnd);
      v7 = v9;
      *((_QWORD *)this + 16) = Parent;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return 0LL;
}
