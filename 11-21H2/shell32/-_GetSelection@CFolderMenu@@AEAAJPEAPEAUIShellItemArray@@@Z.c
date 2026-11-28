/*
 * XREFs of ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18043C294
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18043AD00 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18043B050 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetSelectionFromSite @ 0x1802607EC (GetSelectionFromSite.c)
 */

__int64 __fastcall CFolderMenu::_GetSelection(CFolderMenu *this, struct IShellItemArray **a2)
{
  char *v2; // rdi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IShellItemArray **); // rcx

  v2 = (char *)this + 80;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItemArray **))*((_QWORD *)this + 10);
  if ( v4 )
    return (**v4)(v4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
  STORAGE_SHCreateShellItemArrayFromDataObject(*((_QWORD *)this + 9), &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v2);
  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItemArray **))v2;
  if ( *(_QWORD *)v2 )
    return (**v4)(v4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
  else
    return GetSelectionFromSite(*((IUnknown **)this + 1), a2);
}
