/*
 * XREFs of LaunchCFDForLibrary @ 0x180630AC4
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18062AD94 (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x18063256C (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180629274 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 */

__int64 __fastcall LaunchCFDForLibrary(__int64 a1, struct IShellItem *a2, __int64 a3, __int64 a4)
{
  int CustomMessageForItem; // ebx
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v11; // [rsp+30h] [rbp-D0h] BYREF
  void *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+260h] [rbp+160h] BYREF

  CustomMessageForItem = CoCreateInstance(
                           &CLSID_FileOpenDialog,
                           0LL,
                           1u,
                           &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
                           &v11);
  if ( CustomMessageForItem >= 0 )
  {
    CustomMessageForItem = SHGetKnownFolderItem(
                             &FOLDERID_UsersFiles,
                             KF_FLAG_DEFAULT,
                             0LL,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v12);
    if ( CustomMessageForItem >= 0 )
    {
      CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, void *, _QWORD))(*(_QWORD *)v11 + 168LL))(v11, v12, 0LL);
      if ( CustomMessageForItem >= 0 )
      {
        CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v11 + 88LL))(v11, v12);
        if ( CustomMessageForItem >= 0 )
        {
          CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v11 + 80LL))(v11, &v14);
          if ( CustomMessageForItem >= 0 )
          {
            CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, v14 | 0x20u);
            if ( CustomMessageForItem >= 0 )
            {
              CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, GUID *))(*(_QWORD *)v11 + 192LL))(
                                       v11,
                                       &GUID_LibraryFileDialog);
              if ( CustomMessageForItem >= 0 )
              {
                CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(
                                         v11,
                                         a3,
                                         &v15);
                if ( CustomMessageForItem >= 0 )
                {
                  if ( !a2
                    || (CustomMessageForItem = LoadCustomMessageForItem(g_hinst, a2, 0, 0x8771u, ppv, v16),
                        CustomMessageForItem >= 0)
                    && (CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *))(*(_QWORD *)v11 + 136LL))(
                                                 v11,
                                                 v16),
                        CustomMessageForItem >= 0) )
                  {
                    if ( LoadStringW(g_hinst, 0x8773u, Buffer, 260) )
                    {
                      CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)v11 + 144LL))(
                                               v11,
                                               Buffer);
                      if ( CustomMessageForItem >= 0 )
                      {
                        CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v11 + 24LL))(
                                                 v11,
                                                 a1);
                        if ( CustomMessageForItem >= 0 )
                        {
                          CustomMessageForItem = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v11 + 160LL))(
                                                   v11,
                                                   &v13);
                          if ( CustomMessageForItem >= 0 )
                          {
                            CustomMessageForItem = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))v13)(
                                                     v13,
                                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                     a4);
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                          }
                        }
                      }
                    }
                    else
                    {
                      CustomMessageForItem = -2147467259;
                    }
                  }
                  (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v11 + 64LL))(v11, v15);
                }
              }
            }
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)CustomMessageForItem;
}
