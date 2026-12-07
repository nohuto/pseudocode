/*
 * XREFs of ??R_lambda_f0f613184e0e47442428064dff914436_@@QEBA@XZ
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_f0f613184e0e47442428064dff914436_@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@U?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAU?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@@Z
 *     ??0ActivityWrapper@MobilityExperience@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?FindActivityAndStore@ActivityToastNotificationCallback@ToastNotification@@AEAA_NAEBU_GUID@@PEAPEAVICDPActivity@@PEAPEAVICDPActivityStore@@@Z
 *     ?GetNotificationParameters@ActivityToastNotificationCallback@ToastNotification@@AEAAXPEBGPEAPEAUHSTRING__@@PEAU_GUID@@PEAW4CDPActivityType@@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ?GetUrisFromActivity@ActivityToastNotificationCallback@ToastNotification@@AEAAXVActivityWrapper@MobilityExperience@@PEAPEAUHSTRING__@@1@Z
 *     ?LaunchUriWithFallback@ActivityToastNotificationCallback@ToastNotification@@AEAAXPEAUHSTRING__@@0@Z
 *     ?PublishCompletedActivity@ActivityToastNotificationCallback@ToastNotification@@AEAAXVActivityWrapper@MobilityExperience@@PEAVICDPActivityStore@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
HRESULT __fastcall _lambda_f0f613184e0e47442428064dff914436_::operator()(__int64 a1)
{
  int v2; // eax
  ToastNotification::ActivityToastNotificationCallback *v3; // rcx
  char ActivityAndStore; // al
  MobilityExperience::ActivityWrapper *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rcx
  ToastNotification::ActivityToastNotificationCallback *v7; // rcx
  __int64 *v8; // rax
  int v9; // eax
  bool v10; // sf
  HRESULT result; // eax
  const char *lpData; // [rsp+20h] [rbp-108h]
  int lpDataa; // [rsp+20h] [rbp-108h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-E8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-E0h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-D8h] BYREF
  struct ICDPActivityStore *v17; // [rsp+58h] [rbp-D0h] BYREF
  struct ICDPActivity *v18; // [rsp+60h] [rbp-C8h] BYREF
  HSTRING v19; // [rsp+68h] [rbp-C0h] BYREF
  DWORD dwLowDateTime; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+78h] [rbp-B0h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-A8h] BYREF
  GUID rguid; // [rsp+90h] [rbp-98h] BYREF
  const void *v24[4]; // [rsp+A0h] [rbp-88h] BYREF
  OLECHAR sz[40]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v19 = 0LL;
  rguid = 0LL;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  v24[3] = (const void *)15;
  v24[2] = 0LL;
  LOBYTE(v24[0]) = 0;
  WindowsDeleteString(0LL);
  try
  {
    v19 = 0LL;
    ToastNotification::ActivityToastNotificationCallback::GetNotificationParameters(
      (__int64)&SystemTimeAsFileTime,
      **(_WORD ***)(a1 + 8),
      &v19,
      &rguid,
      &SystemTimeAsFileTime,
      (__int64)v24);
    v2 = CDPInitialize();
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        122LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v2,
        lpDataa);
    }
    StringFromGUID2(&rguid, sz, 39);
    v17 = 0LL;
    v18 = 0LL;
    ActivityAndStore = ToastNotification::ActivityToastNotificationCallback::FindActivityAndStore(
                         v3,
                         &rguid,
                         &v18,
                         &v17);
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x81,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)0x80070490LL,
      ActivityAndStore ^ 1,
      (__int64)"Unable to find activity [GUID = %ls]",
      (const char *)sz);
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    wil::com_ptr_t<Windows::Foundation::Collections::IMapView<enum ContentManagement::WindowPosition,unsigned int>,wil::err_exception_policy>::com_ptr_t<Windows::Foundation::Collections::IMapView<enum ContentManagement::WindowPosition,unsigned int>,wil::err_exception_policy>(
      &v21,
      (__int64)v18);
    string = 0LL;
    v16 = 0LL;
    WindowsDeleteString(0LL);
    v16 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    v5 = MobilityExperience::ActivityWrapper::ActivityWrapper(
           (MobilityExperience::ActivityWrapper *)v22,
           (const struct MobilityExperience::ActivityWrapper *)&dwLowDateTime);
    ToastNotification::ActivityToastNotificationCallback::GetUrisFromActivity(v6, (__int64)v5, &string, &v16);
    ToastNotification::ActivityToastNotificationCallback::LaunchUriWithFallback(v7, string, v16);
    v8 = (__int64 *)MobilityExperience::ActivityWrapper::ActivityWrapper(
                      (MobilityExperience::ActivityWrapper *)v22,
                      (const struct MobilityExperience::ActivityWrapper *)&dwLowDateTime);
    ToastNotification::ActivityToastNotificationCallback::PublishCompletedActivity(*(_QWORD *)a1, v8, (__int64)v17);
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    SystemTimeAsFileTime = (_FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                                     + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32));
    v9 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Mobility",
           L"LastResumeOnPCInteractionTime",
           0xBu,
           &SystemTimeAsFileTime,
           8u);
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v9 = (unsigned __int16)v9 | 0x80070000;
      v10 = v9 < 0;
    }
    if ( v10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        249LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\MobilityExperienceSettings.h",
        (const char *)(unsigned int)v9);
    }
    WindowsDeleteString(v16);
    v16 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v21);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v17);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v18);
    std::string::_Tidy(v24, 1, 0LL);
    result = WindowsDeleteString(v19);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtExceptionMsg(
             retaddr,
             (void *)0x8F,
             (unsigned int)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
             "Failed to handle an Activity Toast Notification",
             lpData);
  }
  return result;
}
