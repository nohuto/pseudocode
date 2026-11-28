/*
 * XREFs of ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805E9A34
 * Callers:
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x1805E4D00 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180063DDC (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18006D334 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800BEAA8 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CFEB4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800E0C08 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x1801D82B4 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025B2A8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     IsLUAEnabled @ 0x1802A3E20 (IsLUAEnabled.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803673F4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x1804C0CFC (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1805C79BC (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ??0NewMenuExtIterator@@QEAA@PEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEBG@Z @ 0x1805E2F2C (--0NewMenuExtIterator@@QEAA@PEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArraySta.c)
 *     ??1NewMenuExtIterator@@QEAA@XZ @ 0x1805E30AC (--1NewMenuExtIterator@@QEAA@XZ.c)
 *     ??1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1805E311C (--1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x1805E34C8 (-ConsolidateMenuItems@CNewMenu@@AEAA_NXZ.c)
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1805E3F5C (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1805E57C8 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?Next@NewMenuExtIterator@@QEAAXXZ @ 0x1805E5A24 (-Next@NewMenuExtIterator@@QEAAXXZ.c)
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ @ 0x1805E6A24 (-StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z @ 0x1805E6AC8 (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1805E8500 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z @ 0x1805E85C4 (-_DoesUserHaveAccessToFolderForExtension@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ @ 0x1805E87BC (-_GetAdvisor@CNewMenu@@AEAAPEAUINewItemAdvisor@@XZ.c)
 *     ?_GetClientFlags@CNewMenu@@AEAAHXZ @ 0x1805E885C (-_GetClientFlags@CNewMenu@@AEAAHXZ.c)
 *     ?_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z @ 0x1805E88F8 (-_GetCmdID@CNewMenu@@AEAAIHPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E931C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1805E9674 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x1805EA034 (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 *     ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z @ 0x1805EA20C (-_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1805EA338 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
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
  _QWORD v40[40]; // [rsp+120h] [rbp+20h] BYREF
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
    v40[0] = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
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
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9FD,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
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
        (void *)0xA0A,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x800705B4LL);
    }
    v34 = 0LL;
    *(_QWORD *)v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    NewMenuEntries = StateRepoNewMenuCache_GetNewMenuEntries((__int64)&v34);
    v11 = NewMenuEntries;
    if ( NewMenuEntries < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0F,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)NewMenuEntries);
      CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&v34);
      FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate((FileExplorerTelemetry::ShellNewContextMenuCreate *)v40);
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
          break;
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
          if ( v15 || CNewMenu::_IsExtensionAllowedForNoAccess(v18, pszStr1) )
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
            if ( CNewMenu::_IsSupported(
                   this,
                   (const struct NEWOBJECTINFO *)NewItem,
                   (const unsigned __int16 *)pv,
                   ClientFlags,
                   v28) )
            {
              CmdID = CNewMenu::_GetCmdID(v20, i, NewItem);
              CNewMenu::_InsertNewMenuItem(
                this,
                v19,
                a2,
                *((_DWORD *)this + 16) + CmdID,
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
        InsertMenuW(a2, v23, 0xC00u, 0xFFFFFFFFuLL, 0LL);
    }
    v24 = CNewMenu::ConsolidateMenuItems((wil::details **)this, v22);
    CoTaskMemFree(pv);
    if ( Advisor )
      (*(void (__fastcall **)(struct INewItemAdvisor *))(*(_QWORD *)Advisor + 16LL))(Advisor);
    FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
      (FileExplorerTelemetry::ShellNewContextMenuCreate *)v40,
      v13,
      v6,
      v24);
    FreeNewMenuEntries(&v34);
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)&v34);
    FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate((FileExplorerTelemetry::ShellNewContextMenuCreate *)v40);
  }
  return v4;
}
