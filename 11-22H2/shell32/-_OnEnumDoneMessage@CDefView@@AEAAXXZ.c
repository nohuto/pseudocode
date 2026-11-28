/*
 * XREFs of ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1800B89AC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B8190 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_OnEnumDoneMessage(CDefView *this)
{
  __int64 v2; // rdi

  *((_DWORD *)this + 331) = 1;
  CDefView::_FireEvent(this, 201, 0LL);
  IUnknown_Exec(*((_QWORD *)this + 77), &CGID_Explorer, 73LL);
  if ( (*((_DWORD *)this + 216) & 0x600000) != 0x600000 )
    ++*((_DWORD *)this + 244);
  v2 = *((_QWORD *)this + 124);
  if ( v2 )
  {
    *((_QWORD *)this + 124) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
