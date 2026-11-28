/*
 * XREFs of ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18063239C
 * Callers:
 *     ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ @ 0x18061E2D8 (--1-$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061F100 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180628BF4 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18062A57C (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18062B37C (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062BBDC (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1806323DC (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x180633050 (-s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z @ 0x180633100 (-s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@I.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1806331C0 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z @ 0x180633290 (-s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryTaskBase::Release(CManageLibraryTaskBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CManageLibraryTaskBase *, __int64))this)(this, 1LL);
  return v1;
}
