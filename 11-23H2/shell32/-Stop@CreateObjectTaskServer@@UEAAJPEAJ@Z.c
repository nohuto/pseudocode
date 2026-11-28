/*
 * XREFs of ?Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z @ 0x1805044E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802879E8 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805030C4 (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ??1TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1805034F4 (--1TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x180504248 (-StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805042EC (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 */

__int64 __fastcall CreateObjectTaskServer::Stop(LPUNKNOWN pUnk, int *a2)
{
  int v3; // edx
  HRESULT v4; // eax
  HRESULT v5; // eax
  int v7[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  *a2 = 0;
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"TaskServerStop");
  *(_QWORD *)v7 = &CoCreateInstanceAsSystemTelemetry::TaskServerStop::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerStop::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerStop *)v7);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)&pUnk[4]);
  if ( LODWORD(pUnk[3].lpVtbl) )
  {
    v4 = CoDisconnectObject(pUnk, 0);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAF,
        (int)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)v4);
    v5 = CoRevokeClassObject((DWORD)pUnk[3].lpVtbl);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB0,
        (int)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)v5);
    LODWORD(pUnk[3].lpVtbl) = 0;
  }
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v7,
    v3);
  CoCreateInstanceAsSystemTelemetry::TaskServerStop::~TaskServerStop((CoCreateInstanceAsSystemTelemetry::TaskServerStop *)v7);
  return 0LL;
}
