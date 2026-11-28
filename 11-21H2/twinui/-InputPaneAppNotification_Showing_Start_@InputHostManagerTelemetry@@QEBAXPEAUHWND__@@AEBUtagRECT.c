/*
 * XREFs of ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180294D58
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800A4184 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VInputHostManagerLogging@@@details@wil@@QEAAPEAVInputHostManagerLogging@@P6AXXZ@Z @ 0x1800A4E6C (-get@-$static_lazy@VInputHostManagerLogging@@@details@wil@@QEAAPEAVInputHostManagerLogging@@P6AX.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1802947AC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 */

void __fastcall InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(
        InputHostManagerTelemetry *this,
        HWND a2,
        const struct tagRECT *a3)
{
  _DWORD *v5; // rcx
  LONG top; // [rsp+50h] [rbp-18h] BYREF
  LONG left; // [rsp+54h] [rbp-14h] BYREF
  HWND v8[2]; // [rsp+58h] [rbp-10h] BYREF
  InputHostManagerTelemetry *v9; // [rsp+70h] [rbp+8h] BYREF
  LONG right; // [rsp+88h] [rbp+20h] BYREF

  v9 = this;
  v5 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<InputHostManagerLogging>::get(
                               (__int64)this,
                               _lambda_5d5ce01477171e7ec2fca8ebb4c93934_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v5 > 5u )
  {
    LODWORD(v9) = a3->bottom;
    right = a3->right;
    top = a3->top;
    left = a3->left;
    v8[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      byte_1804B1E06,
      0LL,
      0LL,
      (__int64)v8,
      (__int64)&left,
      (__int64)&top,
      (__int64)&right,
      (__int64)&v9);
  }
}
