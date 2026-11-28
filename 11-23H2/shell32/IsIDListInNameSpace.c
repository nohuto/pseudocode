/*
 * XREFs of IsIDListInNameSpace @ 0x1802A3DC4
 * Callers:
 *     SHILAliasTranslate @ 0x1800B2380 (SHILAliasTranslate.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x180299DEC (-GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsIDListInNameSpace(const ITEMIDLIST *a1)
{
  int ParentNamespaceCLSID; // eax
  unsigned int v2; // r8d
  GUID rguid2; // [rsp+20h] [rbp-28h] BYREF

  ParentNamespaceCLSID = GetParentNamespaceCLSID(a1, &rguid2);
  v2 = 0;
  if ( ParentNamespaceCLSID >= 0 )
    return IsEqualGUID(&CLSID_MyComputer, &rguid2) != 0;
  return v2;
}
