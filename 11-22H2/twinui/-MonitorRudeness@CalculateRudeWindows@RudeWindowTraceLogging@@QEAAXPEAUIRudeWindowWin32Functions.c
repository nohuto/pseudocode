/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x180356060
 * Callers:
 *     _lambda_17b61519c8101e5313d6a0dea307c911_::operator() @ 0x180115CF4 (_lambda_17b61519c8101e5313d6a0dea307c911_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18003C4A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapSz@G@@U4@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapSz@G@@633@Z @ 0x180355134 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U3@.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        char a4,
        HWND a5,
        HWND a6)
{
  __int64 v10; // rcx
  _DWORD *v11; // rsi
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // [rsp+80h] [rbp-80h] BYREF
  int v16; // [rsp+84h] [rbp-7Ch] BYREF
  int v17; // [rsp+88h] [rbp-78h] BYREF
  LONG bottom; // [rsp+8Ch] [rbp-74h] BYREF
  LONG right; // [rsp+90h] [rbp-70h] BYREF
  LONG top; // [rsp+94h] [rbp-6Ch] BYREF
  LONG left; // [rsp+98h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v26[528]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v27[528]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset_0(v27, 0, 0x208uLL);
  memset_0(v26, 0, 0x208uLL);
  if ( a6 )
  {
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, _BYTE *, __int64))(*(_QWORD *)a2 + 120LL))(
      a2,
      a6,
      v27,
      260LL);
    (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, _BYTE *, __int64))(*(_QWORD *)a2 + 128LL))(
      a2,
      a6,
      v26,
      260LL);
  }
  v11 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                    v10,
                    _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v11 > 5u )
  {
    v16 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 160LL))(a2, a6);
    v12 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, a6);
    v13 = *((_QWORD *)this + 6);
    v17 = v12;
    v24 = (__int64)a6;
    v22 = (__int64)v26;
    v15 = a4;
    v23 = (__int64)v27;
    v25 = (__int64)a5;
    bottom = a3->bottom;
    right = a3->right;
    top = a3->top;
    left = a3->left;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v11,
      (unsigned __int8 *)dword_1804BF4FC,
      (const GUID *)(v13 + 8),
      v14,
      (__int64)&left,
      (__int64)&top,
      (__int64)&right,
      (__int64)&bottom,
      (__int64)&v15,
      (__int64)&v25,
      (__int64)&v24,
      (const WCHAR **)&v23,
      (const WCHAR **)&v22,
      (__int64)&v17,
      (__int64)&v16);
  }
}
