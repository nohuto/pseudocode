/*
 * XREFs of ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x180031314
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180031560 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003142C (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1-CloseServiceHandle@@YAH0@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_SC_NOTIFICATION_REGISTRATION@@P6AXPEAU1@@Z$1?UnsubscribeServiceChangeNotifications@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_SC_NOTIFICATION_REGISTRATION@@@Z @ 0x180031450 (-reset@-$unique_storage@U-$resource_policy@PEAU_SC_NOTIFICATION_REGISTRATION@@P6AXPEAU1@@Z$1-Uns.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAudioSrvMonitor::Start(char *pCallbackContext)
{
  SC_HANDLE v2; // rax
  const char *v3; // r9
  unsigned int LastError; // esi
  SC_HANDLE v5; // rax
  const char *v6; // r9
  SC_HANDLE v7; // rbx
  DWORD v8; // eax
  __int64 v10; // rdx
  unsigned int v11; // eax
  SC_HANDLE v12; // [rsp+30h] [rbp-48h] BYREF
  SC_HANDLE v13; // [rsp+38h] [rbp-40h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
  LastError = 0;
  v13 = v2;
  if ( !v2 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x14,
                  (unsigned int)"shell\\twinui\\playbackmanager\\audiosrvmonitor.cpp",
                  v3);
    goto LABEL_6;
  }
  v5 = OpenServiceW(v2, L"AudioSrv", 4u);
  v12 = v5;
  v7 = v5;
  if ( !v5 )
  {
    v10 = 24LL;
LABEL_10:
    v11 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v10,
            (unsigned int)"shell\\twinui\\playbackmanager\\audiosrvmonitor.cpp",
            v6);
LABEL_12:
    LastError = v11;
    goto LABEL_5;
  }
  if ( !QueryServiceStatus(v5, &ServiceStatus) )
  {
    v10 = 28LL;
    goto LABEL_10;
  }
  *((_DWORD *)pCallbackContext + 5) = ServiceStatus.dwCurrentState;
  wil::details::unique_storage<wil::details::resource_policy<_SC_NOTIFICATION_REGISTRATION *,void (*)(_SC_NOTIFICATION_REGISTRATION *),&void UnsubscribeServiceChangeNotifications(_SC_NOTIFICATION_REGISTRATION *),wistd::integral_constant<unsigned __int64,0>,_SC_NOTIFICATION_REGISTRATION *,_SC_NOTIFICATION_REGISTRATION *,0,std::nullptr_t>>::reset(
    pCallbackContext + 24,
    0LL);
  v8 = SubscribeServiceChangeNotifications(
         v7,
         SC_EVENT_STATUS_CHANGE,
         CAudioSrvMonitor::AudioSrvStatusChangedCallback,
         pCallbackContext,
         (PSC_NOTIFICATION_REGISTRATION *)pCallbackContext + 3);
  if ( v8 )
  {
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x25,
            (int)"shell\\twinui\\playbackmanager\\audiosrvmonitor.cpp",
            (const char *)v8);
    goto LABEL_12;
  }
LABEL_5:
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v12);
LABEL_6:
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v13);
  return LastError;
}
