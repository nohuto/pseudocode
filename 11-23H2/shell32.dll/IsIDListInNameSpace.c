/*
 * XREFs of IsIDListInNameSpace
 * Callers:
 *     SHILAliasTranslate
 * Callees:
 *     ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall IsIDListInNameSpace(const ITEMIDLIST *a1)
{
  int ParentNamespaceCLSID; // eax
  unsigned int v2; // r8d
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  ParentNamespaceCLSID = GetParentNamespaceCLSID(a1, &v4);
  v2 = 0;
  if ( ParentNamespaceCLSID >= 0 )
  {
    return IsEqualGUID(&CLSID_MyComputer, &v4);
  }
  return v2;
}
