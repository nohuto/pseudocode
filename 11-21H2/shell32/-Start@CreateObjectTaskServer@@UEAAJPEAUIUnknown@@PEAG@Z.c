/*
 * XREFs of ?Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z @ 0x180475DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800519DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180051ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E5D2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-SetEvent@details@wil@@YAX0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180162124 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801EE590 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180474EB4 (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ??1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1804752A4 (--1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1804760AC (-StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180476204 (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 */

__int64 __fastcall CreateObjectTaskServer::Start(LPUNKNOWN pUnk, struct IUnknown *a2, unsigned __int16 *a3)
{
  wil::details *v4; // rbx
  wil::details *v5; // rax
  __int64 v6; // rdx
  wil::details *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  const char *v10; // r9
  signed int LastErrorFailHr; // eax
  unsigned int v12; // edi
  void *v13; // rdx
  HRESULT v14; // eax
  void *v15; // rdx
  void *v17; // rdx
  void *v18; // rdx
  wil::details *v19; // [rsp+38h] [rbp-D0h] BYREF
  wil::details *v20; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v21[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"TaskServerStart");
  v21[0] = &CoCreateInstanceAsSystemTelemetry::TaskServerStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)v21);
  v4 = 0LL;
  v19 = 0LL;
  v5 = (wil::details *)OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v5 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v19,
      v5);
    v4 = v19;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7, v6, v8, v9);
    v12 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9D,
        (int)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
LABEL_9:
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
        &v19,
        v13);
      CoCreateInstanceAsSystemTelemetry::TaskServerStart::~TaskServerStart((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)v21);
      return v12;
    }
  }
  if ( !v4 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2545LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v10);
  v20 = v4;
  v14 = CoRegisterClassObject(&CLSID_CreateObjectAsSystem, pUnk, 4u, 1u, (LPDWORD)&pUnk[3]);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (int)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)v14);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      &v20,
      v15);
    goto LABEL_9;
  }
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v21);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    &v20,
    v17);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    &v19,
    v18);
  CoCreateInstanceAsSystemTelemetry::TaskServerStart::~TaskServerStart((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)v21);
  return 0LL;
}
