/*
 * XREFs of ??$CaptureInputDesktopForLockScreenResult@AEAW40@AEAK@WinlogonProvider@@SAXAEAW4CaptureInputDesktopForLockScreenResult@@AEAK@Z @ 0x140007798
 * Callers:
 *     _lambda_98887b0312f75a4da1aee871a7ce0ce4_::operator() @ 0x1400536B0 (_lambda_98887b0312f75a4da1aee871a7ce0ce4_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140007850 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWrite.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x140045F94 (WLGetTSActivityId.c)
 */

__int64 __fastcall WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult &,unsigned long &>(
        _BYTE *a1,
        int *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *v6; // rcx
  int v7; // ecx
  int v8; // r9d
  _BYTE v9[4]; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+44h] [rbp-34h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-28h] BYREF

  WLGetTSActivityId(v12);
  result = wil::details::static_lazy<WinlogonProvider>::get(
             v4,
             _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v6 = *(_DWORD **)(result + 8);
  if ( *v6 > 5u )
  {
    result = tlgKeywordOn(v6, 0x400000000000LL);
    if ( (_BYTE)result )
    {
      v10 = *a2;
      v9[0] = *a1;
      v11 = 0x1000000LL;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
               v7,
               (unsigned int)&unk_1400C55A2,
               (unsigned int)v12,
               v8,
               (__int64)v9,
               (__int64)&v10,
               (__int64)&v11);
    }
  }
  return result;
}
