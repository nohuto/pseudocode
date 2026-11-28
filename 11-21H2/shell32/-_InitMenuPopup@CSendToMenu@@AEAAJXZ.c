/*
 * XREFs of ?_InitMenuPopup@CSendToMenu@@AEAAJXZ @ 0x18053C8B4
 * Callers:
 *     ?HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z @ 0x18053B400 (-HandleMenuMsg2@CSendToMenu@@UEAAJI_K_JPEA_J@Z.c)
 *     ?QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18053B6E0 (-QueryContextMenu@CSendToMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x18053CB68 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSendToMenu::_InitMenuPopup(CSendToMenu *this, __int64 a2, __int64 a3)
{
  HRESULT Instance; // ebx
  void *v6; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &SendTo_Populate_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  Instance = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( Instance >= 0 )
  {
    Instance = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v8);
    if ( Instance >= 0 )
    {
      if ( SHGetKnownFolderItem(&FOLDERID_SendTo, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v8[0] + 40LL))(v8[0], v6);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      if ( !*((_BYTE *)this + 480) )
      {
        if ( !(unsigned int)SHWindowsPolicy(&POLID_NoDrivesInSendToMenu)
          && SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v6) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v8[0] + 40LL))(v8[0], v6);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
        if ( (*((_DWORD *)this + 22) & 0x100) != 0
          && SHGetKnownFolderItem(
               &FOLDERID_UsersFiles,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v6) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, void *))(*(_QWORD *)v8[0] + 40LL))(v8[0], v6);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      *((_DWORD *)this + 16) = 0;
      *((_DWORD *)this + 26) = 0;
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   v8[0],
                   ~(unsigned __int16)(*((_DWORD *)this + 22) >> 3) & 0x200 | 0x404u,
                   0LL,
                   ((unsigned __int64)this + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
