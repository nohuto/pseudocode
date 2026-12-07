/*
 * XREFs of ?Start@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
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
  HRESULT v13; // eax
  int v14; // edx
  void *v15; // rdx
  void *v16; // rdx
  void *v18; // rdx
  void *v19; // rdx
  wil::details *v20; // [rsp+30h] [rbp-168h] BYREF
  volatile signed __int32 *v21[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"TaskServerStart");
  v21[0] = (volatile signed __int32 *)&CoCreateInstanceAsSystemTelemetry::TaskServerStart::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerStart::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerStart *)v21);
  v4 = 0LL;
  v20 = 0LL;
  v5 = (wil::details *)OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v5 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v20,
      v5);
    v4 = v20;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7, v6, v8, v9);
    v12 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        156LL,
        (__int64)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
LABEL_9:
      CoCreateInstanceAsSystemTelemetry::TaskServerStart::~TaskServerStart(v21);
      return v12;
    }
  }
  if ( !v4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2575LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v10);
  }
  v13 = CoRegisterClassObject(&CLSID_CreateObjectAsSystem, pUnk, 4u, 1u, (LPDWORD)&pUnk[3]);
  v12 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      159LL,
      (__int64)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)v13);
    wil::details::SetEvent(v4, v15);
    wil::details::CloseHandle(v4, v16);
    goto LABEL_9;
  }
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v21,
    v14);
  wil::details::SetEvent(v4, v18);
  wil::details::CloseHandle(v4, v19);
  CoCreateInstanceAsSystemTelemetry::TaskServerStart::~TaskServerStart(v21);
  return 0LL;
}
