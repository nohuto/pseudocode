/*
 * XREFs of ?get@?$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QEAAPEAVInkWorkspaceHostedAppsManagerLogging@@P6AXXZ@Z @ 0x1802F06AC
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$04@@IEAA@XZ @ 0x1802EF3F0 (--1-$_TlgActivityBase@V-$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_P.c)
 *     ?NotifyFailure@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802EF8F0 (-NotifyFailure@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflect.c)
 *     ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x1802EFD5C (-StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAX.c)
 *     ?StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x1802EFE00 (-StartActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802EFEA4 (-Stop@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ @ 0x1802EFF90 (-StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXX.c)
 *     ?StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ @ 0x1802F01D0 (-StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802F084C (-zInternalStart@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflec.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QEAA@XZ @ 0x180091D04 (--1Completer@-$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009A9C8 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<InkWorkspaceHostedAppsManagerLogging>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(
         &`InkWorkspaceHostedAppsManagerLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`InkWorkspaceHostedAppsManagerLogging::Instance'::`2'::wrapper;
    v9 = &qword_180553908;
    qword_180553908 = (__int64)&InkWorkspaceHostedAppsManagerLogging::`vftable';
    qword_180553920 = (__int64)&`InkWorkspaceHostedAppsManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<InkWorkspaceHostedAppsManagerLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
