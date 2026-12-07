/*
 * XREFs of ?CreateInstance@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@6@AEBV?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@6@@Z
 * Callers:
 *     ?TryGetForTrustedPublisherByAssocEnumeration@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@V?$tip_test@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@tip@@@Z
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$make_unique@VProtocolLauncher@Utils@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$$T$$T$$T$0A@@std@@YA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEA$$T11@Z
 *     ??$make_unique@VProtocolLauncher@Utils@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V34@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@4@V54@$0A@@std@@YA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@0$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@1@Z
 *     ??$query@UIObjectWithAppUserModelID@@@?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIObjectWithAppUserModelID@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
WCHAR *__fastcall Utils::ProtocolLauncher::CreateInstance(
        WCHAR *a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 (__fastcall ****a4)(_QWORD, GUID *, _QWORD *))
{
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, void **); // rdi
  void **v9; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, PVOID, __int64 **); // rbx
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  int v23; // [rsp+20h] [rbp-59h]
  __int64 *v24; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h] BYREF
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  HSTRING v27; // [rsp+48h] [rbp-31h] BYREF
  __int64 *v28; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v29; // [rsp+58h] [rbp-21h] BYREF
  __int64 v30; // [rsp+60h] [rbp-19h] BYREF
  const WCHAR *v31; // [rsp+68h] [rbp-11h] BYREF
  HSTRING_HEADER v32; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v31 = a1;
  wil::com_ptr_t<IAssocHandler,wil::err_exception_policy>::query<IObjectWithAppUserModelID>(a4, &v30);
  pv = 0LL;
  v7 = v30;
  v8 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v30 + 32LL);
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  if ( v8(v7, v9) < 0 )
  {
    std::make_unique<Utils::ProtocolLauncher,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,std::nullptr_t,std::nullptr_t,std::nullptr_t,0>(
      a1,
      a3);
  }
  else
  {
    v29 = 0LL;
    v10 = *a2;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 **))(*(_QWORD *)*a2 + 240LL);
    v29 = 0LL;
    v31 = (const WCHAR *)pv;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v31);
    v13 = v11(v10, 0LL, v12[1].Reserved.Reserved1, &v29);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        108LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
        (const char *)(unsigned int)v13,
        v23);
    }
    v24 = 0LL;
    v14 = *v29;
    v24 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v14 + 96))(v29, &v24);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        111LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
        (const char *)(unsigned int)v15,
        v23);
    }
    v28 = 0LL;
    v16 = *v24;
    v28 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v16 + 96))(v24, &v28);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        114LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
        (const char *)(unsigned int)v17,
        v23);
    }
    v27 = 0LL;
    v18 = *v28;
    v27 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v18 + 112))(v28, &v27);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        117LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
        (const char *)(unsigned int)v19,
        v23);
    }
    string = 0LL;
    v20 = *v24;
    string = 0LL;
    v21 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v20 + 176))(v24, &string);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        120LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
        (const char *)(unsigned int)v21,
        v23);
    }
    std::make_unique<Utils::ProtocolLauncher,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>,0>(
      a1,
      a3,
      &pv,
      &v27,
      &string);
    if ( string )
    {
      WindowsDeleteString(string);
    }
    if ( v27 )
    {
      WindowsDeleteString(v27);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
  return a1;
}
