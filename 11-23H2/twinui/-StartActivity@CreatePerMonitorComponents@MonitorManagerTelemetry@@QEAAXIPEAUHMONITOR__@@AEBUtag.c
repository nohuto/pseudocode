/*
 * XREFs of ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QEAAXIPEAUHMONITOR__@@AEBUtagRECT@@_N@Z @ 0x180081880
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z @ 0x180021920 (-CreatePerMonitorComponents@CImmersiveMonitor@@EEAAJ_N@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C558 (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z @ 0x18003C638 (-get@-$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FFC0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800819A8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@U-$_tlgWrapperByVal.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A57A0 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 */

void __fastcall MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
        MonitorManagerTelemetry::CreatePerMonitorComponents *this,
        int a2,
        HMONITOR a3,
        const struct tagRECT *a4,
        bool a5)
{
  __int64 v9; // rcx
  _DWORD *v10; // rdi
  int v11; // eax
  LONG bottom; // [rsp+78h] [rbp+Fh] BYREF
  LONG top; // [rsp+7Ch] [rbp+13h] BYREF
  LONG v14; // [rsp+80h] [rbp+17h] BYREF
  LONG left; // [rsp+84h] [rbp+1Bh] BYREF
  int v16; // [rsp+88h] [rbp+1Fh] BYREF
  DWORD CurrentThreadId; // [rsp+8Ch] [rbp+23h] BYREF
  HMONITOR v18; // [rsp+90h] [rbp+27h] BYREF
  __int64 v19; // [rsp+98h] [rbp+2Fh] BYREF
  bool v20; // [rsp+C8h] [rbp+5Fh] BYREF

  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v10 = (_DWORD *)wil::details::static_lazy<MonitorManagerLogging>::get(
                    v9,
                    (void (__cdecl *)())_lambda_20f2a82e85f233a886e7ba6ba9664aba_::_lambda_invoker_cdecl_)[1];
  if ( *v10 > 5u )
  {
    v20 = a5;
    bottom = a4->bottom;
    top = a4->top;
    v14 = top;
    left = a4->left;
    v18 = a3;
    v16 = a2;
    v19 = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    v11 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (_DWORD)v10,
      (unsigned int)&unk_1804B8DE7,
      *((_QWORD *)this + 6) + 8,
      v11,
      (__int64)&v19,
      (__int64)&CurrentThreadId,
      (__int64)&v16,
      (__int64)&v18,
      (__int64)&left,
      (__int64)&v14,
      (__int64)&top,
      (__int64)&bottom,
      (__int64)&v20);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((MonitorManagerTelemetry::CreatePerMonitorComponents *)((char *)this + 8));
}
