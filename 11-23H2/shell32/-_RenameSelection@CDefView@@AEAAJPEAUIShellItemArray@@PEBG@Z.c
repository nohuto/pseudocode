/*
 * XREFs of ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180382B24
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18037C56C (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A3224 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18036A300 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_RenameSelection(CDefView *this, struct IShellItemArray *a2, unsigned __int16 *a3)
{
  unsigned int v6; // esi
  struct IViewSettings **v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147023673;
  if ( *a3 )
  {
    v9 = 0LL;
    (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 160))(
      *((_QWORD *)this + 160),
      &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
      &v9);
    v7 = (struct IViewSettings **)((char *)this + 1352);
    if ( v9 && (IViewSettings_GetFolderFlags(*v7) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, 1LL);
    v6 = DoBulkRename(a2, *((struct IDataObject **)this + 81), a3);
    if ( v9 && (IViewSettings_GetFolderFlags(*v7) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 120LL))(v9, 0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  return v6;
}
