/*
 * XREFs of ?GetParentNamespaceCLSID@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 * Callers:
 *     IsIDListInNameSpace
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     GetNamespaceCLSIDFromIDList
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
  NamespaceCLSIDFromIDList = GetNamespaceCLSIDFromIDList((const ITEMIDLIST *)pv, a2);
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
      v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)v5);
    goto LABEL_8;
  }
  CoTaskMemFree(pv);
  return 0LL;
}
