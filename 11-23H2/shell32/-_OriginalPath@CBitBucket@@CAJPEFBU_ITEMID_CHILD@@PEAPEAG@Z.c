/*
 * XREFs of ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1801C0628
 * Callers:
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801BFA10 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x18040BEDC (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18040CDB0 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F0F0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18040FB88 (-_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A2E54 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x1801BFF6C (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025DC68 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucket::_OriginalPath(const struct _ITEMID_CHILD *a1, unsigned __int16 **a2)
{
  int v3; // ebx
  LPVOID *v4; // rdi
  LPVOID *v5; // rdi
  struct tagDELETEDITEM *v7; // [rsp+28h] [rbp-28h] BYREF
  char v8; // [rsp+30h] [rbp-20h]
  struct tagDELETEDITEM *v9; // [rsp+38h] [rbp-18h]

  *a2 = 0LL;
  v9 = 0LL;
  v7 = 0LL;
  v8 = 1;
  v3 = CBitBucket::ValidateItem((unsigned __int16 *)a1, &v7);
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
  if ( v3 >= 0 )
  {
    v3 = CoAllocString(*((const unsigned __int16 **)v9 + 2), a2);
    if ( v3 >= 0 )
      v3 = *a2 == 0LL;
  }
  v5 = (LPVOID *)v9;
  v9 = 0LL;
  if ( v5 )
  {
    UnInitDeletedItem(v5);
    operator delete(v5);
  }
  return (unsigned int)v3;
}
