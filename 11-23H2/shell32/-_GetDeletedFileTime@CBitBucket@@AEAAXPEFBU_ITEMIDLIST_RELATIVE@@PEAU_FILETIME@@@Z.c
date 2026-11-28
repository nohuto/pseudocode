/*
 * XREFs of ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18040F2D8
 * Callers:
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18040CDB0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F0F0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A2E54 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x1801BFF6C (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBitBucket::_GetDeletedFileTime(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct _FILETIME *a3)
{
  int v4; // esi
  LPVOID *v5; // rbx
  LPVOID *v6; // rbx
  struct tagDELETEDITEM *v7; // [rsp+28h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-28h]
  struct tagDELETEDITEM *v9; // [rsp+38h] [rbp-20h]

  *a3 = 0LL;
  v9 = 0LL;
  v7 = 0LL;
  v8 = 1;
  v4 = CBitBucket::ValidateItem((unsigned __int16 *)a2, &v7);
  if ( v8 )
  {
    v5 = (LPVOID *)v9;
    v9 = v7;
    if ( v5 )
    {
      UnInitDeletedItem(v5);
      operator delete(v5);
    }
  }
  v6 = (LPVOID *)v9;
  if ( v4 >= 0 )
    *a3 = *(struct _FILETIME *)((char *)v9 + 8);
  v9 = 0LL;
  if ( v6 )
  {
    UnInitDeletedItem(v6);
    operator delete(v6);
  }
}
