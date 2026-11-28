/*
 * XREFs of ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180143814
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0eeeab36575dc1b223580e7edf94bb3f___::Run @ 0x180144B10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0eeeab36575dc1b223580e7edf94bb3f___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1CBC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FCDA8 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?NotifyHomeFolderUpdated@@YAXXZ @ 0x180124758 (-NotifyHomeFolderUpdated@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies@@@details@wil@@QEAA_NXZ @ 0x180135898 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndE.c)
 *     ??$Start@AEA_N@SetAadAccountAttached@FileExplorerTelemetry@@SA?AV01@AEA_N@Z @ 0x18013AF4C (--$Start@AEA_N@SetAadAccountAttached@FileExplorerTelemetry@@SA-AV01@AEA_N@Z.c)
 *     ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ @ 0x18013C13C (--1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ.c)
 *     _lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator() @ 0x18013C2F4 (_lambda_9e3699dcbbc1a9c442c5a5948c287665_--operator().c)
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180143B88 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180276A6C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180376434 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1805C62DC (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z @ 0x1805C6864 (-ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x1805C70B4 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall HomeFolderSettings::GetAndUpdateIsAadAttached(char a1)
{
  char IsAadAccountAttached; // di
  __int64 v3; // rcx
  const struct _tlgProvider_t *v4; // rax
  int v5; // r8d
  const char *v6; // r9
  unsigned int v7; // eax
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  int v15; // eax
  unsigned int v16; // [rsp+20h] [rbp-188h]
  char v17; // [rsp+30h] [rbp-178h] BYREF
  unsigned int v18; // [rsp+31h] [rbp-177h] BYREF
  bool *v19; // [rsp+38h] [rbp-170h] BYREF
  bool v20[16]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v21[320]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies>::GetImpl'::`2'::impl) )
    {
      IsAadAccountAttached = anonymous_namespace_::GetIsAadAccountAttached();
      v20[0] = IsAadAccountAttached;
      v4 = FileExplorerLogging::Provider(v3);
      if ( *(_DWORD *)v4 > 5u )
      {
        v17 = a1;
        LOBYTE(v18) = IsAadAccountAttached;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          (_DWORD)v4,
          (unsigned int)&unk_18075DD4E,
          v5,
          (_DWORD)v6,
          (__int64)&v18,
          (__int64)&v17);
      }
      if ( IsAadAccountAttached != a1 )
      {
        FileExplorerTelemetry::SetAadAccountAttached::Start<bool &>(
          (FileExplorerTelemetry::SetAadAccountAttached *)v21,
          v20);
        v7 = SHRegSetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
               L"AadAccountAttached",
               v20[0]);
        if ( v7 )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x1D1,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)v7,
            v16);
        v8 = HomeFolderSettings::ClearList(3LL);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D2,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)(unsigned int)v8);
        NotifyHomeFolderUpdated();
        SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"AadAccountAttached");
        v10 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
                (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecommendationsFiles",
                v9);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D7,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)(unsigned int)v10);
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v21,
          0LL);
LABEL_23:
        FileExplorerTelemetry::SetAadAccountAttached::~SetAadAccountAttached((FileExplorerTelemetry::SetAadAccountAttached *)v21);
      }
    }
    else
    {
      v20[0] = 0;
      v19 = v20;
      v11 = lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator()(&v19);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x200,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
          (const char *)(unsigned int)v11);
        return;
      }
      if ( v20[0] != a1 )
      {
        FileExplorerTelemetry::SetAadAccountAttached::Start<bool &>(
          (FileExplorerTelemetry::SetAadAccountAttached *)v21,
          v20);
        v12 = SHRegSetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"AadAccountAttached",
                v20[0]);
        if ( v12 )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x203,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)v12,
            v16);
        v13 = HomeFolderSettings::ClearList(3LL);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x204,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)(unsigned int)v13);
        NotifyHomeFolderUpdated();
        SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"AadAccountAttached");
        v15 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
                (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecommendationsFiles",
                v14);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x209,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)(unsigned int)v15);
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v21,
          0LL);
        goto LABEL_23;
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x20E,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      v6);
  }
}
