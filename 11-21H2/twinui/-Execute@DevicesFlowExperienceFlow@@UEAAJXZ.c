/*
 * XREFs of ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x180361C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801280F4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@@Z @ 0x180362034 (-GetExperienceManager@DevicesFlowExperienceFlow@@AEAAJPEBGPEAPEAUIDeviceDiscoveryExperienceManag.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803623D4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall DevicesFlowExperienceFlow::Execute(DevicesFlowExperienceFlow *this)
{
  unsigned int v2; // edx
  const struct _GUID *v3; // r8
  int SelectedItem; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, wchar_t **); // rdi
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  wchar_t *v11; // rdi
  const QITAB *v12; // rbx
  const wchar_t *piid; // rdx
  size_t v14; // r8
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, __int64 *); // rdi
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rax
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING *); // rdi
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v27; // rbx
  const WCHAR *v28; // rax
  DevicesFlowExperienceFlow *v29; // rcx
  int ExperienceManager; // eax
  __int64 v31; // rdx
  HRESULT v32; // eax
  IUnknown *pUnk; // [rsp+30h] [rbp-19h] BYREF
  HSTRING string; // [rsp+38h] [rbp-11h] BYREF
  __int64 v36; // [rsp+40h] [rbp-9h] BYREF
  wchar_t *String1; // [rsp+48h] [rbp-1h] BYREF
  void *v38; // [rsp+50h] [rbp+7h] BYREF
  __int64 v39; // [rsp+58h] [rbp+Fh] BYREF
  wchar_t *v40; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v42; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v38 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, v2, v3, &v38);
  v5 = SelectedItem;
  if ( SelectedItem >= 0 )
  {
    v6 = v38;
    String1 = 0LL;
    v7 = *(__int64 (__fastcall **)(void *, __int64, wchar_t **))(*(_QWORD *)v38 + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&String1,
      0LL);
    v8 = v7(v6, 2147909632LL, &String1);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 26LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)v9);
      goto LABEL_36;
    }
    v11 = String1;
    v12 = (const QITAB *)&`IsMsDevicesFlowUri'::`2'::allowedDevicesFlowUri;
    v40 = String1;
    while ( 1 )
    {
      piid = (const wchar_t *)v12->piid;
      v14 = -1LL;
      do
        ++v14;
      while ( piid[v14] );
      if ( !wcsncmp(v11, piid, v14) )
        break;
      v12 = (const QITAB *)((char *)v12 + 8);
      if ( v12 == &`CDuiRefThread::QueryInterface'::`2'::qit )
      {
        v5 = -2147024809;
        v10 = 28LL;
        v9 = 2147942487LL;
        goto LABEL_11;
      }
    }
    v39 = 0LL;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
            v42,
            &v39);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F,
        (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v15);
LABEL_35:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
LABEL_36:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&String1);
      goto LABEL_37;
    }
    v16 = v39;
    v36 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v39 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v40, v18);
    v20 = v17(v16, v19[1].Reserved.Reserved1, &v36);
    v5 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)(unsigned int)v20);
LABEL_34:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      goto LABEL_35;
    }
    v21 = v36;
    v22 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v36 + 104LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v23 = v22(v21, &string);
    v5 = v23;
    if ( v23 < 0 )
    {
      v24 = (unsigned int)v23;
      v25 = 37LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
        (const char *)v24);
      goto LABEL_33;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"devicediscovery", -1, 0) == 2 )
    {
      v27 = L"Windows.Internal.ShellExperience.DeviceDiscovery";
    }
    else
    {
      v28 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v28, -1, L"projection", -1, 0) != 2 )
      {
        v5 = -2147418113;
        v25 = 50LL;
        v24 = 2147549183LL;
        goto LABEL_32;
      }
      v27 = L"Windows.Internal.ShellExperience.DisplayTopology";
    }
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    ExperienceManager = DevicesFlowExperienceFlow::GetExperienceManager(
                          v29,
                          v27,
                          (struct Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager **)&pUnk);
    v5 = ExperienceManager;
    if ( ExperienceManager >= 0 )
    {
      v32 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( v32 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x37,
          (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
          (const char *)(unsigned int)v32);
      ExperienceManager = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[2].QueryInterface)(pUnk);
      v5 = ExperienceManager;
      if ( ExperienceManager >= 0 )
      {
        v5 = 0;
        goto LABEL_30;
      }
      v31 = 56LL;
    }
    else
    {
      v31 = 54LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
      (const char *)(unsigned int)ExperienceManager);
LABEL_30:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
LABEL_33:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17,
    (int)"shell\\twinui\\devicesflowexperienceflow\\lib\\devicesflowexperienceflow.cpp",
    (const char *)(unsigned int)SelectedItem);
LABEL_37:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
  return v5;
}
