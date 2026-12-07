/*
 * XREFs of ?InstallAppByStoreId@Actions@CreativeFramework@@YAXPEB_W0_N1110000@Z
 * Callers:
 *     ?Invoke@AppInstallService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??0?$com_ptr_t@UIXmlNode@Dom@Xml@Data@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetEntitlementForRecord@Actions@CreativeFramework@@YAXV?$com_ptr_t@UIAppManager@ContentManagement@@Uerr_exception_policy@wil@@@wil@@AEBQEB_W111_N@Z
 *     ?ParseStoreId@StoreHelpers@CreativeFramework@@YAJPEAUHSTRING__@@PEAPEAU3@1@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
void __fastcall CreativeFramework::Actions::InstallAppByStoreId(
        const WCHAR *this,
        const wchar_t *a2,
        const wchar_t *a3,
        char a4,
        char a5,
        bool a6,
        const WCHAR *a7,
        const wchar_t *a8,
        const wchar_t *a9,
        const wchar_t *a10)
{
  char v11; // r12
  __int64 v12; // rax
  int v13; // eax
  HSTRING_HEADER *v14; // rax
  HSTRING *v15; // r9
  int v16; // eax
  __int64 *v17; // rax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, PVOID, __int64, __int64); // r15
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v21; // rax
  __int64 v22; // r9
  __int64 v23; // r8
  int v24; // eax
  int v25; // [rsp+20h] [rbp-E0h]
  HSTRING v26; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v32; // [rsp+80h] [rbp-80h] BYREF
  PCWSTR StringRawBuffer; // [rsp+88h] [rbp-78h] BYREF
  PCWSTR v34; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v35; // [rsp+98h] [rbp-68h] BYREF
  const WCHAR *v36; // [rsp+A0h] [rbp-60h] BYREF
  const WCHAR *v37; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING_HEADER v38; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER v39; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING_HEADER v40; // [rsp+F8h] [rbp-8h] BYREF
  HSTRING_HEADER v41; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v11 = (char)a3;
  v29 = this;
  v37 = a2;
  v36 = a7;
  v35 = a8;
  v32 = a9;
  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v30);
  v28 = 0LL;
  v12 = *v30;
  v28 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v12 + 48))(v30, &v28);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      171LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
      (const char *)(unsigned int)v13,
      v25);
  }
  if ( !a4 )
  {
    WindowsDeleteString(0LL);
    v26 = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &v29);
    v16 = CreativeFramework::StoreHelpers::ParseStoreId((HSTRING)v14[1].Reserved.Reserved1, &string, &v26, v15);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        176LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
        (const char *)(unsigned int)v16,
        v25);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(v26, 0LL);
    v34 = WindowsGetStringRawBuffer(string, 0LL);
    v17 = wil::com_ptr_t<Windows::Data::Xml::Dom::IXmlNode,wil::err_exception_policy>::com_ptr_t<Windows::Data::Xml::Dom::IXmlNode,wil::err_exception_policy>(
            &v31,
            &v28);
    CreativeFramework::Actions::GetEntitlementForRecord(
      v17,
      (__int64 *)&v34,
      (__int64 *)&StringRawBuffer,
      &v32,
      &a10,
      a5);
    WindowsDeleteString(v26);
    v26 = 0LL;
    WindowsDeleteString(string);
  }
  v18 = v28;
  v19 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, __int64))(*(_QWORD *)v28 + 112LL);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &v35);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, &v36);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, &v37)[1].Reserved.Reserved1;
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, &v29);
  LOBYTE(v22) = a6;
  LOBYTE(v23) = v11;
  v24 = v19(v18, v21[1].Reserved.Reserved1, v23, v22);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      188LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
      (const char *)(unsigned int)v24,
      (int)Reserved1);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v28);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v30);
}
