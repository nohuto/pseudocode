/*
 * XREFs of ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x1400508D0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF70 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140035088 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1400350D0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ??$UserLogonCorrelationIdRegistryWriteFailure@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z @ 0x14004E248 (--$UserLogonCorrelationIdRegistryWriteFailure@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ??0?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x14004F28C (--0-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x14004F880 (--1-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x14004F920 (--1-$test_data_control@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@ti.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x14004FA88 (--4-$com_ptr_t@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@1@XZ @ 0x14004FAB8 (--C-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2.c)
 *     ?SetUserLogonTracingCorrelationId@@YAJPEBG0PEAUHKEY__@@@Z @ 0x140050B0C (-SetUserLogonTracingCorrelationId@@YAJPEBG0PEAUHKEY__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2@@@details@wil@@QEAA_NXZ @ 0x140050C68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonFrameworkTeleme_ea_140050C68.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAAXXZ @ 0x140050F40 (-complete@-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x14007A1A4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14007FBF4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall SetCorrelationIdForUserLogonToUxShownTest(const unsigned __int16 **a1, int a2)
{
  const unsigned __int16 *v4; // rcx
  HRESULT v5; // eax
  LPVOID v6; // rax
  wil::details::in1diag3 *v7; // rcx
  const unsigned __int16 *v8; // rcx
  unsigned __int32 v9; // eax
  const unsigned __int16 *v10; // rcx
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // [rsp+20h] [rbp-40h] BYREF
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
        (void *)0x2B,
        (int)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryWinLogonHelpers.h",
        (const char *)(unsigned int)v5);
      return;
    }
    v13 = 0LL;
    v15 = pclsid;
    v6 = CoTaskMemAlloc(0x118uLL);
    if ( !v6 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
    phkResult = (HKEY)tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>(
                        (__int64)v6,
                        (__int64)&v15);
    wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::operator=(
      (void **)&v13,
      (void **)&phkResult);
    wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>((void **)&phkResult);
    if ( !v13[30] && (v13[9] & 0x100) == 0 )
      goto LABEL_16;
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::operator->(
                  (__int64)&v13,
                  (__int64 *)&phkResult)
             + 266) = a2 != 0;
    tip2::test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::~test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>((void **)&phkResult);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LogonFrameworkTelemetryImprovements_V2>::GetImpl'::`2'::impl) )
    {
      v12 = SetUserLogonTracingCorrelationId(v8, *a1, HKEY_CURRENT_USER);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x50,
          (int)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryWinLogonHelpers.h",
          (const char *)(unsigned int)v12);
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::operator->(
                      (__int64)&v13,
                      (__int64 *)&v15)
                 + 265) = 1;
        tip2::test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::~test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>((void **)&v15);
        tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::complete(&v13);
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
        (void *)0x38,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryWinLogonHelpers.h",
        (const char *)v9,
        (unsigned int)v13);
    }
    else
    {
      v11 = SetUserLogonTracingCorrelationId(v10, *a1, phkResult);
      if ( v11 >= 0 )
      {
LABEL_13:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
LABEL_16:
        wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>((void **)&v13);
        return;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A,
        (int)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryWinLogonHelpers.h",
        (const char *)(unsigned int)v11);
    }
    *(_QWORD *)&v15.Data1 = *a1;
    UserLogonTelemetry::UserLogonCorrelationIdRegistryWriteFailure<unsigned short *>((__int64 *)&v15);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::operator->(
                  (__int64)&v13,
                  (__int64 *)&v15)
             + 265) = 1;
    tip2::test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::~test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>((void **)&v15);
    tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::complete(&v13);
    goto LABEL_13;
  }
}
