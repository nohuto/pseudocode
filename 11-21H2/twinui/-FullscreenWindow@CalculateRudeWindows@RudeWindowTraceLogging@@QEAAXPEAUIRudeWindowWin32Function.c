/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800A6164
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180052500 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180046398 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@55555@Z @ 0x1800A6358 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@@-.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rsi
  int v9; // eax
  __int64 v10; // r8
  int v11; // [rsp+70h] [rbp-90h] BYREF
  int v12; // [rsp+74h] [rbp-8Ch] BYREF
  int v13; // [rsp+78h] [rbp-88h] BYREF
  int v14; // [rsp+7Ch] [rbp-84h] BYREF
  int v15; // [rsp+80h] [rbp-80h] BYREF
  int v16; // [rsp+84h] [rbp-7Ch] BYREF
  _BYTE *v17; // [rsp+88h] [rbp-78h] BYREF
  __int64 v18; // [rsp+90h] [rbp-70h] BYREF
  __int64 v19; // [rsp+98h] [rbp-68h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v21[528]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v22[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  memset_0(v22, 0, 0x208uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, __int64, _BYTE *, __int64))(*(_QWORD *)a2 + 120LL))(
    a2,
    a3,
    v22,
    260LL);
  memset_0(v21, 0, 0x208uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, __int64, _BYTE *, __int64))(*(_QWORD *)a2 + 128LL))(
    a2,
    a3,
    v21,
    260LL);
  v6 = *(_QWORD *)a2;
  v20 = 0LL;
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, __int64, __int128 *))(v6 + 96))(a2, a3, &v20);
  v8 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   v7,
                   _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v8 > 5u )
  {
    v11 = HIDWORD(v20);
    v12 = DWORD2(v20);
    v13 = DWORD1(v20);
    v14 = v20;
    v15 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, __int64))(*(_QWORD *)a2 + 160LL))(a2, a3);
    v9 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, __int64))(*(_QWORD *)a2 + 152LL))(a2, a3);
    v10 = *((_QWORD *)this + 6);
    v16 = v9;
    v19 = a3;
    v17 = v21;
    v18 = (__int64)v22;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v8,
      (int)&dword_1804C30D2,
      v10 + 8,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11);
  }
}
