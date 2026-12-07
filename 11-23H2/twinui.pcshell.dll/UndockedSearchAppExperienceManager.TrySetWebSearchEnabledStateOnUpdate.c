/*
 * XREFs of ?TrySetWebSearchEnabledStateOnUpdate@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HasSetWebSearchEnabledStateOnUpdate@UndockedSearchAppExperienceManager@@AEAA_NXZ
 *     ?IsWebSearchProviderInstalled@@YA_NXZ
 *     ?StartActivity@UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate@SearchAppExperienceManagerTelemetry@@QEAAX_N000@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9e570927e665d205f933b0ae213f3c70___
 */

// Hidden C++ exception states: #wind=2
void __fastcall UndockedSearchAppExperienceManager::TrySetWebSearchEnabledStateOnUpdate(
        UndockedSearchAppExperienceManager *this)
{
  char v1; // bl
  UndockedSearchAppExperienceManager *v2; // rcx
  char HasSetWebSearchEnabledStateOnUpdate; // di
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  LPCVOID lpData; // [rsp+20h] [rbp-2C8h]
  int Data[4]; // [rsp+30h] [rbp-2B8h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+40h] [rbp-2A8h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+180h] [rbp-168h] BYREF
  char v12; // [rsp+2C0h] [rbp-28h]
  char v13; // [rsp+2C1h] [rbp-27h]
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v10);
  v10[0] = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::StartActivity((SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v10);
  v1 = IsWebSearchProviderInstalled();
  HasSetWebSearchEnabledStateOnUpdate = UndockedSearchAppExperienceManager::HasSetWebSearchEnabledStateOnUpdate(v2);
  if ( HasSetWebSearchEnabledStateOnUpdate )
  {
LABEL_9:
    SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::Stop(
      (SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate *)v10,
      v1,
      HasSetWebSearchEnabledStateOnUpdate,
      0,
      0);
    goto LABEL_10;
  }
  if ( !v1 )
  {
    Data[0] = 1;
    v6 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
           L"HasSetWebSearchEnabledStateOnUpdate",
           4u,
           Data,
           4u);
    if ( v6 > 0 )
    {
      v6 = (unsigned __int16)v6 | 0x80070000;
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3731LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    goto LABEL_9;
  }
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v11,
    (__int64)v10);
  v11[0] = (volatile signed __int32 *)&SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  v12 = v1;
  v13 = 0;
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_9e570927e665d205f933b0ae213f3c70___(v4, (__int64)v11);
  if ( v5 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3725LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v5,
        (int)lpData);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE98,
        (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        v7);
      goto LABEL_10;
    }
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::~UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate(v11);
LABEL_10:
  SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::~UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate(v10);
}
