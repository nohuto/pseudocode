/*
 * XREFs of ?DismissNotification@NotificationManagerService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Revert@NotificationManagerService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLanding@@@details@wil@@QEAA_NXZ
 *     ?ActionCenterV1Unexpected@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall CreativeFramework::Actions::NotificationManagerService::DismissNotification(
        CreativeFramework::Actions::NotificationManagerService *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, PVOID); // rsi
  const WCHAR *v7; // rax
  PVOID Reserved1; // r14
  const WCHAR *v9; // rax
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v13; // [rsp+28h] [rbp-58h] BYREF
  __int64 *v14; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER v15; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER v16; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::GetImpl'::`2'::impl) )
  {
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ActionCenterV1Unexpected(v2);
  }
  else
  {
    wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v14);
    v12 = 0LL;
    v3 = *v14;
    v12 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 72))(v14, &v12);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        142LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\notificationmanager.cpp",
        (const char *)(unsigned int)v4,
        v12);
    }
    v5 = v12;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v12 + 64LL);
    v7 = (const WCHAR *)((char *)this + 80);
    if ( *((_QWORD *)this + 13) >= 8uLL )
    {
      v7 = *(const WCHAR **)v7;
    }
    v13 = v7;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v13)[1].Reserved.Reserved1;
    v9 = (const WCHAR *)((char *)this + 48);
    if ( *((_QWORD *)this + 9) >= 8uLL )
    {
      v9 = *(const WCHAR **)v9;
    }
    v13 = v9;
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v13);
    v11 = v6(v5, v10[1].Reserved.Reserved1, Reserved1);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        144LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\notificationmanager.cpp",
        (const char *)(unsigned int)v11,
        v12);
    }
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v12);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v14);
  }
}
