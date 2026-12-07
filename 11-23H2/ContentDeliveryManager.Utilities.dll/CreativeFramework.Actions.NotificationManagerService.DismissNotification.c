/*
 * XREFs of ?DismissNotification@NotificationManagerService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Revert@NotificationManagerService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall CreativeFramework::Actions::NotificationManagerService::DismissNotification(
        CreativeFramework::Actions::NotificationManagerService *this)
{
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, PVOID); // rsi
  const WCHAR *v6; // rax
  PVOID Reserved1; // r14
  const WCHAR *v8; // rax
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v12; // [rsp+28h] [rbp-58h] BYREF
  __int64 *v13; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER v14; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER v15; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v13);
  v11 = 0LL;
  v2 = *v13;
  v11 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 72))(v13, &v11);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      124LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\notificationmanager.cpp",
      (const char *)(unsigned int)v3,
      v11);
  }
  v4 = v11;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v11 + 64LL);
  v6 = (const WCHAR *)((char *)this + 80);
  if ( *((_QWORD *)this + 13) >= 8uLL )
  {
    v6 = *(const WCHAR **)v6;
  }
  v12 = v6;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, &v12)[1].Reserved.Reserved1;
  v8 = (const WCHAR *)((char *)this + 48);
  if ( *((_QWORD *)this + 9) >= 8uLL )
  {
    v8 = *(const WCHAR **)v8;
  }
  v12 = v8;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v12);
  v10 = v5(v4, v9[1].Reserved.Reserved1, Reserved1);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      126LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\notificationmanager.cpp",
      (const char *)(unsigned int)v10,
      v11);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v11);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v13);
}
