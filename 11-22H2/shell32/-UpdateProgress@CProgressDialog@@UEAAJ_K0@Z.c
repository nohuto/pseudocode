/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z @ 0x180058230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialog::UpdateProgress(CProgressDialog *this)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5));
  if ( !v2 )
    PostMessageW(*((HWND *)this + 8), 0x8007u, 0LL, 0LL);
  return v2;
}
