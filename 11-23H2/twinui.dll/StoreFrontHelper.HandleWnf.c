/*
 * XREFs of ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z
 * Callers:
 *     _lambda_87f403e9fc1a74a18294241cbaea1d3b_::operator()
 *     wistd::__function::__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVStoreFrontNotificationHelper@@@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ
 */

__int64 __fastcall StoreFrontHelper::HandleWnf(
        StoreFrontHelper *this,
        int a2,
        const unsigned __int16 *a3,
        char a4,
        unsigned int a5)
{
  int PackageInfoFromPackageFullName; // eax
  void *v9; // r14
  HRESULT v10; // ebx
  StoreFrontHelperUtils *StringRawBuffer; // rax
  struct Microsoft::WRL::Wrappers::HString *v12; // r8
  int AppDisplayNameFromPackageFamilyName; // eax
  StoreFrontHelper *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  StorePopup *v17; // rax
  bool *v18; // r8
  StoreFrontHelper *v19; // rcx
  const unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // rbx
  StorePopup *v22; // rax
  const unsigned __int16 *v23; // r8
  __int64 v24; // r9
  StorePopup *v26; // rax
  const unsigned __int16 *v27; // rdx
  HSTRING v28; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  UINT32 v32; // [rsp+80h] [rbp+30h] BYREF
  int v33; // [rsp+84h] [rbp+34h]

  v33 = HIDWORD(this);
  string = 0LL;
  v32 = 0;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a3,
                                     (const unsigned __int16 *)0x100,
                                     &v32,
                                     (unsigned int *)&pv);
  v9 = pv;
  v10 = PackageInfoFromPackageFullName;
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const unsigned __int16 **)pv + 3);
  }
  CoTaskMemFree(v9);
  if ( v10 >= 0 )
  {
    v28 = 0LL;
    StringRawBuffer = (StoreFrontHelperUtils *)WindowsGetStringRawBuffer(string, 0LL);
    AppDisplayNameFromPackageFamilyName = StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
                                            StringRawBuffer,
                                            &v28,
                                            v12);
    v10 = AppDisplayNameFromPackageFamilyName;
    if ( AppDisplayNameFromPackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
        (const char *)(unsigned int)AppDisplayNameFromPackageFamilyName);
LABEL_7:
      WindowsDeleteString(v28);
LABEL_32:
      v28 = 0LL;
      goto LABEL_33;
    }
    pv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
    Microsoft::WRL::Details::MakeAndInitialize<StoreFrontNotificationHelper,StoreFrontNotificationHelper,>((StoreFrontNotificationHelper **)&pv);
    switch ( a2 )
    {
      case -2143326196:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 98LL;
          goto LABEL_17;
        }
        v26 = (StorePopup *)WindowsGetStringRawBuffer(string, 0LL);
        v15 = StorePopup::ShowOfflineWarningDialog(v26, v27);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 99LL;
          goto LABEL_17;
        }
        break;
      case -2143326195:
        StoreFrontNotificationHelper::ShowNotification(v14, 0, string, v28, 0);
        break;
      case -2143326194:
        StoreFrontNotificationHelper::ShowNotification(v14, 1, string, v28, a5);
        break;
      case -2143322105:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 102LL;
          goto LABEL_17;
        }
        break;
      case -2143322103:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 88LL;
          goto LABEL_17;
        }
        v21 = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v22 = (StorePopup *)WindowsGetStringRawBuffer(v28, 0LL);
        v15 = StorePopup::ShowTrialExpiredDialog(v22, v21, v23, v24);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 89LL;
          goto LABEL_17;
        }
        break;
      case -2143322008:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 107LL;
          goto LABEL_17;
        }
        v17 = (StorePopup *)WindowsGetStringRawBuffer(v28, 0LL);
        if ( (int)StorePopup::ShowConcurrencyLimitDialog(v17, (unsigned __int16 *)&v32, v18) >= 0 )
        {
          if ( (_BYTE)v32 )
          {
            WindowsGetStringRawBuffer(string, 0LL);
            v15 = StoreFrontHelper::ResumeApp(v19, a3, v20);
            v10 = v15;
            if ( v15 < 0 )
            {
              v16 = 111LL;
              goto LABEL_17;
            }
          }
        }
        break;
      default:
        if ( a4 )
        {
          v15 = StoreFrontHelper::ForceAppShutdown(v14, a3);
          v10 = v15;
          if ( v15 < 0 )
          {
            v16 = 118LL;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v16,
              (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
              (const char *)(unsigned int)v15);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
            goto LABEL_7;
          }
        }
        break;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
    WindowsDeleteString(v28);
    v10 = 0;
    goto LABEL_32;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo("GetFamilyNameFromPackageFullName failed with 0x%x", v10);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    77LL,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)(unsigned int)v10);
LABEL_33:
  WindowsDeleteString(string);
  return (unsigned int)v10;
}
