/*
 * XREFs of ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0eeeab36575dc1b223580e7edf94bb3f___::Run
 * Callees:
 *     ??$Start@AEA_N@SetAadAccountAttached@FileExplorerTelemetry@@SA?AV01@AEA_N@Z
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?ClearList@HomeFolderSettings@@SAJW4HomeFolderItemType@1@_N1@Z
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z
 *     ?NotifyHomeFolderUpdated@@YAXXZ
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetIsAadAccountAttached
 *     _lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall HomeFolderSettings::GetAndUpdateIsAadAttached(char a1)
{
  char IsAadAccountAttached; // di
  __int64 v3; // rcx
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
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
  char v16; // [rsp+30h] [rbp-178h] BYREF
  unsigned int v17; // [rsp+31h] [rbp-177h] BYREF
  unsigned __int8 *v18; // [rsp+38h] [rbp-170h] BYREF
  unsigned __int8 v19[16]; // [rsp+40h] [rbp-168h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_LaunchAndEnumerationPerfInefficiencies>::GetImpl'::`2'::impl) )
    {
      IsAadAccountAttached = anonymous_namespace_::GetIsAadAccountAttached();
      v19[0] = IsAadAccountAttached;
      v4 = FileExplorerLogging::Provider(v3);
      if ( *(_DWORD *)v4 > 5u )
      {
        v16 = a1;
        LOBYTE(v17) = IsAadAccountAttached;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          (__int64)v4,
          byte_18075E316,
          v5,
          (__int64)v6,
          (__int64)&v17,
          (__int64)&v16);
      }
      if ( IsAadAccountAttached != a1 )
      {
        FileExplorerTelemetry::SetAadAccountAttached::Start<bool &>(
          (FileExplorerTelemetry::SetAadAccountAttached *)v20,
          v19);
        v7 = SHRegSetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
               L"AadAccountAttached",
               v19[0] != 0);
        if ( v7 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            465LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)v7);
        }
        v8 = HomeFolderSettings::ClearList(3);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            466LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)(unsigned int)v8);
        }
        NotifyHomeFolderUpdated();
        SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"AadAccountAttached");
        v10 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
                (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecommendationsFiles",
                v9);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            471LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)(unsigned int)v10);
        }
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v20,
          0);
LABEL_23:
        FileExplorerTelemetry::SetAadAccountAttached::~SetAadAccountAttached(v20);
      }
    }
    else
    {
      v19[0] = 0;
      v18 = v19;
      v11 = lambda_9e3699dcbbc1a9c442c5a5948c287665_::operator()(&v18);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          512LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
          (const char *)(unsigned int)v11);
        return;
      }
      if ( v19[0] != a1 )
      {
        FileExplorerTelemetry::SetAadAccountAttached::Start<bool &>(
          (FileExplorerTelemetry::SetAadAccountAttached *)v20,
          v19);
        v12 = SHRegSetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"AadAccountAttached",
                v19[0] != 0);
        if ( v12 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            515LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)v12);
        }
        v13 = HomeFolderSettings::ClearList(3);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            516LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)(unsigned int)v13);
        }
        NotifyHomeFolderUpdated();
        SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"AadAccountAttached");
        v15 = LauncherNotifyHelper::NotifyAppResolverOfDestListChange(
                (LauncherNotifyHelper *)L"Microsoft.Windows.Explorer_RecommendationsFiles",
                v14);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            521LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
            (const char *)(unsigned int)v15);
        }
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v20,
          0);
        goto LABEL_23;
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x20E,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\HomeFolderSettings.cpp",
      v6);
  }
}
