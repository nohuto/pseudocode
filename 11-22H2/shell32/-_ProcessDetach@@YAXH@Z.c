/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x1800AB7C0
 * Callers:
 *     DllMain @ 0x18010EDA0 (DllMain.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x18000F060 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180060E2C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800AB9B0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ @ 0x1800AC830 (-FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800E283C (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1801A10F0 (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     ??1CDragDropHelper@@QEAA@XZ @ 0x1802EC088 (--1CDragDropHelper@@QEAA@XZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x18031EE40 (-Detach@CIconCache@@QEAAXXZ.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x1804BB1D0 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 *     ??1StateRepoNewMenuCache@@QEAA@XZ @ 0x1805DDB8C (--1StateRepoNewMenuCache@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _ProcessDetach(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  CDragDropHelper *v4; // rbx
  __int64 v5; // rdx
  CItemHandlerCache *v6; // rcx
  HDPA *v7; // rbx
  LPCRITICAL_SECTION v8; // rbx
  __int64 v9; // rdx
  CByteHashTable *DebugInfo; // rcx
  StateRepoNewMenuCache *v11; // rbx
  _QWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF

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
    v3 = _InterlockedExchange64(&qword_180828350, 0LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      CDragDropHelper::~CDragDropHelper(g_pdiDragImages);
      operator delete(v4, 0x520uLL);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, off_1806C3560, 43LL);
    if ( !g_bProcessShutdown && g_pIconCache )
    {
      CIconCache::Detach(g_pIconCache);
      CIconCache::Release(g_pIconCache);
      g_pIconCache = 0LL;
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
    v6 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v6 )
      CItemHandlerCache::Release(v6);
    v7 = (HDPA *)g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths )
    {
      if ( *(_QWORD *)g_pdpaProfilePaths )
      {
        DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, DPA_LocalFreeCB<_tagDPAProfilePaths>, 0LL);
        *v7 = 0LL;
        v7 = (HDPA *)g_pdpaProfilePaths;
      }
      if ( v7 )
      {
        if ( *v7 )
        {
          DPA_DestroyCallback(
            *v7,
            CDPA_Base<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::_StandardDestroyCB,
            0LL);
          *v7 = 0LL;
          DPA_Destroy(0LL);
          *v7 = 0LL;
        }
        operator delete(v7, 8uLL);
      }
      g_pdpaProfilePaths = 0LL;
    }
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v12[0] = _ReleaseDescriptionCB;
      v12[1] = 0LL;
      CByteHashTable::_RemoveCallback(
        g_pftdCache,
        v5,
        CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
        v12);
      if ( g_pftdCache )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'();
      g_pftdCache = 0LL;
    }
    v8 = g_pUrlCapabilityCache;
    if ( g_pUrlCapabilityCache )
    {
      DeleteCriticalSection(g_pUrlCapabilityCache);
      DebugInfo = (CByteHashTable *)v8[1].DebugInfo;
      if ( DebugInfo )
      {
        v13[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
        v13[1] = 0LL;
        CByteHashTable::_RemoveCallback(
          DebugInfo,
          v9,
          CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
          v13);
      }
      if ( v8[1].DebugInfo )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'();
      operator delete(v8, 0x30uLL);
    }
    g_pUrlCapabilityCache = 0LL;
    if ( g_pcssCache )
    {
      CachedShellState::Destroy(g_pcssCache);
      g_pcssCache = 0LL;
    }
    v11 = StateRepoNewMenuCache::s_instance;
    if ( StateRepoNewMenuCache::s_instance )
    {
      StateRepoNewMenuCache::~StateRepoNewMenuCache(StateRepoNewMenuCache::s_instance);
      operator delete(v11, 0x38uLL);
      StateRepoNewMenuCache::s_instance = 0LL;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FreeInstance();
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0LL;
    }
  }
  _CleanupProcessAttachStuff();
}
