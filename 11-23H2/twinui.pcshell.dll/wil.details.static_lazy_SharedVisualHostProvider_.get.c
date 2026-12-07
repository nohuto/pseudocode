/*
 * XREFs of ?get@?$static_lazy@VSharedVisualHostProvider@@@details@wil@@QEAAPEAVSharedVisualHostProvider@@P6AXXZ@Z
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSharedVisualHostProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 *     ??1?$_TlgActivityBase@V?$ActivityData@VSharedVisualHostProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ
 *     ?NotifyFailure@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?NotifyFailure@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?StartActivity@CreateXamlHost@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@CreateXamlHostWindow@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@EnsureInitializedAsync@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Hide@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Pause@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Play@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@Show@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?StartActivity@Shutdown@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?StartActivity@StartXamlHostThreadProc@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@SyncState@SharedVisualHostProvider@@QEAAXXZ
 *     ?StartActivity@UpdateSize@SharedVisualHostProvider@@QEAAXMM@Z
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@EnsureInitializedAsync@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?Stop@StartXamlHostThreadProc@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?Stop@SyncState@SharedVisualHostProvider@@QEAAXIIPEAUHWND__@@I@Z
 *     ?Stop@UpdateSize@SharedVisualHostProvider@@QEAAX_N@Z
 *     ?StopActivity@CreateXamlHost@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@CreateXamlHostWindow@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@EnsureInitializedAsync@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Hide@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Pause@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Play@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Show@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@Shutdown@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@StartXamlHostThreadProc@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@SyncState@SharedVisualHostProvider@@MEAAXXZ
 *     ?StopActivity@UpdateSize@SharedVisualHostProvider@@MEAAXXZ
 *     ?XamlHostThreadShutdownRequested@SharedVisualHostProvider@@SAXXZ
 *     ?zInternalStart@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<SharedVisualHostProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( __std_init_once_begin_initialize(
         &`SharedVisualHostProvider::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`SharedVisualHostProvider::Instance'::`2'::wrapper;
    v9 = &qword_180990100;
    qword_180990100 = (__int64)&ShellScreenClippingLogging::`vftable';
    qword_180990118 = (__int64)&`SharedVisualHostProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
