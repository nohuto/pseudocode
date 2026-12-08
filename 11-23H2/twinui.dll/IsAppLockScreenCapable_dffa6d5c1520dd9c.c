/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z
 * Callees:
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CoTaskMemFree_0
 *     WPP_SF_Sd
 */

__int64 __fastcall IsAppLockScreenCapable(__int64 a1, __int64 a2, char a3, int *a4)
{
  int v8; // ebx
  void *v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-20h]
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-8h] BYREF
  LPVOID v14; // [rsp+70h] [rbp+30h] BYREF
  int v15; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)a1 + 144LL))(a1, &PKEY_Tile_Flags, &v15);
  if ( v8 >= 0 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v8 = IsAppLockScreenCapable(a1, a2, 2LL, &v14);
      if ( v8 >= 0 )
      {
        if ( (_DWORD)v14 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)a1 + 136LL))(
                 a1,
                 &PKEY_AppUserModel_PackageFamilyName,
                 &v13);
          if ( v8 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &PKEY_AppUserModel_ParentID,
                   &pv) >= 0
              || (v8 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                         a1,
                         &PKEY_AppUserModel_ID,
                         &pv),
                  v8 >= 0) )
            {
              v8 = IsAppAlarmCapable(v13, (const unsigned __int16 *)pv, a4);
              CoTaskMemFree_0(pv);
            }
            v9 = v13;
LABEL_19:
            CoTaskMemFree_0(v9);
          }
        }
      }
    }
    else if ( ((unsigned __int8)((4 * (a3 & 1)) | (4 * (a3 & 2))) & (unsigned __int8)v15) != 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
             a1,
             &PKEY_AppUserModel_ParentID,
             &v14) >= 0
        || (v8 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &PKEY_AppUserModel_ID,
                   &v14),
            v8 >= 0) )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, int *))(*(_QWORD *)a2 + 40LL))(
               a2,
               0LL,
               v14,
               616222LL,
               a4);
        if ( v8 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
          {
            LODWORD(v11) = v8;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0xAu,
              &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
              (const wchar_t *)v14,
              v11);
          }
          *a4 = 0;
        }
        v9 = v14;
        goto LABEL_19;
      }
    }
  }
  return (unsigned int)v8;
}
