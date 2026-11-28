/*
 * XREFs of IsIDListFolderShortcut @ 0x1804C7A50
 * Callers:
 *     CreateLinkToPidl @ 0x1802B8DE4 (CreateLinkToPidl.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetNamespaceCLSIDFromIDList @ 0x1802A2948 (GetNamespaceCLSIDFromIDList.c)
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
