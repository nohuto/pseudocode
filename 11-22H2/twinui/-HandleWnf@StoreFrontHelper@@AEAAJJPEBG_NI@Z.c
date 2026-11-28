/*
 * XREFs of ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C6514
 * Callers:
 *     _lambda_87f403e9fc1a74a18294241cbaea1d3b_::operator() @ 0x1803C6204 (_lambda_87f403e9fc1a74a18294241cbaea1d3b_--operator().c)
 *     wistd::__function::__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_::operator() @ 0x1803C62A0 (wistd--__function--__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18000C334 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180044070 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVStoreFrontNotificationHelper@@@Z @ 0x1803C5F5C (--$MakeAndInitialize@VStoreFrontNotificationHelper@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVStor.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x1803C6398 (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 *     ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x1803C68CC (-ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z.c)
 *     ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1803C6C68 (-GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@M.c)
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x1803C7E84 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x1803C81D8 (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x1803C82E4 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x1803C836C (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18040FDB8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall StoreFrontHelper::HandleWnf(
        StoreFrontHelper *this,
        int a2,
        CallerIdentity *a3,
        char a4,
        unsigned int a5)
{
  int PackageInfoFromPackageFullName; // eax
  void *v9; // r14
  int v10; // ebx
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
  const unsigned __int16 *v21; // rbx
  StorePopup *v22; // rax
  const unsigned __int16 *v23; // r8
  StorePopup *v25; // rax
  const unsigned __int16 *v26; // rdx
  struct PACKAGE_INFO **v27; // [rsp+20h] [rbp-30h]
  HSTRING v28; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v32; // [rsp+80h] [rbp+30h] BYREF
  int v33; // [rsp+84h] [rbp+34h]

  v33 = HIDWORD(this);
  string[0] = 0LL;
  v32 = 0;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a3,
                                     (const unsigned __int16 *)0x100,
                                     (unsigned int)&v32,
                                     (unsigned int *)&pv,
                                     v27);
  v9 = pv;
  v10 = PackageInfoFromPackageFullName;
  if ( PackageInfoFromPackageFullName >= 0 )
    v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
            (Microsoft::WRL::Wrappers::HString *)string,
            (const unsigned __int16 **)pv + 3);
  CoTaskMemFree(v9);
  if ( v10 >= 0 )
  {
    v28 = 0LL;
    StringRawBuffer = (StoreFrontHelperUtils *)WindowsGetStringRawBuffer(string[0], 0LL);
    AppDisplayNameFromPackageFamilyName = StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
                                            StringRawBuffer,
                                            (const unsigned __int16 *)&v28,
                                            v12);
    v10 = AppDisplayNameFromPackageFamilyName;
    if ( AppDisplayNameFromPackageFamilyName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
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
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 98LL;
          goto LABEL_17;
        }
        v25 = (StorePopup *)WindowsGetStringRawBuffer(string[0], 0LL);
        v15 = StorePopup::ShowOfflineWarningDialog(v25, v26);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 99LL;
          goto LABEL_17;
        }
        break;
      case -2143326195:
        StoreFrontNotificationHelper::ShowNotification(v14, 0LL, string[0], v28, 0);
        break;
      case -2143326194:
        StoreFrontNotificationHelper::ShowNotification(v14, 1LL, string[0], v28, a5);
        break;
      case -2143322105:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 102LL;
          goto LABEL_17;
        }
        break;
      case -2143322103:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 88LL;
          goto LABEL_17;
        }
        v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0LL);
        v22 = (StorePopup *)WindowsGetStringRawBuffer(v28, 0LL);
        v15 = StorePopup::ShowTrialExpiredDialog(v22, v21, v23);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 89LL;
          goto LABEL_17;
        }
        break;
      case -2143322008:
        v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 107LL;
          goto LABEL_17;
        }
        v17 = (StorePopup *)WindowsGetStringRawBuffer(v28, 0LL);
        if ( (int)StorePopup::ShowConcurrencyLimitDialog(v17, (const unsigned __int16 *)&v32, v18) >= 0 )
        {
          if ( (_BYTE)v32 )
          {
            WindowsGetStringRawBuffer(string[0], 0LL);
            v15 = StoreFrontHelper::ResumeApp(v19, (const unsigned __int16 *)a3, v20);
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
          v15 = StoreFrontHelper::ForceAppShutdown(v14, (const unsigned __int16 *)a3);
          v10 = v15;
          if ( v15 < 0 )
          {
            v16 = 118LL;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v16,
              (int)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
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
    (void *)0x4D,
    (int)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)(unsigned int)v10);
LABEL_33:
  WindowsDeleteString(string[0]);
  return (unsigned int)v10;
}
