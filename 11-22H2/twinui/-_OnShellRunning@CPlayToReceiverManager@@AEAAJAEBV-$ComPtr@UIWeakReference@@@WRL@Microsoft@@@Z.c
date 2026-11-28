/*
 * XREFs of ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800C1A0C
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800513AC (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     wistd::__function::__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_::operator() @ 0x1800C18F0 (wistd--__function--__func__lambda_80ec8c40286ee82205e16a8d0ef0c51c__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x180039898 (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039A48 (--0-$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x180041928 (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z.c)
 *     ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ @ 0x180041A7C (-StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x180043200 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x180051778 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6e66bf5523a9b2383bff34dfa455f27d___ @ 0x1800C178C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_6e66bf5523a9b2383bff34dfa455f27d___.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Resolve@UIPlayToReceiverRegKeyChangeNotify@@@IWeakReference@@QEAAJPEAPEAUIPlayToReceiverRegKeyChangeNotify@@@Z @ 0x1803479BC (--$Resolve@UIPlayToReceiverRegKeyChangeNotify@@@IWeakReference@@QEAAJPEAPEAUIPlayToReceiverRegKe.c)
 */

__int64 __fastcall CPlayToReceiverManager::_OnShellRunning(CPlayToReceiverManager *this, __int64 *a2)
{
  char v4; // r14
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // r8
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v17[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v4 = 0;
  v5 = 0;
  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &PlayToReceiverManagerTelemetry::OnShellRunningActivity::`vftable';
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::StartActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v17);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 18, 1, 0)
    || (v4 = 1,
        PlayToReceiverManagerTelemetry::TraceLoggingInfo("Delay run castsvr."),
        v16 = *a2,
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16),
        v5 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6e66bf5523a9b2383bff34dfa455f27d___(
               v7,
               v6,
               v8,
               &v16),
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16),
        v5 >= 0) )
  {
LABEL_10:
    PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
      (PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v17,
      v4,
      v5);
    v11 = 0;
    goto LABEL_11;
  }
  v9 = *a2;
  v15 = 0LL;
  if ( (int)IWeakReference::Resolve<IPlayToReceiverRegKeyChangeNotify>(v9, &v15) < 0
    || !v15
    || (v10 = CPlayToReceiverManager::_Run(this), v11 = v10, v10 >= 0) )
  {
    v13 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x136,
    (int)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
    (const char *)(unsigned int)v10);
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_11:
  PlayToReceiverManagerTelemetry::OnShellRunningActivity::~OnShellRunningActivity((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)v17);
  return v11;
}
