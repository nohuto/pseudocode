/*
 * XREFs of ??$CaptureInputDesktopForLockScreenResult@AEAW40@AEAK@WinlogonProvider@@SAXAEAW4CaptureInputDesktopForLockScreenResult@@AEAK@Z
 * Callers:
 *     _lambda_98887b0312f75a4da1aee871a7ce0ce4_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 */

char __fastcall WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult &,unsigned long &>(
        _BYTE *a1,
        int *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  _BYTE v10[4]; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+44h] [rbp-34h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h] BYREF
  GUID v13; // [rsp+50h] [rbp-28h] BYREF

  WLGetTSActivityId(&v13);
  v5 = wil::details::static_lazy<WinlogonProvider>::get(
         v4,
         _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v11 = *a2;
      v10[0] = *a1;
      v12 = 0x1000000LL;
      LOBYTE(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v7,
                     (unsigned __int8 *)&unk_1400C65F2,
                     &v13,
                     v8,
                     (__int64)v10,
                     (__int64)&v11,
                     (__int64)&v12);
    }
  }
  return (char)v5;
}
