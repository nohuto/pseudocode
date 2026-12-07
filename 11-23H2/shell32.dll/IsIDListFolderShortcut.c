/*
 * XREFs of IsIDListFolderShortcut
 * Callers:
 *     CreateLinkToPidl
 * Callees:
 *     __security_check_cookie
 *     GetNamespaceCLSIDFromIDList
 *     IsEqualGUID
 */

__int64 __fastcall IsIDListFolderShortcut(const ITEMIDLIST *a1)
{
  int NamespaceCLSIDFromIDList; // eax
  unsigned int v2; // r8d
  GUID v4; // [rsp+20h] [rbp-28h] BYREF

  NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(a1, &v4);
  v2 = 0;
  if ( NamespaceCLSIDFromIDList >= 0 )
  {
    return IsEqualGUID(&v4, &CLSID_FolderShortcut);
  }
  return v2;
}
