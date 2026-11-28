/*
 * XREFs of ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180632DEC
 * Callers:
 *     ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ @ 0x18061ED28 (--1-$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061FB50 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180629644 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18062AFCC (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18062BDCC (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062C62C (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180632E2C (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x180633AA0 (-s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z @ 0x180633B50 (-s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@I.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x180633C10 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z @ 0x180633CE0 (-s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryTaskBase::Release(CManageLibraryTaskBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CManageLibraryTaskBase *, __int64))this)(this, 1LL);
  return v1;
}
