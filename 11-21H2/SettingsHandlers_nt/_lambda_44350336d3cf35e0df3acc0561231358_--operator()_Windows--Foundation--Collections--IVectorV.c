/*
 * XREFs of _lambda_44350336d3cf35e0df3acc0561231358_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180056550
 * Callers:
 *     wil::details::CallAndHandleErrorsWithReturnType_void__lambda_44350336d3cf35e0df3acc0561231358__&_long_&_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______0_ @ 0x18005729C (wil--details--CallAndHandleErrorsWithReturnType_void__lambda_44350336d3cf35e0df3acc0561231358__-.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Display@Graphics@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800577A8 (--$GetActivationFactory@UIDisplayEnhancementManagementStatics@DisplayEnhancementManagement@Displ.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1800588E4 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVDisplayEnhancementManagement@1Display@Graphics@In.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall lambda_44350336d3cf35e0df3acc0561231358_::operator()_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______(
        __int64 *a1,
        int a2,
        __int64 *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  unsigned int i; // esi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rbx
  int v18; // edi
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  unsigned int v22; // r8d
  SystemSettings::DataModel::CSettingBase *v23; // rcx
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  HSTRING string; // [rsp+28h] [rbp-60h] BYREF
  __int64 *v27; // [rsp+30h] [rbp-58h] BYREF
  __int64 v28; // [rsp+38h] [rbp-50h] BYREF
  __int64 v29; // [rsp+40h] [rbp-48h] BYREF
  int v30[2]; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v31[7]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char v33; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v34; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    v5 = 0;
    if ( a2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        243LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
        (const char *)(unsigned int)a2,
        0);
    v6 = *a1;
    v29 = 0LL;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
      v6,
      &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
      &v29);
    v8 = v29;
    if ( v29 )
    {
      wil::GetActivationFactory<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagementStatics>(v31);
      v34 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a3 + 56))(a3, &v34);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          251LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
          (const char *)(unsigned int)v9,
          0);
      for ( i = 0; i < v34; ++i )
      {
        v11 = *a3;
        v27 = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v11 + 48))(a3, i, &v27);
        if ( v12 >= 0 )
        {
          string = 0LL;
          v13 = *v27;
          string = 0LL;
          v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v13 + 48))(v27, &string);
          if ( v14 >= 0 )
          {
            v28 = 0LL;
            v15 = *(_QWORD *)v31[0];
            v28 = 0LL;
            v16 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64 *))(v15 + 48))(v31[0], string, &v28);
            if ( v16 >= 0 )
            {
              v17 = v28;
              *(_QWORD *)v30 = 0LL;
              v18 = v5 | 2;
              v19 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement *> *>(v28);
              if ( v19 >= 0 )
                v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 64LL))(v17, v30);
              if ( v19 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1647LL,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
                  (const char *)(unsigned int)v19,
                  v18);
              v20 = *(_QWORD *)v30;
              *(_QWORD *)v30 = 0LL;
              v5 = v18 & 0xFFFFFFFD;
              v33 = 0;
              v21 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v20 + 120LL))(v20, &v33);
              if ( v21 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x10A,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                  (const char *)(unsigned int)v21);
              if ( v33 )
              {
                v23 = (SystemSettings::DataModel::CSettingBase *)a1[1];
                if ( !*((_BYTE *)v23 + 304) )
                {
                  *((_BYTE *)v23 + 304) = 1;
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(v23, L"IsApplicable", v22);
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(
                    (SystemSettings::DataModel::CSettingBase *)a1[1],
                    L"TargetPageURI",
                    v24);
                  SystemSettings::DataModel::CSettingBase::OnValueChanged(
                    (SystemSettings::DataModel::CSettingBase *)a1[1],
                    L"TargetPageDescription",
                    v25);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                  if ( v28 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                  if ( string )
                    WindowsDeleteString(string);
                  if ( v27 )
                    (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
                  if ( v31[0] )
                    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v31[0] + 16LL))(v31[0]);
                  if ( v29 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                  return;
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              if ( v28 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
              if ( string )
                WindowsDeleteString(string);
              if ( v27 )
                (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x106,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
                (const char *)(unsigned int)v16);
              if ( v28 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
              if ( string )
                WindowsDeleteString(string);
              if ( v27 )
                (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x103,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
              (const char *)(unsigned int)v14);
            if ( string )
              WindowsDeleteString(string);
            if ( v27 )
              (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x100,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
            (const char *)(unsigned int)v12);
          if ( v27 )
            (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
        }
      }
      if ( v31[0] )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v31[0] + 16LL))(v31[0]);
      v8 = v29;
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x117,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      v7);
  }
}
