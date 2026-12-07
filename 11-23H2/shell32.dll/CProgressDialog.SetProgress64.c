/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z
 * Callers:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this)
{
  unsigned int v2; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( !v2 )
  {
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  }
  return v2;
}
