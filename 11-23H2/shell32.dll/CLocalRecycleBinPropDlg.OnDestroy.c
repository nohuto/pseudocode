/*
 * XREFs of ?OnDestroy@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLocalRecycleBinPropDlg::OnDestroy(CLocalRecycleBinPropDlg *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  CBaseDlg::OnDestroy(this);
  return 1LL;
}
