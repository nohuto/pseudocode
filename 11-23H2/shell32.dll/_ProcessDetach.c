/*
 * XREFs of ?_ProcessDetach@@YAXH@Z
 * Callers:
 *     DllMain
 * Callees:
 *     ??1CDragDropHelper@@QEAA@XZ
 *     ??1StateRepoNewMenuCache@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z
 *     ?_CleanupProcessAttachStuff@@YAHXZ
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z
 *     ?Destroy@CachedShellState@@QEAAXXZ
 *     ?Detach@CIconCache@@QEAAXXZ
 *     ?FreeInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAXXZ
 *     ?Release@CIconCache@@UEAAKXZ
 *     ?Release@CItemHandlerCache@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DSA_Destroy
 */

// Hidden C++ exception states: #wind=1
void __fastcall _ProcessDetach(__int64 a1, __int64 a2)
{
  int v2; // ebx
  HMODULE v3; // rcx
  __int64 v4; // rcx
  CDragDropHelper *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  CItemHandlerCache *v8; // rcx
  HDPA *v9; // rbx
  LPCRITICAL_SECTION v10; // rbx
  __int64 v11; // rdx
  CByteHashTable *DebugInfo; // rcx
  PRTL_CRITICAL_SECTION_DEBUG v13; // rcx
  StateRepoNewMenuCache *v14; // rbx
  _QWORD v15[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = g_bProcessShutdown;
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
    {
      operator delete(g_pExtCache);
    }
    g_pExtCache = 0LL;
  }
  v3 = (HMODULE)g_pTrustedInstallerSid;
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
    v4 = _InterlockedExchange64(&qword_180828360, 0LL);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 16LL))(v4, a2);
    }
    v5 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      CDragDropHelper::~CDragDropHelper(g_pdiDragImages);
      operator delete(v5);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW((__int64)g_hinst, (__int64)off_1806C0220, 43LL);
    if ( !g_bProcessShutdown && g_pIconCache )
    {
      CIconCache::Detach(g_pIconCache, v6);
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
    v8 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v8 )
    {
      CItemHandlerCache::Release(v8);
    }
    v9 = (HDPA *)g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths )
    {
      if ( *(_QWORD *)g_pdpaProfilePaths )
      {
        DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagDPAProfilePaths>, 0LL);
        *v9 = 0LL;
        v9 = (HDPA *)g_pdpaProfilePaths;
      }
      if ( v9 )
      {
        if ( *v9 )
        {
          DPA_DestroyCallback(
            *v9,
            (PFNDAENUMCALLBACK)CDPA_Base<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::_StandardDestroyCB,
            0LL);
          *v9 = 0LL;
          DPA_Destroy(0LL);
          *v9 = 0LL;
        }
        operator delete(v9);
      }
      g_pdpaProfilePaths = 0LL;
    }
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v15[0] = _ReleaseDescriptionCB;
      v15[1] = 0LL;
      CByteHashTable::_RemoveCallback(
        g_pftdCache,
        v7,
        (void (*)(unsigned __int8 *, unsigned int, void *))CStructHashTable<_GUID,IFolderTypeDescription *>::s_DestroyCallback,
        v15);
      if ( g_pftdCache )
      {
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(g_pftdCache);
      }
      g_pftdCache = 0LL;
    }
    v10 = g_pUrlCapabilityCache;
    if ( g_pUrlCapabilityCache )
    {
      DeleteCriticalSection(g_pUrlCapabilityCache);
      DebugInfo = (CByteHashTable *)v10[1].DebugInfo;
      if ( DebugInfo )
      {
        v16[0] = HashTable_DeleteCB<AssocCapabilityEntry>;
        v16[1] = 0LL;
        CByteHashTable::_RemoveCallback(
          DebugInfo,
          v11,
          (void (*)(unsigned __int8 *, unsigned int, void *))CHashTable<AssocCapabilityEntry,unsigned short>::s_DestroyCallback,
          v16);
      }
      v13 = v10[1].DebugInfo;
      if ( v13 )
      {
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(v13);
      }
      operator delete(v10);
    }
    g_pUrlCapabilityCache = 0LL;
    if ( g_pcssCache )
    {
      CachedShellState::Destroy((HLOCAL *)g_pcssCache);
      g_pcssCache = 0LL;
    }
    v14 = StateRepoNewMenuCache::s_instance;
    if ( StateRepoNewMenuCache::s_instance )
    {
      StateRepoNewMenuCache::~StateRepoNewMenuCache(StateRepoNewMenuCache::s_instance);
      operator delete(v14);
      StateRepoNewMenuCache::s_instance = 0LL;
    }
    Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FreeInstance();
    v3 = g_hinstImageRes;
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0LL;
    }
  }
  _CleanupProcessAttachStuff((__int64)v3, a2);
}
