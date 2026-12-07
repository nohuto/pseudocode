/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  __int64 v2; // rdx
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
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v25; // rbx
  const WCHAR *v26; // rax
  DevicesFlowExperienceFlow *v27; // rcx
  int ExperienceManager; // eax
  __int64 v29; // rdx
  HRESULT v30; // eax
  HSTRING string; // [rsp+30h] [rbp-19h] BYREF
  wchar_t *String1; // [rsp+38h] [rbp-11h] BYREF
  __int64 v34; // [rsp+40h] [rbp-9h] BYREF
  __int64 v35; // [rsp+48h] [rbp-1h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp+7h] BYREF
  void *v37; // [rsp+58h] [rbp+Fh] BYREF
  wchar_t *v38; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v40; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v37 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v37);
  v5 = SelectedItem;
  if ( SelectedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      23LL,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)SelectedItem);
LABEL_38:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
    return v5;
  }
  v6 = *(_QWORD *)v37;
  String1 = 0LL;
  v7 = (*(__int64 (__fastcall **)(void *, __int64, wchar_t **))(v6 + 40))(v37, 2147909632LL, &String1);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 26LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)v8);
    goto LABEL_37;
  }
  v10 = String1;
  v11 = (const QITAB *)&`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
  v38 = String1;
  while ( 1 )
  {
    piid = (const wchar_t *)v11->piid;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( piid[v13] );
    if ( !wcsncmp(v10, piid, v13) )
    {
      break;
    }
    v11 = (const QITAB *)((char *)v11 + 8);
    if ( v11 == &`CDuiRefThread::QueryInterface'::`2'::qit )
    {
      v5 = -2147024809;
      v9 = 28LL;
      v8 = 2147942487LL;
      goto LABEL_5;
    }
  }
  v35 = 0LL;
  v40 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v14 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
          v40,
          &v35);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v14);
LABEL_36:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
LABEL_37:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&String1);
    goto LABEL_38;
  }
  v15 = v35;
  v34 = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v35 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v38);
  v18 = v16(v15, v17[1].Reserved.Reserved1, &v34);
  v5 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v18);
LABEL_35:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
    goto LABEL_36;
  }
  v19 = v34;
  v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 104LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v21 = v20(v19, &string);
  v5 = v21;
  if ( v21 < 0 )
  {
    v22 = (unsigned int)v21;
    v23 = 37LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)v22);
    goto LABEL_34;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
  {
    v25 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
  }
  else
  {
    v26 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v26, -1, L"projection", -1, 0) != 2 )
    {
      v5 = -2147418113;
      v23 = 50LL;
      v22 = 2147549183LL;
      goto LABEL_33;
    }
    v25 = L"Windows.Internal.ShellExperience.DisplayTopology";
  }
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  ExperienceManager = DevicesFlowExperienceFlow::GetExperienceManager(
                        v27,
                        v25,
                        (struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **)&pUnk);
  v5 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v29 = 54LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)ExperienceManager);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
LABEL_34:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_35;
  }
  v30 = CoAllowSetForegroundWindow(pUnk, 0LL);
  if ( v30 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      55LL,
      (__int64)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)v30);
  }
  ExperienceManager = ((__int64 (__fastcall *)(IUnknown *))pUnk->lpVtbl[2].QueryInterface)(pUnk);
  v5 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v29 = 56LL;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
  if ( String1 )
  {
    CoTaskMemFree(String1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  return 0LL;
}
