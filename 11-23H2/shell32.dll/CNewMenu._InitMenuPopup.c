/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z
 *     ??1NewMenuExtIterator@@QEAA@XZ
 *     ??1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ
 *     ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Next@NewMenuExtIterator@@QEAAXXZ
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     IsLUAEnabled
 *     memset_0
 *     StateRepoNewMenuCache_GetNewMenuEntries
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CNewMenu::_InitMenuPopup(CNewMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  HDPA *v5; // rcx
  int v6; // r13d
  struct INewItemAdvisor *Advisor; // r15
  wil::details *v8; // rbx
  void *v9; // rdx
  int NewMenuEntries; // eax
  unsigned int v11; // ebx
  int v13; // r12d
  __int64 v14; // r8
  BOOL v15; // r15d
  int v16; // r13d
  int i; // r12d
  CNewMenu *v18; // rcx
  HKEY v19; // rbx
  CNewMenu *v20; // rcx
  int CmdID; // eax
  void *v22; // rdx
  signed int v23; // ebx
  char v24; // bl
  int v25; // [rsp+30h] [rbp-D0h]
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int ClientFlags; // [rsp+40h] [rbp-C0h]
  struct INewItemAdvisor *v28; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int64 *v31; // [rsp+60h] [rbp-A0h]
  char v32; // [rsp+68h] [rbp-98h]
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v35[2]; // [rsp+C8h] [rbp-38h]
  __int64 v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  void *v38[2]; // [rsp+E0h] [rbp-20h] BYREF
  MENUINFO v39; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v40[40]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR NewItem[8]; // [rsp+260h] [rbp+160h] BYREF
  int v42; // [rsp+270h] [rbp+170h]
  WCHAR pszStr1[260]; // [rsp+E28h] [rbp+D28h] BYREF
  WCHAR Buffer[32]; // [rsp+1030h] [rbp+F30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10B8h] [rbp+FB8h]

  v4 = 0;
  v5 = (HDPA *)((char *)this + 88);
  if ( !*v5 && CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(v5) )
  {
    v4 = 1;
    v6 = 0;
    v25 = 0;
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v40,
      (__int64)"ShellNewContextMenuCreate");
    v40[0] = (volatile signed __int32 *)&FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
    FileExplorerTelemetry::ShellNewContextMenuCreate::StartActivity((FileExplorerTelemetry::ShellNewContextMenuCreate *)v40);
    DeleteMenu(a2, 0, 0x400u);
    pv = CNewMenu::_GetTypeInfoFromAssoc(this);
    ClientFlags = CNewMenu::_GetClientFlags(this);
    Advisor = CNewMenu::_GetAdvisor(this);
    v28 = Advisor;
    if ( (unsigned __int8)wil::handle_wait(*((wil **)this + 19), (void *)0xFFFFFFFFLL) )
    {
      _acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
        (HANDLE *)this + 20,
        &hKey);
      v8 = (wil::details *)hKey;
      if ( !hKey )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2557LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
      }
      if ( v8 )
      {
        SHRegAllocData(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
          L"Classes",
          0x10000020u,
          (void **)this + 14);
        wil::details::ReleaseMutex(v8, v9);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        2570LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x800705B4LL);
    }
    v34 = 0LL;
    *(_QWORD *)v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    NewMenuEntries = StateRepoNewMenuCache_GetNewMenuEntries(&v34);
    v11 = NewMenuEntries;
    if ( NewMenuEntries < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2575LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)NewMenuEntries);
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&v34);
      FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate(v40);
      return v11;
    }
    v31 = &v34;
    v32 = 1;
    v13 = v35[0];
    v30 = *(_QWORD *)v35;
    v14 = *((_QWORD *)this + 14);
    if ( v14 || *(_QWORD *)v35 )
    {
      v15 = 1;
      v16 = 0;
      NewMenuExtIterator::NewMenuExtIterator(v38, (__int64)&v34, v14);
      for ( i = 0; i < 61; ++i )
      {
        if ( NewMenuExtIterator::IsDone((NewMenuExtIterator *)v38) )
        {
          break;
        }
        memset_0(NewItem, 0, 0xDC8uLL);
        hKey = 0LL;
        if ( NewMenuExtIterator::Current((char ***)v38, (struct NEWOBJECTINFO *)NewItem, &hKey) )
        {
          if ( !v16 )
          {
            v15 = CNewMenu::_DoesUserHaveAccessToFolder((LPCITEMIDLIST *)this, 0x40000000u) == 0;
            v16 = 1;
          }
          v19 = hKey;
          if ( v15 || (unsigned int)CNewMenu::_IsExtensionAllowedForNoAccess(v18, pszStr1) )
          {
            if ( v19 )
            {
              _GetNewObjectInfoForKey(v19, (struct NEWOBJECTINFO *)NewItem);
              ++v25;
            }
            if ( !v15
              && (unsigned int)IsLUAEnabled()
              && !(unsigned int)CNewMenu::_DoesUserHaveAccessToFolderForExtension((LPCITEMIDLIST *)this, pszStr1) )
            {
              v42 |= 0x40u;
            }
            if ( (unsigned int)CNewMenu::_IsSupported(this, NewItem, (const unsigned __int16 *)pv, ClientFlags, v28) )
            {
              CmdID = CNewMenu::_GetCmdID(v20, i, NewItem);
              CNewMenu::_InsertNewMenuItem(
                (HDPA *)this,
                v19,
                a2,
                (int *)(unsigned int)(*((_DWORD *)this + 16) + CmdID),
                (const struct NEWOBJECTINFO *)NewItem);
            }
          }
          RegCloseKey(v19);
        }
        NewMenuExtIterator::Next((__int64 **)v38);
      }
      NewMenuExtIterator::~NewMenuExtIterator((NewMenuExtIterator *)v38);
      Advisor = v28;
      v13 = v30;
      v6 = v25;
    }
    if ( !GetMenuItemCount(a2) )
    {
      LoadStringW(g_hinst, 0x3065u, Buffer, 32);
      memset_0(&mi, 0, sizeof(mi));
      mi.cbSize = 80;
      mi.fMask = 67;
      mi.fState = 3;
      mi.fType = 0;
      mi.wID = *((_DWORD *)this + 16) + 3;
      mi.dwTypeData = Buffer;
      InsertMenuItemW(a2, 0xFFFFFFFF, 1, &mi);
    }
    v39.cbSize = 40;
    v39.fMask = 16;
    v39.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v39);
    if ( *((int *)this + 24) > 0 )
    {
      v23 = *((_DWORD *)this + 24);
      if ( v23 < GetMenuItemCount(a2) )
      {
        InsertMenuW(a2, v23, 0xC00u, 0xFFFFFFFFuLL, 0LL);
      }
    }
    v24 = CNewMenu::ConsolidateMenuItems((wil::details **)this, v22);
    CoTaskMemFree(pv);
    if ( Advisor )
    {
      (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
    }
    FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
      (FileExplorerTelemetry::ShellNewContextMenuCreate *)v40,
      v13,
      v6,
      v24);
    FreeNewMenuEntries(&v34);
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&v34);
    FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate(v40);
  }
  return v4;
}
