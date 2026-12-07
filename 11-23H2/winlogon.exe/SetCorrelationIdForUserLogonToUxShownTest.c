/*
 * XREFs of ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$UserLogonCorrelationIdRegistryWriteFailure@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z
 *     ??0?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?SetUserLogonTracingCorrelationId@@YAJPEBG0PEAUHKEY__@@@Z
 *     __security_check_cookie
 */

void __fastcall SetCorrelationIdForUserLogonToUxShownTest(BYTE **a1, int a2)
{
  BYTE *v4; // rcx
  HRESULT v5; // eax
  LPVOID v6; // rax
  wil::details::in1diag3 *v7; // rcx
  const unsigned __int16 *v8; // rcx
  unsigned __int32 v9; // eax
  const unsigned __int16 *v10; // rcx
  int v11; // eax
  int v12; // eax
  volatile signed __int32 *v13; // [rsp+20h] [rbp-40h] BYREF
  HKEY phkResult; // [rsp+28h] [rbp-38h] BYREF
  CLSID v15; // [rsp+30h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v4 = *a1;
  if ( v4 )
  {
    v5 = CLSIDFromString((LPCOLESTR)v4, &pclsid);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        43LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryWinLogonHelpers.h",
        (const char *)(unsigned int)v5);
      return;
    }
    v13 = 0LL;
    v15 = pclsid;
    v6 = CoTaskMemAlloc(0x118uLL);
    if ( !v6 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
    }
    phkResult = (HKEY)tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>(
                        (__int64)v6,
                        (__int64)&v15);
    wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::operator=(
      &v13,
      (volatile signed __int32 **)&phkResult);
    wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>((volatile signed __int32 **)&phkResult);
    if ( !*((_QWORD *)v13 + 30) && (v13[18] & 0x100) == 0 )
    {
      goto LABEL_16;
    }
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::operator->(
                  &v13,
                  (volatile signed __int32 **)&phkResult)
    + 266) = a2 != 0;
    tip2::test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::~test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>((volatile signed __int32 **)&phkResult);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::GetImpl'::`2'::impl) )
    {
      v12 = SetUserLogonTracingCorrelationId(v8, *a1, HKEY_CURRENT_USER);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          80LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryWinLogonHelpers.h",
          (const char *)(unsigned int)v12);
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::operator->(
                      &v13,
                      (volatile signed __int32 **)&v15)
        + 265) = 1;
        tip2::test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::~test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>((volatile signed __int32 **)&v15);
        tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::complete((__int64 *)&v13);
      }
      goto LABEL_16;
    }
    phkResult = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v9 = RegOpenCurrentUser(0xF003Fu, &phkResult);
    if ( v9 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        56LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryWinLogonHelpers.h",
        (const char *)v9);
    }
    else
    {
      v11 = SetUserLogonTracingCorrelationId(v10, *a1, phkResult);
      if ( v11 >= 0 )
      {
LABEL_13:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
LABEL_16:
        wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>(&v13);
        return;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        58LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryWinLogonHelpers.h",
        (const char *)(unsigned int)v11);
    }
    *(_QWORD *)&v15.Data1 = *a1;
    UserLogonTelemetry::UserLogonCorrelationIdRegistryWriteFailure<unsigned short *>((__int64 *)&v15);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::operator->(
                  &v13,
                  (volatile signed __int32 **)&v15)
    + 265) = 1;
    tip2::test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::~test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>((volatile signed __int32 **)&v15);
    tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::complete((__int64 *)&v13);
    goto LABEL_13;
  }
}
