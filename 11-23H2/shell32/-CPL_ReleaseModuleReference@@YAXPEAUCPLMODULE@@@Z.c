/*
 * XREFs of ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18053D8AC
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x1802D52F4 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1802D5C50 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z @ 0x1804AE700 (-ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B0BB0 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B2238 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18053D594 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x18053DF24 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2F5C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x1801E01C4 (DPA_DeletePtr.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x18053E748 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 */

void __fastcall CPL_ReleaseModuleReference(struct CPLMODULE *a1)
{
  int v2; // esi
  struct _DPA *v4; // rcx
  int v5; // ebp
  int v6; // edi
  struct CPLMODULE *Ptr; // rax

  v2 = 0;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  if ( (*(_DWORD *)a1)-- == 1 )
  {
    v4 = g_hacplmLoaded;
    v2 = 1;
    if ( g_hacplmLoaded )
    {
      v5 = *(_DWORD *)g_hacplmLoaded;
      v6 = 0;
      if ( *(int *)g_hacplmLoaded > 0 )
      {
        while ( 1 )
        {
          Ptr = (struct CPLMODULE *)DPA_GetPtr(v4, v6);
          v4 = g_hacplmLoaded;
          if ( Ptr == a1 )
            break;
          if ( ++v6 >= v5 )
            goto LABEL_8;
        }
        DPA_DeletePtr(g_hacplmLoaded, v6);
        v4 = g_hacplmLoaded;
      }
LABEL_8:
      if ( !*(_DWORD *)v4 )
      {
        DPA_Destroy(v4);
        g_hacplmLoaded = 0LL;
      }
    }
  }
  LeaveCriticalSection(&g_csCPLLoadedLock);
  if ( v2 )
  {
    _TerminateCPLModule(a1);
    LocalFree(a1);
  }
}
