/*
 * XREFs of ?Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::Invoke(
        SystemSettings::DataModel::CDefenderUseWindowsDefender *this,
        HWND a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, __int64 *); // rdi
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  __int64 *v8; // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, __int64 *); // rdi
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER string; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  SystemSettings::DataModel::DefenderPCSettingsTelemetry::OpenWindowsDefenderButtonClicked((__int64)this);
  v19 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v21,
         &v19);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v15 = 0LL;
    v4 = v19;
    v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"windowsdefender://", 0x13u, 0x12u);
    v6 = v5(v4, v21, &v15);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      v8 = (__int64 *)Windows::Internal::StringReference::StringReference(
                        (HSTRING *)&string,
                        (const unsigned __int16 (*)[24])v7);
      v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(*v8, (__int64 *)&v16);
      v3 = v9;
      if ( v9 >= 0 )
      {
        v17 = 0LL;
        v10 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v16, &v17);
        v3 = v10;
        if ( v10 >= 0 )
        {
          v18 = 0LL;
          v11 = v17;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          v13 = v12(v11, v15, &v18);
          v3 = v13;
          if ( v13 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            v3 = 0;
            goto LABEL_15;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            42LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            39LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
            (const char *)(unsigned int)v10);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          36LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
          (const char *)(unsigned int)v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        33LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      30LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v3;
}
