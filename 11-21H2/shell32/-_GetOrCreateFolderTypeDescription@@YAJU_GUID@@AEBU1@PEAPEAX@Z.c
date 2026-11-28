/*
 * XREFs of ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90
 * Callers:
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18004E7C4 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___ @ 0x18004F0B0 (EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___.c)
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800B8138 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     SHGetFolderTypeDescription @ 0x1800C1640 (SHGetFolderTypeDescription.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1784 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x18023BD44 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z @ 0x180251640 (-GetChildTopViewID@CTopViewDescription@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x180252D20 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x1802534CC (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1802542A8 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 *     SHGetTopViewDescription @ 0x180254D60 (SHGetTopViewDescription.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180291E50 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x1802D2134 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1802DB7FC (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1802DE5A4 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180326B48 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804470B4 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z @ 0x18059C934 (-GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18059CB64 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C1E28 (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800C1FA4 (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800C2034 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800D40AC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetOrCreateFolderTypeDescription(struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  CByteHashTable *v6; // rdi
  struct IFolderTypeDescription *v7; // rsi
  unsigned int v8; // eax
  unsigned __int64 i; // r8
  int v10; // edx
  unsigned int v11; // eax
  __int64 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  int FolderTypeDescription; // ebx
  struct IFolderTypeDescription *v16; // rcx
  const struct _GUID *v18; // rdx
  unsigned __int8 *v19; // [rsp+30h] [rbp-30h]
  struct _GUID v20; // [rsp+40h] [rbp-20h] BYREF
  struct IFolderTypeDescription *Src; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0LL;
  AcquireSRWLockShared(&g_srwftdCache);
  Src = 0LL;
  v6 = g_pftdCache;
  v20 = *a1;
  if ( g_pftdCache )
  {
    v7 = 0LL;
    if ( *((_QWORD *)g_pftdCache + 2) )
    {
      if ( *(_QWORD *)g_pftdCache )
      {
        v11 = (*(__int64 (__fastcall **)(struct _GUID *, __int64, _QWORD))g_pftdCache)(
                &v20,
                16LL,
                *((unsigned int *)g_pftdCache + 3));
      }
      else
      {
        v8 = 314159269;
        for ( i = 0LL; i < 0x10; ++i )
        {
          v10 = *((unsigned __int8 *)&v20.Data1 + i);
          v8 ^= (v8 >> 2) + 2080 * v8 + v10;
        }
        v11 = (v8 & 0x7FFFFFFF) % *((_DWORD *)g_pftdCache + 3);
      }
      v12 = *(__int64 **)(*((_QWORD *)v6 + 2) + 8LL * v11);
      if ( !v12 )
        goto LABEL_34;
      v13 = *((unsigned int *)v6 + 8);
      do
      {
        if ( *((_DWORD *)v12 + 2) == 16 )
        {
          v14 = *(_QWORD *)&v20.Data1 - *(__int64 *)((char *)v12 + v13);
          if ( *(_QWORD *)&v20.Data1 == *(__int64 *)((char *)v12 + v13) )
            v14 = *(_QWORD *)v20.Data4 - *(__int64 *)((char *)v12 + v13 + 8);
          if ( !v14 )
            break;
        }
        v12 = (__int64 *)*v12;
      }
      while ( v12 );
      if ( v12 && *((_DWORD *)v6 + 6) == 8 )
      {
        FolderTypeDescription = 0;
        v7 = *(struct IFolderTypeDescription **)((char *)v12 + *((unsigned int *)v6 + 7));
      }
      else
      {
LABEL_34:
        FolderTypeDescription = -2147319765;
      }
    }
    else
    {
      FolderTypeDescription = -2147467259;
    }
    if ( FolderTypeDescription >= 0 )
    {
      Src = v7;
      (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    FolderTypeDescription = -2147467259;
  }
  ReleaseSRWLockShared(&g_srwftdCache);
  if ( FolderTypeDescription >= 0 )
    goto LABEL_19;
  if ( !g_fCacheIsComplete )
  {
    AcquireSRWLockExclusive(&g_srwftdCache);
    v20 = *a1;
    FolderTypeDescription = _GetFolderTypeDescription(&v20, &Src);
    if ( FolderTypeDescription < 0 && !g_fCacheIsComplete )
    {
      FolderTypeDescription = _EnsureFolderTypeCache();
      if ( FolderTypeDescription >= 0 )
      {
        FolderTypeDescription = CFolderTypeDescription::s_CreateInstance(a1, v18, (void **)&Src);
        if ( FolderTypeDescription >= 0 )
        {
          FolderTypeDescription = CByteHashTable::_AddUpdateItem(
                                    g_pftdCache,
                                    1,
                                    (const unsigned __int8 *)a1,
                                    0x10u,
                                    (const unsigned __int8 *)&Src,
                                    8u,
                                    v19,
                                    0);
          if ( FolderTypeDescription >= 0 )
            (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)Src + 8LL))(Src);
        }
      }
    }
    ReleaseSRWLockExclusive(&g_srwftdCache);
    if ( FolderTypeDescription >= 0 )
LABEL_19:
      FolderTypeDescription = (**(__int64 (__fastcall ***)(struct IFolderTypeDescription *, const struct _GUID *, void **))Src)(
                                Src,
                                a2,
                                a3);
  }
  v16 = Src;
  Src = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)FolderTypeDescription;
}
