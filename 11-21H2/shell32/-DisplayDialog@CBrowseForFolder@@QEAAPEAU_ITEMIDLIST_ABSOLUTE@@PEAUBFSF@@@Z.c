/*
 * XREFs of ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1802EF8F4
 * Callers:
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1802EFDD8 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHFusionDialogBoxParam @ 0x1805DF328 (SHFusionDialogBoxParam.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall CBrowseForFolder::DisplayDialog(CBrowseForFolder *this, HWND *a2)
{
  IUnknown *v3; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  *((_QWORD *)this + 10) = a2;
  if ( !(unsigned int)SHFusionDialogBoxParam(
                        g_hinst,
                        (LPCWSTR)0x43F,
                        *a2,
                        (DLGPROC)CBrowseForFolder::BrowseForDirDlgProc,
                        (LPARAM)this) )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 6);
    if ( v3 )
      SHGetIDListFromObject(v3, &ppidl);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)ppidl;
}
