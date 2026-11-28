/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z @ 0x180051F20
 * Callers:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x180051E0C (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z @ 0x1804D0C80 (-SetProgress@CProgressDialog@@UEAAJKK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( !v2 )
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  return v2;
}
