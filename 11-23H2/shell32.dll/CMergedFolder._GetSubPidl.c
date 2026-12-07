/*
 * XREFs of ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 * Callers:
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z
 *     ?_GetSubPidlForNamespace@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     ?_IsOverWrite@CCDBurnFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z
 *     ?GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z
 *     ?GetNameSpaceGroupID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAI@Z
 *     ?GetNameSpaceID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAU_GUID@@@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z
 * Callees:
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CMergedFolder::_GetSubPidl(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int *a4,
        struct WRAPPED_IDLIST *a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **a7)
{
  struct WRAPPED_IDLIST *v10; // rdi
  struct _ITEMID_CHILD **v11; // r14
  struct CMergedFldrNamespace **v12; // r15
  __int64 result; // rax
  struct WRAPPED_IDLIST *v14; // rbx
  unsigned int v15; // ecx
  __int16 v16; // cx
  int v17; // edx

  if ( a4 )
  {
    *a4 = -1;
  }
  v10 = a5;
  if ( a5 )
  {
    *(_WORD *)a5 = 0;
  }
  v11 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v12 = a7;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  result = CMergedFolder::_GetWrappedPidlAtOffset(a2, a3, &a5);
  if ( (int)result >= 0 )
  {
    v14 = a5;
    if ( a4 )
    {
      if ( *((_DWORD *)a2 + 2) < 4u )
      {
        v15 = *(_DWORD *)a5;
      }
      else
      {
        v15 = *((unsigned __int16 *)a5 + 1);
      }
      *a4 = v15;
    }
    else if ( !v12 && !v10 )
    {
LABEL_28:
      if ( v11 )
      {
        return SHILCloneFirst((const ITEMIDLIST *)((char *)v14 + 4), v11);
      }
      return result;
    }
    if ( v10 )
    {
      if ( *((_DWORD *)a2 + 2) < 4u )
      {
        v16 = 0;
      }
      else
      {
        v16 = *(_WORD *)v14;
      }
      *(_WORD *)v10 = v16;
    }
    if ( !v12 )
    {
      goto LABEL_28;
    }
    v17 = *((_DWORD *)a2 + 2) < 4u ? *(_DWORD *)v14 : *((unsigned __int16 *)v14 + 1);
    result = CMergedFolder::_Namespace(this, v17, v12);
    if ( (int)result >= 0 )
    {
      goto LABEL_28;
    }
  }
  return result;
}
