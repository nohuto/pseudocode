/*
 * XREFs of ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180241B04
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18023A4B8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x180223CF4 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_RenameSelection(CDefView *this, struct IShellItemArray *a2, unsigned __int16 *a3)
{
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147023673;
  if ( *a3 )
  {
    v8 = 0LL;
    (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 157))(
      *((_QWORD *)this + 157),
      &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
      &v8);
    if ( v8 && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166)) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 120LL))(v8, 1LL);
    v6 = DoBulkRename(a2, *((struct IDataObject **)this + 74), a3);
    if ( v8 && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 166)) & 0x80000) == 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 120LL))(v8, 0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
  return v6;
}
