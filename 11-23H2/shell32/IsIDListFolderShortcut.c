/*
 * XREFs of IsIDListFolderShortcut @ 0x1804C73C0
 * Callers:
 *     CreateLinkToPidl @ 0x1802B8C44 (CreateLinkToPidl.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetNamespaceCLSIDFromIDList @ 0x1802A28F8 (GetNamespaceCLSIDFromIDList.c)
 */

__int64 __fastcall IsIDListFolderShortcut(const ITEMIDLIST *a1)
{
  int NamespaceCLSIDFromIDList; // eax
  unsigned int v2; // r8d
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF

  NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(a1, &rguid1);
  v2 = 0;
  if ( NamespaceCLSIDFromIDList >= 0 )
    return IsEqualGUID(&rguid1, &CLSID_FolderShortcut) != 0;
  return v2;
}
