/*
 * XREFs of ?Release@CManageLibraryTaskBase@@QEAAKXZ
 * Callers:
 *     ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z
 *     ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManageLibraryTaskBase::Release(CManageLibraryTaskBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    (**(void (__fastcall ***)(CManageLibraryTaskBase *, __int64))this)(this, 1LL);
  }
  return v1;
}
