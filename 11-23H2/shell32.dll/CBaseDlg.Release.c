/*
 * XREFs of ?Release@CBaseDlg@@QEAAKXZ
 * Callers:
 *     ?BaseDlgPropSheetCallback@CBaseDlg@@SAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z
 *     ?OnDestroy@CBaseDlg@@MEAA_J_K_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBaseDlg::Release(CBaseDlg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 11);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(CBaseDlg *, __int64))this)(this, 1LL);
  }
  return v1;
}
