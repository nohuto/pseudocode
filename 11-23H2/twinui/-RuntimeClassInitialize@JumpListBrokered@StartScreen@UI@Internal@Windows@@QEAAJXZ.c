/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x18000C258
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x18000C0FC (--$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@M.c)
 * Callees:
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18000C334 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000C378 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18000C4F4 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x18000C9DC (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180098BA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        unsigned __int16 **a2)
{
  unsigned __int16 **v3; // r8
  int PackageFullNameFromAppId; // eax
  unsigned __int32 v5; // ebx
  void *v6; // rbx
  int v7; // eax
  int v8; // edi
  int JumpList; // eax
  HRESULT v11; // eax
  __int64 v12; // rdx
  LPVOID v13; // rbx
  __int64 (__fastcall *v14)(LPVOID, _QWORD, CallerIdentity **, _QWORD); // r15
  CallerIdentity *v15; // r14
  DWORD LastError; // edi
  DWORD CurrentProcessId; // eax
  __int64 v18; // rdx
  int ppv; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  CallerIdentity *v21; // [rsp+78h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  CallerIdentity *v23; // [rsp+88h] [rbp+48h] BYREF

  v21 = 0LL;
  if ( (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v21, a2) < 0 )
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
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
      v14 = *(__int64 (__fastcall **)(LPVOID, _QWORD, CallerIdentity **, _QWORD))(*(_QWORD *)pv + 48LL);
      v15 = v21;
      if ( v21 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v15);
        SetLastError(LastError);
      }
      v21 = 0LL;
      CurrentProcessId = GetCurrentProcessId();
      ppv = 0;
      v11 = v14(v13, CurrentProcessId, &v21, 0LL);
      v5 = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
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
      (void *)v12,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11,
      ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
LABEL_26:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v21);
    return v5;
  }
  pv = 0LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v21, (const unsigned __int16 *)&pv, v3);
  v5 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)PackageFullNameFromAppId,
      ppv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    goto LABEL_26;
  }
  v6 = pv;
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((char *)this + 72, &pv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7,
      ppv);
    if ( v6 )
      CoTaskMemFree(v6);
    v5 = v8;
    goto LABEL_26;
  }
  if ( v6 )
    CoTaskMemFree(v6);
LABEL_6:
  v23 = v21;
  JumpList = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((char *)this + 64, &v23);
  v5 = JumpList;
  if ( JumpList < 0 )
  {
    v18 = 96LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)JumpList,
      ppv);
    goto LABEL_26;
  }
  JumpList = Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList(this);
  v5 = JumpList;
  if ( JumpList < 0 )
  {
    v18 = 97LL;
    goto LABEL_25;
  }
  if ( v21 )
    CoTaskMemFree(v21);
  return 0LL;
}
