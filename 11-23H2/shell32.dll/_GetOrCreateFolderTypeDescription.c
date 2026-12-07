/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z
 * Callers:
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z
 *     EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___
 *     SHGetFolderTypeDescription
 *     SHGetTopViewDescription
 * Callees:
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z
 *     ?_EnsureFolderTypeCache@@YAJXZ
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  int FolderTypeDescription; // ebx
  const struct _GUID *v8; // rdx
  unsigned __int8 *v9; // [rsp+30h] [rbp-30h]
  struct _GUID v10; // [rsp+40h] [rbp-20h] BYREF
  struct IFolderTypeDescription *Src; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  Src = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  v10 = *a1;
  FolderTypeDescription = _GetFolderTypeDescription(&v10, &Src);
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( FolderTypeDescription >= 0 )
  {
    goto LABEL_2;
  }
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v10 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v10, &Src);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v8, (void **)&Src);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (const unsigned __int8 *)a1,
                                    0x10u,
                                    (const unsigned __int8 *)&Src,
                                    8u,
                                    v9,
                                    0);
          if ( FolderTypeDescription >= 0 )
          {
            (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)Src + 8LL))(Src);
          }
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
    if ( FolderTypeDescription >= 0 )
    {
LABEL_2:
      FolderTypeDescription = (**(__int64 (__fastcall ***)(struct IFolderTypeDescription *, const struct _GUID *, void **))Src)(
                                Src,
                                a2,
                                a3);
    }
  }
  SafeRelease<IFolderTypeDescription>((__int64 *)&Src);
  return (unsigned int)FolderTypeDescription;
}
