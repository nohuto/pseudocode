/*
 * XREFs of ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1802337E0
 * Callers:
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801CDBD8 (-GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@I.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180233BE0 (-IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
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
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rdi
  int v18; // eax
  __int64 v19; // rcx
  SystemSettings::PenSettings *StringRawBuffer; // rcx
  const unsigned __int16 *v21; // rdx
  PCWSTR v22; // rax
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  WCHAR *v25; // rax
  unsigned __int64 v26; // r8
  WCHAR *v27; // rax
  const char *v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rcx
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  __int64 v32; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v33[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v35; // [rsp+70h] [rbp+8h] BYREF
  __int64 v36; // [rsp+88h] [rbp+20h]

  v35 = 0;
  v7 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, int *, struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *, struct SystemSettings::PenSettings::AppInfo *))(*(_QWORD *)this + 872LL))(
         this,
         &v35,
         a3,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = 1;
  v11 = v35 != 1;
  *((_BYTE *)a3 + 64) = v35 != 1;
  if ( !v11 )
    return 0LL;
  v33[0] = 0LL;
  v12 = *(__int64 (__fastcall **)(SystemSettings::PenSettings *, HSTRING *))(*(_QWORD *)this + 280LL);
  WindowsDeleteString(0LL);
  v33[0] = 0LL;
  v13 = v12(this, v33);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v13);
LABEL_37:
    WindowsDeleteString(v33[0]);
    return v8;
  }
  v32 = 0LL;
  v14 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *, SystemSettings::PenSettings *, __int64 *))(*(_QWORD *)a2 + 48LL))(
          a2,
          this,
          &v32);
  v8 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v14);
    v15 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_37;
  }
  string = 0LL;
  v16 = v32;
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v18 = v17(v16, &string);
  v8 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v18);
    WindowsDeleteString(string);
    string = 0LL;
    v19 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_37;
  }
  StringRawBuffer = (SystemSettings::PenSettings *)WindowsGetStringRawBuffer(v33[0], 0LL);
  if ( SystemSettings::PenSettings::IsBlockedAumid(StringRawBuffer, v21) )
  {
    v23 = -1LL;
  }
  else
  {
    v22 = WindowsGetStringRawBuffer(string, 0LL);
    v23 = -1LL;
    v24 = -1LL;
    do
      ++v24;
    while ( v22[v24] );
    if ( v24 < 3 || *v22 != 64 || v22[1] != 123 || v22[v24 - 1] != 125 )
      goto LABEL_25;
  }
  v10 = 0;
LABEL_25:
  *((_BYTE *)a3 + 64) = v10;
  v25 = (WCHAR *)WindowsGetStringRawBuffer(v33[0], 0LL);
  v26 = -1LL;
  do
    ++v26;
  while ( v25[v26] );
  try
  {
    std::wstring::assign((char **)a3, v25, v26);
    v27 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    do
      ++v23;
    while ( v27[v23] );
    std::wstring::assign((char **)a3 + 4, v27, v23);
  }
  catch ( ... )
  {
    LODWORD(v36) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3D,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
                     v28);
    WindowsDeleteString(string);
    string = 0LL;
    v30 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v8 = v36;
    goto LABEL_37;
  }
  WindowsDeleteString(string);
  string = 0LL;
  v29 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  WindowsDeleteString(v33[0]);
  return 0LL;
}
