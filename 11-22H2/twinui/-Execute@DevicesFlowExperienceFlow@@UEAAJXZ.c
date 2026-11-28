/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x18035CCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098CF8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180156444 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x18035D104 (-GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManag.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18035D4B4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  unsigned int v2; // edx
  const struct _GUID *v3; // r8
  int SelectedItem; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  wchar_t *v10; // rbx
  const QITAB *v11; // rdi
  const wchar_t *piid; // rdx
  size_t v13; // r8
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, __int64 *); // rdi
  unsigned int v17; // r8d
  HSTRING_HEADER *v18; // rax
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING *); // rdi
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v26; // rbx
  const WCHAR *v27; // rax
  DevicesFlowExperienceFlow *v28; // rcx
  int ExperienceManager; // eax
  __int64 v30; // rdx
  HRESULT v31; // eax
  HSTRING string; // [rsp+30h] [rbp-19h] BYREF
  wchar_t *String1; // [rsp+38h] [rbp-11h] BYREF
  __int64 v35; // [rsp+40h] [rbp-9h] BYREF
  __int64 v36; // [rsp+48h] [rbp-1h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp+7h] BYREF
  void *v38; // [rsp+58h] [rbp+Fh] BYREF
  wchar_t *v39; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v41; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v38 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v38);
  v5 = SelectedItem;
  if ( SelectedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)SelectedItem);
LABEL_38:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
    return v5;
  }
  v6 = *(_QWORD *)v38;
  String1 = 0LL;
  v7 = (*(__int64 (__fastcall **)(void *, __int64, wchar_t **))(v6 + 40))(v38, 2147909632LL, &String1);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 26LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)v8);
    goto LABEL_37;
  }
  v10 = String1;
  v11 = (const QITAB *)&`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
  v39 = String1;
  while ( 1 )
  {
    piid = (const wchar_t *)v11->piid;
    v13 = -1LL;
    do
      ++v13;
    while ( piid[v13] );
    if ( !wcsncmp(v10, piid, v13) )
      break;
    v11 = (const QITAB *)((char *)v11 + 8);
    if ( v11 == &`CDuiRefThread::QueryInterface'::`2'::qit )
    {
      v5 = -2147024809;
      v9 = 28LL;
      v8 = 2147942487LL;
      goto LABEL_5;
    }
  }
  v36 = 0LL;
  v41 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          v41,
          &v36);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v14);
LABEL_36:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
LABEL_37:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&String1);
    goto LABEL_38;
  }
  v15 = v36;
  v35 = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v36 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v39, v17);
  v19 = v16(v15, v18[1].Reserved.Reserved1, &v35);
  v5 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v19);
LABEL_35:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
    goto LABEL_36;
  }
  v20 = v35;
  v21 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 104LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v22 = v21(v20, &string);
  v5 = v22;
  if ( v22 < 0 )
  {
    v23 = (unsigned int)v22;
    v24 = 37LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)v23);
    goto LABEL_34;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
  {
    v26 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
  }
  else
  {
    v27 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v27, -1, L"projection", -1, 0) != 2 )
    {
      v5 = -2147418113;
      v24 = 50LL;
      v23 = 2147549183LL;
      goto LABEL_33;
    }
    v26 = L"Windows.Internal.ShellExperience.DisplayTopology";
  }
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  ExperienceManager = DevicesFlowExperienceFlow::GetExperienceManager(
                        v28,
                        v26,
                        (struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **)&pUnk);
  v5 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v30 = 54LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)ExperienceManager);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
LABEL_34:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_35;
  }
  v31 = CoAllowSetForegroundWindow(pUnk, 0LL);
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v31);
  ExperienceManager = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[2].QueryInterface)(pUnk);
  v5 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v30 = 56LL;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
  if ( String1 )
    CoTaskMemFree(String1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
  return 0LL;
}
