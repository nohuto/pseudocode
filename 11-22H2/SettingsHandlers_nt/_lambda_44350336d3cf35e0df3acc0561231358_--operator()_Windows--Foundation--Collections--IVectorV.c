/*
 * XREFs of _lambda_44350336d3cf35e0df3acc0561231358_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180058614
 * Callers:
 *     wil::details::CallAndHandleErrorsWithReturnType_void__lambda_44350336d3cf35e0df3acc0561231358__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_ @ 0x1800593E0 (wil--details--CallAndHandleErrorsWithReturnType_void__lambda_44350336d3cf35e0df3acc0561231358__-.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180059734 (--$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Displ.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x18005CEDC (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ??$wait_for_completion@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@V?$ComPtr@UIDisplayEnhancementManagement@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIDisplayEnhancementManagement@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x18005D55C (--$wait_for_completion@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@V-$C.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180066348 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_44350336d3cf35e0df3acc0561231358_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  int v5; // eax
  unsigned int i; // esi
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, int *); // rdi
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // r8d
  SystemSettings::DataModel::CSettingBase *v19; // rcx
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  __int64 result; // rax
  const char *v23; // r9
  int v24[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v25; // [rsp+28h] [rbp-60h] BYREF
  __int64 v26; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v27; // [rsp+38h] [rbp-50h] BYREF
  __int64 v28; // [rsp+40h] [rbp-48h] BYREF
  __int64 v29; // [rsp+48h] [rbp-40h] BYREF
  __int64 v30[7]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char v32; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    if ( a2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        243LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)(unsigned int)a2,
        v24[0]);
    wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
      a1,
      &v28);
    if ( v28 )
    {
      wil::GetActivationFactory<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagementStatics>(&v27);
      v33 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a3 + 56))(a3, &v33);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          251LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
          (const char *)(unsigned int)v5,
          v24[0]);
      for ( i = 0; i < v33; ++i )
      {
        v7 = *a3;
        v26 = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v7 + 48))(a3, i, &v26);
        if ( v8 >= 0 )
        {
          *(_QWORD *)v24 = 0LL;
          v9 = v26;
          v10 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 48LL);
          wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
            v24,
            0LL);
          v11 = v10(v9, v24);
          if ( v11 >= 0 )
          {
            v25 = 0LL;
            v12 = *v27;
            v25 = 0LL;
            v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v12 + 48))(v27, *(_QWORD *)v24, &v25);
            if ( v13 >= 0 )
            {
              v14 = (__int64 *)wil::wait_for_completion<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement *,Microsoft::WRL::ComPtr<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagement>>(
                                 &v29,
                                 v25);
              v15 = *v14;
              *v14 = 0LL;
              v30[0] = v15;
              v16 = v29;
              if ( v29 )
              {
                v29 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              }
              v32 = 0;
              v17 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 128LL))(v15, &v32);
              if ( v17 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x10A,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                  (const char *)(unsigned int)v17);
              if ( v32 )
              {
                v19 = *(SystemSettings::DataModel::CSettingBase **)(a1 + 8);
                if ( !*((_BYTE *)v19 + 304) )
                {
                  *((_BYTE *)v19 + 304) = 1;
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(v19, (const WCHAR *)&stru_1802DA8F8, v18);
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(
                    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
                    (const WCHAR *)&stru_1802DC5C8,
                    v20);
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(
                    *(SystemSettings::DataModel::CSettingBase **)(a1 + 8),
                    (const WCHAR *)&stru_1802DC598,
                    v21);
                  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v30);
                  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v25);
                  Windows::Internal::String::~String((Windows::Internal::String *)v24);
                  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v26);
                  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v27);
                  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
                }
              }
              wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v30);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x106,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                (const char *)(unsigned int)v13);
            }
            wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v25);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x103,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
              (const char *)(unsigned int)v11);
          }
          Windows::Internal::String::~String((Windows::Internal::String *)v24);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x100,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
            (const char *)(unsigned int)v8);
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v26);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v27);
    }
    result = wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v28);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x117,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
             v23);
  }
  return result;
}
