/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180062AA8
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180062494 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18006A140 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180065900 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18009B1E8 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x18017FA38 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 GameDVR_OutputDebug::Initialize(void)
{
  HRESULT v0; // eax
  int v1; // ebx
  int v2; // eax
  PWSTR v3; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+10h]
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp+20h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+30h]

  ppszPath = 0LL;
  v11 = 0LL;
  v8 = 0;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  v10 = &GameDVR_OutputDebug::s_csLock;
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
    goto LABEL_6;
  v0 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0LL, &ppszPath);
  v1 = v0;
  if ( v0 < 0 )
  {
    v5 = (unsigned int)v0;
    v6 = 54LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
      (const char *)v5);
    goto LABEL_11;
  }
  if ( !ppszPath )
  {
    v1 = -2147467261;
    goto LABEL_15;
  }
  v1 = Windows::Internal::String::_InitializeHelper(&GameDVR_OutputDebug::s_TraceOutputFilePath, ppszPath);
  if ( v1 < 0 )
  {
LABEL_15:
    v5 = (unsigned int)v1;
    v6 = 56LL;
    goto LABEL_16;
  }
  v2 = Windows::Internal::String::Concat(
         (Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath,
         (const struct Windows::Internal::String *)qword_180550798,
         (struct Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath);
  v1 = v2;
  if ( v2 < 0 )
  {
    v5 = (unsigned int)v2;
    v6 = 57LL;
    goto LABEL_16;
  }
LABEL_6:
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         (const WCHAR *)L"TraceOn",
         &v8) >= 0 )
    GameDVR_OutputDebug::EnsureTraceFileOpen(v8 != 0);
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
         (const WCHAR *)L"DebugOutputOn",
         &v8) >= 0 )
    GameDVR_OutputDebug::s_fOutputToDebugger = v8 != 0;
  v1 = 0;
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v10);
  v3 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v3);
  return (unsigned int)v1;
}
