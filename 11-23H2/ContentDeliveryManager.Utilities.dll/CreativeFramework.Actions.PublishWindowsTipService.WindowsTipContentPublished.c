/*
 * XREFs of ?WindowsTipContentPublished@PublishWindowsTipService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Invoke@PublishWindowsTipService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     StringCopyWorkerW_0
 */

// Hidden C++ exception states: #wind=4
void __fastcall CreativeFramework::Actions::PublishWindowsTipService::WindowsTipContentPublished(
        CreativeFramework::Actions::PublishWindowsTipService *this)
{
  size_t v2; // rdx
  size_t *v3; // r8
  const wchar_t *v4; // r9
  HRESULT v5; // eax
  size_t v6; // rdx
  size_t *v7; // r8
  const wchar_t *v8; // r9
  HRESULT v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, __int64, wchar_t *); // rdi
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  size_t v16; // [rsp+20h] [rbp-E0h]
  size_t v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v21; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER v22; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t pszDest[256]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t v24[256]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  v21 = L"WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED";
  memset_0(pszDest, 0, 0x400uLL);
  v4 = (const wchar_t *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
  {
    v4 = *(const wchar_t **)v4;
  }
  v5 = StringCopyWorkerW_0(pszDest, v2, v3, v4, v16);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      36LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\publishwindowstip.cpp",
      (const char *)(unsigned int)v5,
      v17);
  }
  v8 = (const wchar_t *)((char *)this + 40);
  if ( *((_QWORD *)this + 8) >= 8uLL )
  {
    v8 = *(const wchar_t **)v8;
  }
  v9 = StringCopyWorkerW_0(v24, v6, v7, v8, v17);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      37LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\publishwindowstip.cpp",
      (const char *)(unsigned int)v9,
      v18);
  }
  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v20);
  v19 = 0LL;
  v10 = *v20;
  v19 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 104))(v20, &v19);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      41LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\publishwindowstip.cpp",
      (const char *)(unsigned int)v11,
      v18);
  }
  v12 = v19;
  v13 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, wchar_t *))(*(_QWORD *)v19 + 48LL);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v21);
  v15 = v13(v12, v14[1].Reserved.Reserved1, 1024LL, pszDest);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      42LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\publishwindowstip.cpp",
      (const char *)(unsigned int)v15,
      v18);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v19);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v20);
}
