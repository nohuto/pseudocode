/*
 * XREFs of ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x1800E9B80
 * Callers:
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x1805C176C (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMenuBand::IsWindowOwner(CMenuBand *this, HWND a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BOOL8 result; // rax

  v4 = *((_QWORD *)this + 11);
  result = 0;
  if ( !v4 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    v5 = *((_QWORD *)this + 10);
    if ( !v5 || (*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v5 + 32LL))(v5, a2) )
      return 1;
  }
  return result;
}
