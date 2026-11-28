/*
 * XREFs of ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18012F030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UILockScreenPrivate@@@?$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockScreenPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180127210 (--$As@UILockScreenPrivate@@@-$ComPtr@UILockScreenStatics@UserProfile@System@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180128DB4 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012C3A0 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ??1LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x18012EBCC (--1LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x18012F320 (-StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramewo.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801B82B0 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        struct IInspectable **a2)
{
  int ItemPath; // edi
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, struct IShellItem **, _QWORD, _QWORD); // rbx
  struct IShellItem *v7; // rcx
  unsigned int v8; // r8d
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15[40]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"LockScreenSettingsPreviewActivity");
  v15[0] = (__int64)&CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::StartActivity((CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity *)v15);
  ItemPath = 0;
  if ( !*((_QWORD *)this + 34) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    ItemPath = CoCreateInstance(&CLSID_LockScreenStore, 0LL, 1u, &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269, &ppv);
    if ( ItemPath >= 0 )
      ItemPath = Microsoft::WRL::ComPtr<Windows::System::UserProfile::ILockScreenStatics>::As<ILockScreenPrivate>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
                   (__int64 *)this + 34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v11 = 0LL;
  if ( ItemPath >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ItemPath = v6(v5, 0LL, &v11, 0LL, 0LL);
    if ( ItemPath >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      ItemPath = GetItemPath(v7, v11, &v12);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v12, a2, v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v15,
    ItemPath);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::~LockScreenSettingsPreviewActivity((CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity *)v15);
  return (unsigned int)ItemPath;
}
