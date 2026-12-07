/*
 * XREFs of ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z
 * Callers:
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, 1LL);
    }
    v6 = DoBulkRename(a2, *((struct IDataObject **)this + 81), a3);
    if ( v9 && (IViewSettings_GetFolderFlags(*v7) & 0x80000) == 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 120LL))(v9, 0LL);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v9);
  }
  return v6;
}
