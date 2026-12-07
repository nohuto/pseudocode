/*
 * XREFs of ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@QEAA@XZ
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z
 *     ?Release@HString@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall PenSignalManagerImpl::LaunchFirstRunExperience(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rdx
  PenSignalManagerImpl *v16; // rcx
  unsigned int v17; // esi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING *); // rdi
  __int64 v23; // rdx
  __int64 *v24; // rsi
  __int64 *v25; // rdi
  __int64 *v26; // rbx
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  char *v30; // rax
  __int64 *v31; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  PenSignalManagerImpl *v33; // rcx
  const unsigned __int16 *v34; // rdx
  int v35; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+38h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v42[4]; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-90h] BYREF
  __int64 v44; // [rsp+90h] [rbp-78h]
  HSTRING_HEADER v45; // [rsp+98h] [rbp-70h] BYREF
  const void *v46[4]; // [rsp+B8h] [rbp-50h] BYREF
  const void *v47[4]; // [rsp+D8h] [rbp-30h] BYREF
  const void *v48[4]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  if ( IsUserOOBEOrCredentialReset() )
  {
    return 0LL;
  }
  v3 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
         L"PenDetachFREComplete",
         1);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      76LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      171LL,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)v4);
    return v4;
  }
  v40 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v44 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(v44, &v41);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 178LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_37;
  }
  v7 = v41;
  v8 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v41 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v45, (const WCHAR **)&off_180455B90);
  v5 = v8(v7, v9[1].Reserved.Reserved1, &v39);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 179LL;
    goto LABEL_9;
  }
  v5 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
         v39,
         (__int64)&v40,
         v10);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 180LL;
    goto LABEL_9;
  }
  string = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 56LL))(v40, &v37);
  v4 = v11;
  if ( v11 < 0 )
  {
    v15 = 186LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_15;
  }
  if ( !(_DWORD)v37 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl,
            v12,
            v13,
            v14) )
    {
      v11 = PenSignalManagerImpl::LaunchUri(v16, L"ms-get-started://redirect?id=penfre", 0LL);
      v4 = v11;
      if ( v11 < 0 )
      {
        v15 = 192LL;
        goto LABEL_14;
      }
    }
LABEL_36:
    ExperienceManagerUtils::CopyableHString::~CopyableHString(&string);
    v4 = 0;
    goto LABEL_37;
  }
  v17 = 0;
  while ( 1 )
  {
    v38 = 0LL;
    v18 = v40;
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v40 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    v20 = v19(v18, v17, &v38);
    v4 = v20;
    if ( v20 < 0 )
    {
      v23 = 201LL;
      goto LABEL_30;
    }
    v21 = v38;
    v22 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 72LL);
    Microsoft::WRL::Wrappers::HString::Release(&string);
    v20 = v22(v21, &string);
    v4 = v20;
    if ( v20 < 0 )
    {
      v23 = 202LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v38);
      goto LABEL_15;
    }
    if ( WindowsGetStringRawBuffer(string, 0LL) )
    {
      break;
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v38);
    if ( ++v17 >= (unsigned int)v37 )
    {
      goto LABEL_25;
    }
  }
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v38);
LABEL_25:
  if ( !WindowsGetStringRawBuffer(string, 0LL) )
  {
    ExperienceManagerUtils::CopyableHString::~CopyableHString(&string);
    v4 = -2147418113;
    goto LABEL_37;
  }
  v24 = std::wstring::wstring((__int64 *)&v45, (char *)L"undocked");
  v25 = std::wstring::wstring((__int64 *)v48, (char *)L"source=");
  v26 = std::wstring::wstring((__int64 *)v47, (char *)L"://?");
  v27 = std::char_traits<unsigned short>::length(L"first-run-pen-experience");
  v30 = std::wstring::insert((char *)v26, v28, v29, v27);
  std::wstring::wstring(&hstringHeader, v30);
  v31 = std::operator+<unsigned short>(v46, (__int64 *)&hstringHeader, v25);
  std::operator+<unsigned short>(v42, v31, v24);
  std::pair<std::wstring,int>::~pair<std::wstring,int>(v46);
  std::pair<std::wstring,int>::~pair<std::wstring,int>((const void **)&hstringHeader.Reserved.Reserved1);
  std::pair<std::wstring,int>::~pair<std::wstring,int>(v47);
  std::pair<std::wstring,int>::~pair<std::wstring,int>(v48);
  std::pair<std::wstring,int>::~pair<std::wstring,int>((const void **)&v45.Reserved.Reserved1);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v34 = (const unsigned __int16 *)v42;
  if ( v42[3] >= (unsigned __int16 *)8 )
  {
    v34 = v42[0];
  }
  v35 = PenSignalManagerImpl::LaunchUri(v33, v34, StringRawBuffer);
  v4 = v35;
  if ( v35 >= 0 )
  {
    std::pair<std::wstring,int>::~pair<std::wstring,int>((const void **)v42);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    224LL,
    (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)v35);
  std::pair<std::wstring,int>::~pair<std::wstring,int>((const void **)v42);
LABEL_15:
  ExperienceManagerUtils::CopyableHString::~CopyableHString(&string);
LABEL_37:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v39);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v41);
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v40);
  return v4;
}
