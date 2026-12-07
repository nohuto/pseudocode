/*
 * XREFs of ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?SetNavPaneOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SetNavPaneExpandToCurrentFolder
 *     SetNavPaneShowAllFolders
 *     SetNavPaneShowLibraries
 *     ShouldNavPaneExpandToCurrentFolder
 *     ShouldNavPaneShowAllFolders
 *     ShouldNavPaneShowLibraries
 *     ShouldNavPaneShowNetwork
 *     ShouldNavPaneShowThisPC
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNullSpaceContextMenu::InvokeCommand(IUnknown ***this, struct _CMINVOKECOMMANDINFO *a2)
{
  int updated; // ebx
  __int64 v4; // rcx
  int v5; // edx
  int v6; // r8d
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // edx
  int v11; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  updated = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_18070EB50, (unsigned int *)&ppvOut);
  if ( updated < 0 )
  {
    return (unsigned int)updated;
  }
  switch ( (_DWORD)ppvOut )
  {
    case 1:
      v11 = ShouldNavPaneShowAllFolders();
      updated = SetNavPaneShowAllFolders(v11 == 0);
      if ( updated < 0 )
      {
        break;
      }
      v10 = 1;
      goto LABEL_26;
    case 2:
      v9 = ShouldNavPaneExpandToCurrentFolder();
      updated = SetNavPaneExpandToCurrentFolder(v9 == 0);
      if ( updated < 0 )
      {
        break;
      }
      v10 = 2;
LABEL_26:
      updated = CProperTreeHost::UpdateSettingForMenu(this[2], v10);
      break;
    case 3:
      if ( (unsigned int)ShouldNavPaneShowLibraries() )
      {
        *((_BYTE *)this[2] + 544) = 1;
        v8 = 0;
      }
      else
      {
        v8 = 1;
      }
      v7 = SetNavPaneShowLibraries(v8);
LABEL_20:
      updated = v7;
      if ( v7 >= 0 )
      {
        CProperTreeHost::UpdateSettingForMenu(this[2], 1);
      }
      break;
    case 4:
      if ( ShouldNavPaneShowThisPC() )
      {
        *((_BYTE *)this[2] + 544) = 1;
        v4 = 0LL;
      }
      else
      {
        v4 = 1LL;
      }
      v6 = 2;
      v5 = 1;
      goto LABEL_15;
    case 5:
      if ( ShouldNavPaneShowNetwork() )
      {
        *((_BYTE *)this[2] + 544) = 1;
        v4 = 0LL;
      }
      else
      {
        v4 = 1LL;
      }
      v5 = 4;
      v6 = 8;
LABEL_15:
      v7 = SetNavPaneOption(v4, v5, v6);
      goto LABEL_20;
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         (IUnknown *)((unsigned __int64)(this[2] + 40) & -(__int64)(this[2] != 0LL)),
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 1LL);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
  return (unsigned int)updated;
}
