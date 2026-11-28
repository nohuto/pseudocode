/*
 * XREFs of _lambda_8623098cd9d66dcb2b1055ade325958c_::operator() @ 0x180425D18
 * Callers:
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x1804272AC (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800104C8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18009B2DC (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180195840 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_8623098cd9d66dcb2b1055ade325958c_::operator()(HSTRING **a1)
{
  int ActivationFactory; // eax
  unsigned int v3; // r8d
  int v4; // edi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"CloudExperienceHostAPI.Redirection.RedirectionManager",
    0x36u,
    0x35u);
  ActivationFactory = RoGetActivationFactory(v15, &GUID_dcaebdd1_c09b_5f76_9aae_b70b9809cbaf, &v13);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v12 = 0LL;
    v5 = v13;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v13 + 48LL);
    v12 = 0LL;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)*a1 + 11, v3);
    v8 = v6(v5, v7[1].Reserved.Reserved1, &v12);
    LODWORD(v5) = v8;
    if ( v8 >= 0 )
    {
      v5 = v12;
      if ( !v12 )
        goto LABEL_10;
      v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        a1[1],
        0LL);
      v8 = v10(v5, a1[1]);
      LODWORD(v5) = v8;
      if ( v8 >= 0 )
        goto LABEL_10;
      v9 = 376LL;
    }
    else
    {
      v9 = 372LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_10:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v12);
    goto LABEL_11;
  }
  LODWORD(v5) = -2147221164;
  if ( ActivationFactory != -2147221164 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x172,
      (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    LODWORD(v5) = v4;
  }
LABEL_11:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v13);
  return (unsigned int)v5;
}
