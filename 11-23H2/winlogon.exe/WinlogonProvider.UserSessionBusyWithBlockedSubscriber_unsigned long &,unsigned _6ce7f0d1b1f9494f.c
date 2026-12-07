/*
 * XREFs of ??$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAIAEAY0BAE@GAEAH0@Z
 * Callers:
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@33AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 */

char __fastcall WinlogonProvider::UserSessionBusyWithBlockedSubscriber<unsigned long &,unsigned int &,unsigned short (&)[260],int &,unsigned long &>(
        int *a1,
        int *a2,
        __int64 a3,
        int *a4,
        int *a5)
{
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // ecx
  int v15; // [rsp+58h] [rbp+Fh] BYREF
  int v16; // [rsp+5Ch] [rbp+13h] BYREF
  int v17; // [rsp+60h] [rbp+17h] BYREF
  int v18; // [rsp+64h] [rbp+1Bh] BYREF
  __int64 v19; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+70h] [rbp+27h] BYREF
  GUID v21; // [rsp+78h] [rbp+2Fh] BYREF

  WLGetTSActivityId(&v21);
  v10 = wil::details::static_lazy<WinlogonProvider>::get(
          v9,
          _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v10[1] > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn(v10[1], 0x200000000000LL);
    if ( (_BYTE)v10 )
    {
      v19 = 0x1000000LL;
      v20 = a3;
      v13 = *a5;
      v16 = *a4;
      v17 = *a2;
      v18 = *a1;
      v15 = v13;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v12,
                      (unsigned __int8 *)dword_1400C57E5,
                      &v21,
                      v11,
                      (__int64)&v18,
                      (__int64)&v17,
                      (const BYTE **)&v20,
                      (__int64)&v16,
                      (__int64)&v15,
                      (__int64)&v19);
    }
  }
  return (char)v10;
}
