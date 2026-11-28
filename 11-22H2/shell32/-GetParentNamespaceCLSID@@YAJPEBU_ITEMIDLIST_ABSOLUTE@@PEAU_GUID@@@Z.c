/*
 * XREFs of ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x180299E3C
 * Callers:
 *     IsIDListInNameSpace @ 0x1802A3E14 (IsIDListInNameSpace.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC698 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2874 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetNamespaceCLSIDFromIDList @ 0x1802A2948 (GetNamespaceCLSIDFromIDList.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetParentNamespaceCLSID(const ITEMIDLIST *a1, struct _GUID *a2)
{
  int v3; // eax
  int NamespaceCLSIDFromIDList; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = GUID_NULL;
  pv = 0LL;
  v3 = SHILCloneFirst(a1, (struct _ITEMID_CHILD **)&pv);
  NamespaceCLSIDFromIDList = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 2941LL;
    goto LABEL_7;
  }
  NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList(pv, a2);
  if ( NamespaceCLSIDFromIDList < 0 )
  {
    if ( NamespaceCLSIDFromIDList == -2147023728 )
    {
      NamespaceCLSIDFromIDList = -2147023728;
LABEL_8:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
      return (unsigned int)NamespaceCLSIDFromIDList;
    }
    v5 = (unsigned int)NamespaceCLSIDFromIDList;
    v6 = 2942LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)v5);
    goto LABEL_8;
  }
  CoTaskMemFree(pv);
  return 0LL;
}
