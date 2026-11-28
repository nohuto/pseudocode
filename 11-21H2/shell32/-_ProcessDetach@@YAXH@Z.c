/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x180083390
 * Callers:
 *     DllMain @ 0x180118470 (DllMain.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180006B1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash@@@details@.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800835C0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ @ 0x180083B84 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800CE330 (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     ??$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z @ 0x1800CE3D0 (--$SafeRelease@UIImageList2@@@@YAXPEAPEAUIImageList2@@@Z.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800EDBC8 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180253D3C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??1CDragDropHelper@@QEAA@XZ @ 0x18029C318 (--1CDragDropHelper@@QEAA@XZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x1802C5738 (-Detach@CIconCache@@QEAAXXZ.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802C6090 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x180434570 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 *     ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x180541354 (--1StateRepoNewMenuCache@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _ProcessDetach(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  CDragDropHelper *v4; // rbx
  CIconCache *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // edx
  CItemHandlerCache *v10; // rcx
  HDPA *v11; // rbx
  LPCRITICAL_SECTION v12; // rbx
  int v13; // edx
  CByteHashTable *DebugInfo; // rcx
  StateRepoNewMenuCache *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  PRTL_CRITICAL_SECTION_DEBUG v19; // rcx
  _QWORD v20[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v21[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = g_bProcessShutdown;
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
      operator delete(g_pExtCache, 0x28uLL);
    g_pExtCache = 0LL;
  }
  if ( g_pTrustedInstallerSid )
  {
    LocalFree(g_pTrustedInstallerSid);
    g_pTrustedInstallerSid = 0LL;
  }
  if ( !v2 )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0LL;
    }
    v3 = _InterlockedExchange64((volatile __int64 *)&qword_180758D78, 0LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      CDragDropHelper::~CDragDropHelper(g_pdiDragImages);
      operator delete(v4, 0x520uLL);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_1806159E0, 43LL);
    if ( !g_bProcessShutdown )
    {
      v5 = g_pIconCache;
      if ( g_pIconCache )
      {
        CIconCache::Detach(g_pIconCache);
        CIconCache::Release(g_pIconCache);
        g_pIconCache = 0LL;
      }
      v6 = 0LL;
      v7 = 0LL;
      v8 = 6LL;
      do
      {
        if ( *(_QWORD *)(v6 + Global_WindowsStorage_Untyped_rgshil(v5)) )
        {
          v16 = Global_WindowsStorage_Untyped_rgshil(v5);
          IUnknown_SetKeepAlive(*(struct IUnknown **)(v6 + v16), 0);
          v18 = Global_WindowsStorage_Untyped_rgshil(v17);
          SafeRelease<IImageList2>(v7 + v18);
        }
        v7 += 8LL;
        v6 += 8LL;
        --v8;
      }
      while ( v8 );
    }
    LocalFree(g_pszCurrentThemePath);
    g_pszCurrentThemePath = 0LL;
    LocalFree(g_pszStyles);
    g_pszStyles = 0LL;
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
    }
    v10 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v10 )
      CItemHandlerCache::Release(v10);
    v11 = (HDPA *)g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths )
    {
      if ( *(_QWORD *)g_pdpaProfilePaths )
      {
        DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagDPAProfilePaths>, 0LL);
        *v11 = 0LL;
        v11 = (HDPA *)g_pdpaProfilePaths;
      }
      if ( v11 )
      {
        if ( *v11 )
        {
          DPA_DestroyCallback(
            *v11,
            CDPA_Base<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::_StandardDestroyCB,
            0LL);
          *v11 = 0LL;
          DPA_Destroy(0LL);
          *v11 = 0LL;
        }
        operator delete(v11, 8uLL);
      }
      g_pdpaProfilePaths = 0LL;
    }
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v20[0] = _ReleaseDescriptionCB;
      v20[1] = 0LL;
      CByteHashTable::_RemoveCallback(
        g_pftdCache,
        v9,
        CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
        v20);
      if ( g_pftdCache )
        operator delete(g_pftdCache, 0x28uLL);
      g_pftdCache = 0LL;
    }
    v12 = g_pUrlCapabilityCache;
    if ( g_pUrlCapabilityCache )
    {
      DeleteCriticalSection(g_pUrlCapabilityCache);
      DebugInfo = (CByteHashTable *)v12[1].DebugInfo;
      if ( DebugInfo )
      {
        v21[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
        v21[1] = 0LL;
        CByteHashTable::_RemoveCallback(
          DebugInfo,
          v13,
          CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
          v21);
        v19 = v12[1].DebugInfo;
        if ( v19 )
          operator delete(v19, 0x28uLL);
      }
      operator delete(v12, 0x30uLL);
    }
    g_pUrlCapabilityCache = 0LL;
    if ( g_pcssCache )
    {
      CachedShellState::Destroy(g_pcssCache);
      g_pcssCache = 0LL;
    }
    v15 = StateRepoNewMenuCache::s_instance;
    if ( StateRepoNewMenuCache::s_instance )
    {
      StateRepoNewMenuCache::~StateRepoNewMenuCache(StateRepoNewMenuCache::s_instance);
      operator delete(v15, 0x38uLL);
      StateRepoNewMenuCache::s_instance = 0LL;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FixBannerDataModelCleanupCrash>::GetImpl'::`2'::impl,
      1u,
      0);
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FreeInstance();
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0LL;
    }
  }
  _CleanupProcessAttachStuff();
}
