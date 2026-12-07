/*
 * XREFs of ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     GetSelectionFromSite
 */

__int64 __fastcall CFolderMenu::_GetSelection(CFolderMenu *this, struct IShellItemArray **a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
  {
    STORAGE_SHCreateShellItemArrayFromDataObject(
      *((_QWORD *)this + 9),
      (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
      (__int64)v2);
  }
  if ( *v2 )
  {
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItemArray **))*v2)(
             *v2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
  }
  else
  {
    return GetSelectionFromSite(*((IUnknown **)this + 1), a2);
  }
}
