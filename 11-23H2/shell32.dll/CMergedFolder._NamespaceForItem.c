/*
 * XREFs of ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 *     ?_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z
 *     ?GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z
 *     ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 *     ?SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z
 */

__int64 __fastcall CMergedFolder::_NamespaceForItem(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        int a4,
        struct IShellFolder **a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **pv,
        int a8)
{
  struct IShellFolder **v8; // r14
  struct CMergedFldrNamespace **v12; // rsi
  struct _ITEMID_CHILD **v13; // rdi
  int v14; // ebx
  unsigned int i; // ebp
  int SubPidl; // eax
  struct _ITEMID_CHILD **v17; // rdx
  int v18; // eax

  v8 = a5;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v12 = pv;
  if ( pv )
  {
    *pv = 0LL;
  }
  v13 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v14 = -2147418113;
  for ( i = 0; ; ++i )
  {
    SubPidl = CMergedFolder::_GetSubPidl(
                this,
                a2,
                i,
                0LL,
                (struct WRAPPED_IDLIST *)&a5,
                (struct _ITEMID_CHILD **)&pv,
                (struct CMergedFldrNamespace **)&a6);
    v17 = a6;
    if ( SubPidl < 0 )
    {
      break;
    }
    if ( ((unsigned __int8)a5 & 1) == 0 && (a4 & a3) == (a3 & (_DWORD)a6[4]) )
    {
      v14 = 0;
      break;
    }
    CoTaskMemFree(pv);
  }
  if ( a8 )
  {
LABEL_16:
    if ( v14 < 0 )
    {
      return (unsigned int)v14;
    }
    goto LABEL_17;
  }
  if ( v14 < 0 )
  {
    v18 = CMergedFolder::_GetSubPidl(
            this,
            a2,
            0,
            0LL,
            0LL,
            (struct _ITEMID_CHILD **)&pv,
            (struct CMergedFldrNamespace **)&a6);
    v17 = a6;
    v14 = v18;
    goto LABEL_16;
  }
LABEL_17:
  if ( v8 )
  {
    *v8 = (struct IShellFolder *)*v17;
  }
  if ( v12 )
  {
    *v12 = (struct CMergedFldrNamespace *)v17;
  }
  if ( v13 )
  {
    *v13 = (struct _ITEMID_CHILD *)pv;
  }
  else
  {
    CoTaskMemFree(pv);
  }
  return (unsigned int)v14;
}
