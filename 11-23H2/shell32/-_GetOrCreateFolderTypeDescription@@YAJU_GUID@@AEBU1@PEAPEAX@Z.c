/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18001CBF0
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18001C67C (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     SHGetFolderTypeDescription @ 0x18001CAC0 (SHGetFolderTypeDescription.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A2338 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1801AC40C (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___ @ 0x180291F34 (EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___.c)
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x180293B20 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x180295040 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x18029585C (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x180296878 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 *     SHGetTopViewDescription @ 0x1802975E0 (SHGetTopViewDescription.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x1802DFD70 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x18032A1C4 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x180330E64 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x18037D7DC (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x18039CF28 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CEE28 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18056E6A0 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x18065011C (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18065034C (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18001CD78 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z @ 0x18001CE60 (--$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18001DDA4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18001E42C (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x18001E5D4 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
    goto LABEL_2;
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
            (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)Src + 8LL))(Src);
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
    if ( FolderTypeDescription >= 0 )
LABEL_2:
      FolderTypeDescription = (**(__int64 (__fastcall ***)(struct IFolderTypeDescription *, const struct _GUID *, void **))Src)(
                                Src,
                                a2,
                                a3);
  }
  SafeRelease<IFolderTypeDescription>(&Src);
  return (unsigned int)FolderTypeDescription;
}
