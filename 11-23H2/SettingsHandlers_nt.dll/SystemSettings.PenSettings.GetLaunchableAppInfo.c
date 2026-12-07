/*
 * XREFs of ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z
 * Callers:
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::PenSettings::GetLaunchableAppInfo(
        SystemSettings::PenSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *a3,
        struct SystemSettings::PenSettings::AppInfo *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  char v10; // r14
  bool v11; // al
  __int64 (__fastcall *v12)(SystemSettings::PenSettings *, HSTRING *); // rbx
  int v13; // eax
  __int64 (__fastcall *v14)(struct Windows::Internal::StateRepository::IApplication *, SystemSettings::PenSettings *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rdi
  int v18; // eax
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v20; // rdx
  __int64 v21; // r8
  const unsigned __int16 *v22; // r9
  PCWSTR v23; // rax
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rcx
  PCWSTR v26; // rax
  unsigned __int64 v27; // r8
  PCWSTR v28; // rax
  const char *v29; // r9
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  __int64 v31; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v32[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v34; // [rsp+70h] [rbp+8h] BYREF
  __int64 v35; // [rsp+88h] [rbp+20h]

  v34 = 0;
  v7 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, int *, struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *, struct SystemSettings::PenSettings::AppInfo *))(*(_QWORD *)this + 880LL))(
         this,
         &v34,
         a3,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = 1;
  v11 = v34 != 1;
  *((_BYTE *)a3 + 64) = v34 != 1;
  if ( !v11 )
  {
    return 0LL;
  }
  v32[0] = 0LL;
  v12 = *(__int64 (__fastcall **)(SystemSettings::PenSettings *, HSTRING *))(*(_QWORD *)this + 288LL);
  WindowsDeleteString(0LL);
  v32[0] = 0LL;
  v13 = v12(this, v32);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      45LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v13);
LABEL_29:
    WindowsDeleteString(v32[0]);
    return v8;
  }
  v31 = 0LL;
  v14 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *, SystemSettings::PenSettings *, __int64 *))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  v15 = v14(a2, this, &v31);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v15);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    goto LABEL_29;
  }
  string = 0LL;
  v16 = v31;
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v18 = v17(v16, &string);
  v8 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      51LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v18);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v32[0], 0LL);
  if ( SystemSettings::PenSettings::IsBlockedAumid(StringRawBuffer, v20, v21, v22) )
  {
    v24 = -1LL;
  }
  else
  {
    v23 = WindowsGetStringRawBuffer(string, 0LL);
    v24 = -1LL;
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( v23[v25] );
    if ( v25 < 3 || *v23 != 64 || v23[1] != 123 || v23[v25 - 1] != 125 )
    {
      goto LABEL_22;
    }
  }
  v10 = 0;
LABEL_22:
  *((_BYTE *)a3 + 64) = v10;
  try
  {
    v26 = WindowsGetStringRawBuffer(v32[0], 0LL);
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( v26[v27] );
    std::wstring::assign((char *)a3, v26, v27);
    v28 = WindowsGetStringRawBuffer(string, 0LL);
    do
    {
      ++v24;
    }
    while ( v28[v24] );
    std::wstring::assign((char *)a3 + 32, v28, v24);
  }
  catch ( ... )
  {
    LODWORD(v35) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3D,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
                     v29);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v8 = v35;
    goto LABEL_29;
  }
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  WindowsDeleteString(v32[0]);
  return 0LL;
}
