/*
 * XREFs of ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18038F22C
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18038C170 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18038ECB0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RecycleBin_Leak@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180169CA2 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RecycleBin_Leak@@@details@wil@@QEAAX_NW4R.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18038D950 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CBitBucket::_GetDeletedFileTime(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _FILETIME *a3)
{
  int v5; // esi
  LPVOID *v6; // rbx
  LPVOID *v7; // rbx
  struct tagDELETEDITEM *v8; // [rsp+28h] [rbp-30h] BYREF
  char v9; // [rsp+30h] [rbp-28h]
  struct tagDELETEDITEM *v10; // [rsp+38h] [rbp-20h]

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecycleBin_Leak>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RecycleBin_Leak>::GetImpl'::`2'::impl,
    1u);
  v10 = 0LL;
  v8 = 0LL;
  v9 = 1;
  v5 = CBitBucket::ValidateItem((unsigned __int16 *)a2, &v8);
  if ( v9 )
  {
    v6 = (LPVOID *)v10;
    v10 = v8;
    if ( v6 )
    {
      UnInitDeletedItem(v6);
      operator delete(v6);
    }
  }
  v7 = (LPVOID *)v10;
  if ( v5 >= 0 )
    *a3 = *(struct _FILETIME *)((char *)v10 + 8);
  v10 = 0LL;
  if ( v7 )
  {
    UnInitDeletedItem(v7);
    operator delete(v7);
  }
}
