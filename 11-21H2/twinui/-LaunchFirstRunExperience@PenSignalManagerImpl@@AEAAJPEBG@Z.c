/*
 * XREFs of ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x18035D5B0
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x18035E4C0 (-ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E234 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18001F73C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F9A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001FC1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18002140C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInfo@ApplicationModel@Windows@@@Collections@12@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180175FB0 (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVAppIn.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180175FF8 (--$GetActivationFactory@V-$ComPtr@UILauncherStatics2@System@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18035CF1C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18035CF1C.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x18035DB3C (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18035EBA4 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall PenSignalManagerImpl::LaunchFirstRunExperience(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2)
{
  signed int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, __int64 *); // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  PenSignalManagerImpl *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  __int64 v20; // rdx
  _QWORD *v21; // rsi
  _QWORD *v22; // rdi
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  PenSignalManagerImpl *v26; // rcx
  const unsigned __int16 *v27; // rdx
  int v28; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v31; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v37[4]; // [rsp+78h] [rbp-90h] BYREF
  HSTRING_HEADER v38; // [rsp+98h] [rbp-70h] BYREF
  void *v39[4]; // [rsp+B8h] [rbp-50h] BYREF
  void *v40[4]; // [rsp+D8h] [rbp-30h] BYREF
  void *v41[4]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  if ( IsUserOOBEOrCredentialReset() )
    return 0LL;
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
      (void *)0x4F,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)v4);
    return v4;
  }
  v33 = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.System.Launcher", 0x18u, 0x17u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics2>>(v36, &v34);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 181LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_37;
  }
  v7 = v34;
  v8 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v34 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)&off_18047E678, v9);
  v5 = v8(v7, v10[1].Reserved.Reserved1, &v32);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 182LL;
    goto LABEL_11;
  }
  v5 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::AppInfo *> *>(
         v32,
         (__int64)&v33);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 183LL;
    goto LABEL_11;
  }
  string = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 56LL))(v33, &v31);
  v4 = v11;
  if ( v11 < 0 )
  {
    v13 = 189LL;
    goto LABEL_17;
  }
  if ( !(_DWORD)v31 )
  {
    v11 = PenSignalManagerImpl::LaunchUri(v12, L"ms-get-started://redirect?id=penfre", 0LL);
    v4 = v11;
    if ( v11 >= 0 )
    {
      v4 = 0;
      goto LABEL_36;
    }
    v13 = 193LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_36;
  }
  v14 = 0;
  while ( 1 )
  {
    v30 = 0LL;
    v15 = v33;
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v33 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v17 = v16(v15, v14, &v30);
    v4 = v17;
    if ( v17 < 0 )
    {
      v20 = 201LL;
      goto LABEL_29;
    }
    v18 = v30;
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 72LL);
    WindowsDeleteString(string);
    string = 0LL;
    v17 = v19(v18, &string);
    v4 = v17;
    if ( v17 < 0 )
    {
      v20 = 202LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_36;
    }
    if ( WindowsGetStringRawBuffer(string, 0LL) )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    if ( ++v14 >= (unsigned int)v31 )
      goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
LABEL_24:
  if ( WindowsGetStringRawBuffer(string, 0LL) )
  {
    v21 = std::wstring::wstring(&v38, L"undocked");
    v22 = std::wstring::wstring(v41, L"source=");
    v23 = std::wstring::wstring(v40, L"://?");
    std::char_traits<unsigned short>::length(L"first-run-pen-experience");
    std::wstring::insert(v23);
    std::wstring::wstring((__int64)&hstringHeader);
    v24 = (_QWORD *)std::operator+<unsigned short>((__int64)v39, &hstringHeader, v22);
    std::operator+<unsigned short>((__int64)v37, v24, v21);
    std::wstring::_Tidy(v39, 1, 0LL);
    std::wstring::_Tidy(&hstringHeader.Reserved.Reserved1, 1, 0LL);
    std::wstring::_Tidy(v40, 1, 0LL);
    std::wstring::_Tidy(v41, 1, 0LL);
    std::wstring::_Tidy(&v38.Reserved.Reserved1, 1, 0LL);
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v27 = (const unsigned __int16 *)v37;
    if ( v37[3] >= (unsigned __int16 *)8 )
      v27 = v37[0];
    v28 = PenSignalManagerImpl::LaunchUri(v26, v27, StringRawBuffer);
    v4 = v28;
    if ( v28 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE0,
        (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v28);
    std::wstring::_Tidy((void **)v37, 1, 0LL);
  }
  else
  {
    v4 = -2147418113;
  }
LABEL_36:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  return v4;
}
