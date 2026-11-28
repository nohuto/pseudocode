/*
 * XREFs of ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18040FBE8
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18040CA20 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18040D5D0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F910 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A29E4 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x1801BFAFC (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucket::_GetDeletedSize(CBitBucket *this, const struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rdi
  int v3; // esi
  LPVOID *v4; // rbx
  LPVOID *v5; // rbx
  struct tagDELETEDITEM *v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  struct tagDELETEDITEM *v9; // [rsp+38h] [rbp-20h]

  v2 = 0LL;
  v9 = 0LL;
  v7 = 0LL;
  v8 = 1;
  v3 = CBitBucket::ValidateItem((unsigned __int16 *)a2, &v7);
  if ( v8 )
  {
    v4 = (LPVOID *)v9;
    v9 = v7;
    if ( v4 )
    {
      UnInitDeletedItem(v4);
      operator delete(v4);
    }
  }
  v5 = (LPVOID *)v9;
  if ( v3 >= 0 )
    v2 = *(_QWORD *)v9;
  v9 = 0LL;
  if ( v5 )
  {
    UnInitDeletedItem(v5);
    operator delete(v5);
  }
  return v2;
}
