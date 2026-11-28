/*
 * XREFs of ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1803D900C
 * Callers:
 *     ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x18016EF60 (-QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z.c)
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x1803D4D50 (-GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z.c)
 *     ?QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z @ 0x1803D60E0 (-QueryNameSpace2@CMergedFolder@@UEAAJKPEAUQUERYNAMESPACEINFO@@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1803D87AC (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_Namespace(CMergedFolder *this, int a2, struct CMergedFldrNamespace **a3)
{
  struct CMergedFldrNamespace *Ptr; // rax
  struct _DPA *v5; // rcx

  Ptr = 0LL;
  *a3 = 0LL;
  if ( a2 >= 0 )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 12);
    if ( v5 )
    {
      if ( a2 < *(_DWORD *)v5 )
      {
        Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v5, a2);
        *a3 = Ptr;
      }
    }
  }
  return Ptr == 0LL ? 0x80070057 : 0;
}
