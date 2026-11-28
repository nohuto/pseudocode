/*
 * XREFs of ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180493760
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800088A0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ShouldNavPaneShowAllFolders @ 0x180008900 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneShowLibraries @ 0x1800089B0 (ShouldNavPaneShowLibraries.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18004FC54 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SetNavPaneExpandToCurrentFolder @ 0x18027D090 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x18027D0E0 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x18027D130 (SetNavPaneShowLibraries.c)
 *     SetNavPaneShowNetwork @ 0x18027D180 (SetNavPaneShowNetwork.c)
 *     SetNavPaneShowThisPC @ 0x18027D1A0 (SetNavPaneShowThisPC.c)
 *     ShouldNavPaneShowNetwork @ 0x18027D1C0 (ShouldNavPaneShowNetwork.c)
 *     ShouldNavPaneShowThisPC @ 0x18027D1F0 (ShouldNavPaneShowThisPC.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802DDE34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAA.c)
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x18049B40C (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNullSpaceContextMenu::InvokeCommand(CNullSpaceContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int updated; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  updated = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&unk_1806C7000, (unsigned int *)&ppvOut);
  if ( updated < 0 )
    return (unsigned int)updated;
  switch ( (_DWORD)ppvOut )
  {
    case 1:
      v10 = ShouldNavPaneShowAllFolders();
      updated = SetNavPaneShowAllFolders(v10 == 0);
      if ( updated < 0 )
        break;
      v9 = 1LL;
      goto LABEL_25;
    case 2:
      v8 = ShouldNavPaneExpandToCurrentFolder();
      updated = SetNavPaneExpandToCurrentFolder(v8 == 0);
      if ( updated < 0 )
        break;
      v9 = 2LL;
LABEL_25:
      updated = CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), v9);
      break;
    case 3:
      if ( (unsigned int)ShouldNavPaneShowLibraries() )
      {
        *(_BYTE *)(*((_QWORD *)this + 2) + 544LL) = 1;
        v7 = 0;
      }
      else
      {
        v7 = 1;
      }
      v5 = SetNavPaneShowLibraries(v7);
LABEL_19:
      updated = v5;
      if ( v5 >= 0 )
        CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), 1LL);
      break;
    case 4:
      if ( ShouldNavPaneShowThisPC() )
      {
        *(_BYTE *)(*((_QWORD *)this + 2) + 544LL) = 1;
        v6 = 0LL;
      }
      else
      {
        v6 = 1LL;
      }
      v5 = SetNavPaneShowThisPC(v6);
      goto LABEL_19;
    case 5:
      if ( ShouldNavPaneShowNetwork() )
      {
        *(_BYTE *)(*((_QWORD *)this + 2) + 544LL) = 1;
        v4 = 0LL;
      }
      else
      {
        v4 = 1LL;
      }
      v5 = SetNavPaneShowNetwork(v4);
      goto LABEL_19;
  }
  ppvOut = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::GetImpl'::`2'::impl,
    1u);
  if ( IUnknown_QueryService(
         (IUnknown *)((*((_QWORD *)this + 2) + 320LL) & -(__int64)(*((_QWORD *)this + 2) != 0LL)),
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 1LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)updated;
}
