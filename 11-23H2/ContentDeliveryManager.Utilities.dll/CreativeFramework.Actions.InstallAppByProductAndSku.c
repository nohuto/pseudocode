/*
 * XREFs of ?InstallAppByProductAndSku@Actions@CreativeFramework@@YAXPEB_W00_N11100@Z
 * Callers:
 *     ?Invoke@AppInstallService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??0?$com_ptr_t@UIXmlNode@Dom@Xml@Data@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetEntitlementForRecord@Actions@CreativeFramework@@YAXV?$com_ptr_t@UIAppManager@ContentManagement@@Uerr_exception_policy@wil@@@wil@@AEBQEB_W111_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall CreativeFramework::Actions::InstallAppByProductAndSku(
        const WCHAR *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        bool a5,
        char a6,
        bool a7,
        const WCHAR *a8,
        const wchar_t *a9)
{
  char v9; // r15
  __int64 v10; // rax
  int v11; // eax
  __int64 *v12; // rax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, PVOID, __int64); // r14
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r9
  int v18; // eax
  int v19; // [rsp+20h] [rbp-C1h]
  __int64 v20; // [rsp+40h] [rbp-A1h] BYREF
  const WCHAR *v21; // [rsp+48h] [rbp-99h] BYREF
  const WCHAR *v22; // [rsp+50h] [rbp-91h] BYREF
  __int64 *v23; // [rsp+58h] [rbp-89h] BYREF
  __int64 v24; // [rsp+60h] [rbp-81h] BYREF
  const WCHAR *v25; // [rsp+68h] [rbp-79h] BYREF
  const WCHAR *v26; // [rsp+70h] [rbp-71h] BYREF
  HSTRING_HEADER v27; // [rsp+78h] [rbp-69h] BYREF
  HSTRING_HEADER v28; // [rsp+98h] [rbp-49h] BYREF
  HSTRING_HEADER v29; // [rsp+B8h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+37h]

  v9 = (char)a4;
  v22 = this;
  v21 = a2;
  v26 = a3;
  v25 = a8;
  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v23);
  v20 = 0LL;
  v10 = *v23;
  v20 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 48))(v23, &v20);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      195LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
      (const char *)(unsigned int)v11,
      v19);
  }
  if ( !a5 )
  {
    v12 = wil::com_ptr_t<Windows::Data::Xml::Dom::IXmlNode,wil::err_exception_policy>::com_ptr_t<Windows::Data::Xml::Dom::IXmlNode,wil::err_exception_policy>(
            &v24,
            &v20);
    CreativeFramework::Actions::GetEntitlementForRecord(v12, (__int64 *)&v22, (__int64 *)&v21, &v25, &a9, a6);
  }
  v13 = v20;
  v14 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64))(*(_QWORD *)v20 + 128LL);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v26);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v21)[1].Reserved.Reserved1;
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v22);
  LOBYTE(v19) = a7;
  LOBYTE(v17) = v9;
  v18 = v14(v13, v16[1].Reserved.Reserved1, Reserved1, v17);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      207LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
      (const char *)(unsigned int)v18,
      v19);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v20);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v23);
}
