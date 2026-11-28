/*
 * XREFs of ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180213310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800B4914 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@AEAJ@Z @ 0x18020D394 (--$LockScreenBackgroundImageSetFromPicker@AEAU_GUID@@AEAJ@ThemeSettingsTelemetry@@SAXAEAU_GUID@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetImage(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // ebx
  LPVOID v7; // rdi
  __int64 (__fastcall *v8)(LPVOID, struct Windows::Storage::IStorageFile *, __int64 *); // rbx
  char v10; // [rsp+30h] [rbp-30h] BYREF
  char *v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int128 v13; // [rsp+48h] [rbp-18h] BYREF

  ppv = (LPVOID *)((char *)this + 320);
  if ( *((_QWORD *)this + 40)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40),
        Instance = CoCreateInstance(&CLSID_LockScreenStore, 0LL, 1u, &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269, ppv),
        Instance >= 0) )
  {
    v10 = 1;
    v11 = &v10;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
      (__int64)&g_LockScreenBackgroundUpdatingSingleton,
      &v11);
    v12 = 0LL;
    v7 = *ppv;
    v8 = *(__int64 (__fastcall **)(LPVOID, struct Windows::Storage::IStorageFile *, __int64 *))(*(_QWORD *)v7 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    Instance = v8(v7, a3, &v12);
    LODWORD(v11) = Instance;
    v13 = 0LL;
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  return (unsigned int)Instance;
}
