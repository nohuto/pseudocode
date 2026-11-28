/*
 * XREFs of ??$CaptureInputDesktopForLockScreenResult@AEAW40@AEAK@WinlogonProvider@@SAXAEAW4CaptureInputDesktopForLockScreenResult@@AEAK@Z @ 0x140009254
 * Callers:
 *     _lambda_f70e1586d0b09ab7e55d97561d3048e1_::operator() @ 0x14003FB6C (_lambda_f70e1586d0b09ab7e55d97561d3048e1_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1400092E0 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWrite.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 */

__int64 __fastcall WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult &,unsigned long &>(
        char *a1,
        int *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rcx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  result = wil::details::static_lazy<WinlogonProvider>::get(
             a1,
             _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(result + 8);
  if ( *v5 > 5u )
  {
    result = tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)result )
    {
      v11 = *a2;
      v10 = *a1;
      v9[0] = 0x1000000LL;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
               v6,
               (unsigned int)&unk_1400AE7F5,
               v7,
               v8,
               (__int64)&v10,
               (__int64)&v11,
               (__int64)v9);
    }
  }
  return result;
}
