/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize(
        HSTRING *this,
        unsigned __int16 **a2)
{
  unsigned __int16 **v3; // r8
  int PackageFullNameFromAppId; // eax
  unsigned __int32 v5; // ebx
  void *v6; // rbx
  HRESULT v7; // eax
  HRESULT v8; // edi
  HRESULT JumpList; // eax
  HRESULT v11; // eax
  __int64 v12; // rdx
  LPVOID v13; // rbx
  __int64 (__fastcall *v14)(LPVOID, _QWORD, CallerIdentity **, _QWORD, _QWORD, _QWORD); // r15
  CallerIdentity *v15; // r14
  DWORD LastError; // edi
  DWORD CurrentProcessId; // eax
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  CallerIdentity *v20; // [rsp+78h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  CallerIdentity *v22; // [rsp+88h] [rbp+48h] BYREF

  v20 = 0LL;
  if ( (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v20, a2) < 0 )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
    v11 = CoCreateInstance(
            &CLSID_StartMenuCacheAndAppResolver,
            0LL,
            3u,
            &GUID_de25675a_72de_44b4_9373_05170450c140,
            &pv);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v13 = pv;
      v14 = *(__int64 (__fastcall **)(LPVOID, _QWORD, CallerIdentity **, _QWORD, _QWORD, _QWORD))(*(_QWORD *)pv + 48LL);
      v15 = v20;
      if ( v20 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v15);
        SetLastError(LastError);
      }
      v20 = 0LL;
      CurrentProcessId = GetCurrentProcessId();
      v11 = v14(v13, CurrentProcessId, &v20, 0LL, 0LL, 0LL);
      v5 = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        goto LABEL_6;
      }
      v12 = 94LL;
    }
    else
    {
      v12 = 93LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
LABEL_26:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v20);
    return v5;
  }
  pv = 0LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v20, (char **)&pv, v3);
  v5 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      85LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    goto LABEL_26;
  }
  v6 = pv;
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 9, (const unsigned __int16 **)&pv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      86LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7);
    if ( v6 )
    {
      CoTaskMemFree(v6);
    }
    v5 = v8;
    goto LABEL_26;
  }
  if ( v6 )
  {
    CoTaskMemFree(v6);
  }
LABEL_6:
  v22 = v20;
  JumpList = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 8, (const unsigned __int16 **)&v22);
  v5 = JumpList;
  if ( JumpList < 0 )
  {
    v18 = 96LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)JumpList);
    goto LABEL_26;
  }
  JumpList = Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList((Windows::Internal::UI::StartScreen::JumpListBrokered *)this);
  v5 = JumpList;
  if ( JumpList < 0 )
  {
    v18 = 97LL;
    goto LABEL_25;
  }
  if ( v20 )
  {
    CoTaskMemFree(v20);
  }
  return 0LL;
}
