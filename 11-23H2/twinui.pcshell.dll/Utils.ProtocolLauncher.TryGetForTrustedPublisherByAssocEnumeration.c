/*
 * XREFs of ?TryGetForTrustedPublisherByAssocEnumeration@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@V?$tip_test@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@tip@@@Z
 * Callers:
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$query@UIObjectWithProgID@@@?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIObjectWithProgID@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ProtocolLauncher@Utils@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateInstance@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$com_ptr_t@UIApplicationStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@6@AEBV?$com_ptr_t@UIAssocHandler@@Uerr_exception_policy@wil@@@6@@Z
 *     ?ensure_data@?$tip_test@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@details@tip@@@std@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateTrusted@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@$$QEAV34@V?$tip_test@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@tip@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall Utils::ProtocolLauncher::TryGetForTrustedPublisherByAssocEnumeration(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  const WCHAR *v7; // rcx
  HRESULT v8; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), int *); // rdi
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, void **); // rdi
  void **v16; // rax
  _QWORD *v17; // rax
  __int64 *v18; // rax
  Utils::ProtocolLauncher *v19; // rbx
  std::_Ref_count_base *v20; // rcx
  int v22; // [rsp+20h] [rbp-79h]
  __int64 (__fastcall ***i)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-69h] BYREF
  int v24[2]; // [rsp+38h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  void *ppv; // [rsp+48h] [rbp-51h] BYREF
  int v27; // [rsp+50h] [rbp-49h] BYREF
  __int64 v28; // [rsp+58h] [rbp-41h] BYREF
  _QWORD *v29; // [rsp+60h] [rbp-39h] BYREF
  Utils::ProtocolLauncher *v30; // [rsp+70h] [rbp-29h] BYREF
  PCWSTR v31[4]; // [rsp+78h] [rbp-21h] BYREF
  PCWSTR pszPath[4]; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v29 = a1;
  v31[2] = (PCWSTR)a4;
  std::operator+<unsigned short>((char *)pszPath, a3, L":");
  ppv = 0LL;
  v7 = (const WCHAR *)pszPath;
  if ( pszPath[3] >= (PCWSTR)8 )
  {
    v7 = pszPath[0];
  }
  v8 = SHCreateItemFromParsingName(v7, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      292LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v8,
      v22);
  }
  *(_QWORD *)v24 = 0LL;
  v9 = *(_QWORD *)ppv;
  *(_QWORD *)v24 = 0LL;
  v10 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(v9 + 24))(
          ppv,
          0LL,
          &BHID_EnumAssocHandlers,
          &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      295LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\utils.cpp",
      (const char *)(unsigned int)v10,
      (int)v24);
  }
  v11 = 0LL;
  for ( i = 0LL; ; v11 = i )
  {
    v12 = *(_QWORD *)v24;
    v13 = *(int (__fastcall **)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), int *))(**(_QWORD **)v24 + 24LL);
    i = 0LL;
    if ( v11 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
    }
    if ( v13(v12, 1LL, &i, &v27) < 0 || v27 != 1 )
    {
      *a1 = 0LL;
      goto LABEL_23;
    }
    wil::com_ptr_t<IAssocHandler,wil::err_exception_policy>::query<IObjectWithProgID>(&i, &v28);
    pv = 0LL;
    v14 = v28;
    v15 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v28 + 32LL);
    v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
    if ( v15(v14, v16) >= 0 )
    {
      v31[3] = (PCWSTR)v31;
      v17 = tip::tip_test<MeetAndChatManagerTip::_tip_PublisherValidationTest>::ensure_data((_QWORD *)a4);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v31,
        v17);
      v18 = (__int64 *)Utils::ProtocolLauncher::CreateInstance((WCHAR *)&v30, a2, &pv, &i);
      Utils::ProtocolLauncher::ValidateTrusted(&v29, v18, v31);
      v19 = v30;
      if ( v30 )
      {
        Utils::ProtocolLauncher::~ProtocolLauncher(v30);
        operator delete(v19);
      }
      if ( v29 )
      {
        break;
      }
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
  }
  *a1 = v29;
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v28);
LABEL_23:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&i);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  std::wstring::_Tidy_deallocate((__int64)pszPath);
  v20 = *(std::_Ref_count_base **)(a4 + 8);
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
  return a1;
}
