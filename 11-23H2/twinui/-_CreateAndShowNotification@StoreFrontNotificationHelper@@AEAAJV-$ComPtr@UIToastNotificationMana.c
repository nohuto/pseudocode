/*
 * XREFs of ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x1803C8034
 * Callers:
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x1803C882C (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180044050 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z @ 0x18024520C (--$-0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E18C0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x1803C82F0 (-_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@.c)
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x1803C85D8 (-_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::_CreateAndShowNotification(__int64 a1, __int64 *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, __int64 *); // rbx
  PVOID Reserved1; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, __int64, __int64 *); // rdi
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64, __int64 *); // rbx
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  WCHAR Buffer[256]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v20 = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
         v23,
         &v21);
  if ( v5 < 0 )
    goto LABEL_14;
  v6 = *a2;
  v19 = 0LL;
  v7 = *(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  if ( v7(v6, 1LL, &v19) >= 0 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      Reserved1 = *(PVOID *)(a3 + 8);
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Bu, Buffer, 256) - 1) > 0xFF )
      {
        v5 = -2147024774;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x63,
          (int)"shell\\twinui\\storefronthelper\\lib\\storefrontnotificationhelper.cpp",
          (const char *)0x8007007ALL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        goto LABEL_15;
      }
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer)[1].Reserved.Reserved1;
      v23 = 0LL;
    }
    v9 = *(_QWORD *)(a3 + 24);
    v18 = v19;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    if ( (int)StoreFrontNotificationHelper::_SetNotificationTexts(v10, &v18, v9, Reserved1) >= 0 )
    {
      v11 = *(_QWORD *)(a3 + 32);
      v18 = v19;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      if ( (int)StoreFrontNotificationHelper::_SetNotificationAction(v12, &v18, v11) >= 0 )
      {
        v13 = v21;
        v14 = *(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        v14(v13, v19, &v20);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v15 = *a2;
  v18 = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v15 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.WindowsStore_8wekyb3d8bbwe!App",
    0x29u,
    0x28u);
  v5 = v16(v15, v23, &v18);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  if ( v5 < 0 )
LABEL_14:
    StoreFrontHelperTelemetry::TraceLoggingInfo("_CreateAndShowNotification failed! with 0x%x", v5);
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return (unsigned int)v5;
}
