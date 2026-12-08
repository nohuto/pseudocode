/*
 * XREFs of ?_UpdateSIDsOnLibraries@@YAXXZ
 * Callers:
 *     DllInstall
 * Callees:
 *     ?ResetLibraryLocationTarget@@YAJW4RLLTFLAGS@@PEAUILibraryDescription@@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_SetMode_2
 */

void _UpdateSIDsOnLibraries(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rcx
  struct IUnknown *v3; // [rsp+30h] [rbp-40h] BYREF
  __int64 v4; // [rsp+38h] [rbp-38h] BYREF
  LPBC v5; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp-10h] BYREF

  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
               L"SIDUpdatedOnLibraries",
               0,
               &v9) < 0
     || !v9)
    && SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv) >= 0 )
  {
    if ( (int)BindCtx_SetMode_2(v1, v0, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v5,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v4) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 32LL))(
                v4,
                0LL,
                32LL,
                &v7) )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     1LL,
                     &pv,
                     &v9) )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID, LPBC, GUID *, struct IUnknown **))(*(_QWORD *)v4 + 40LL))(
                   v4,
                   pv,
                   v5,
                   &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                   &v3) >= 0 )
            {
              ResetLibraryLocationTarget(v2, (__int64)v3);
              TagLibraryWithUserSID(v3, 0);
              ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->Release)(v3);
            }
            CoTaskMemFree(pv);
          }
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
            L"SIDUpdatedOnLibraries",
            1);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
