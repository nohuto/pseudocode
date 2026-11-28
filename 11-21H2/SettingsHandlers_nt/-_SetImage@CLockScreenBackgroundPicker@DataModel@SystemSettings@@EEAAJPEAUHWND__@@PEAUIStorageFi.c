/*
 * XREFs of ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801895B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x180058F30 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ@Z @ 0x1801815E8 (--$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  _QWORD *v5; // rdi
  __int64 *ppv; // rax
  HRESULT Instance; // ebx
  __int64 v8; // rcx
  char v10; // [rsp+30h] [rbp-30h] BYREF
  char *v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int128 v13; // [rsp+48h] [rbp-18h] BYREF

  v5 = (_QWORD *)((char *)this + 312);
  if ( *((_QWORD *)this + 39)
    || (ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)this + 39),
        Instance = CoCreateInstance(
                     &CLSID_LockScreenStore,
                     0LL,
                     1u,
                     &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269,
                     (LPVOID *)ppv),
        Instance >= 0) )
  {
    v10 = 1;
    v11 = &v10;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      (__int64)&g_LockScreenBackgroundUpdatingSingleton,
      &v11);
    v12 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Storage::IStorageFile *, __int64 *))(*(_QWORD *)*v5 + 64LL))(
                 *v5,
                 a3,
                 &v12);
    LODWORD(v11) = Instance;
    (*(void (__fastcall **)(char *, __int128 *))(*((_QWORD *)this + 2) + 48LL))((char *)this + 16, &v13);
    ThemeSettingsTelemetry::LockScreenBackgroundImageSetFromPicker<_GUID &,long &>(&v13, (int *)&v11);
    if ( Instance < 0 )
    {
      v10 = 0;
      v11 = &v10;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
        (__int64)&g_LockScreenBackgroundUpdatingSingleton,
        &v11);
    }
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)Instance;
}
