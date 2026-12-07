/*
 * XREFs of ??$QuietHoursFullScreenProcess@PEBGHAEA_NAEAPEBGAEAKAEAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX$$QEAPEBG$$QEAHAEA_NAEAPEBGAEAK4@Z
 * Callers:
 *     ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@344@Z
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall QuietHoursServiceTraceProvider::OnRudeWindowStateChange::QuietHoursFullScreenProcess<unsigned short const *,int,bool &,unsigned short const * &,unsigned long &,unsigned long &>(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3,
        _BYTE *a4,
        __int64 *a5,
        int *a6,
        int *a7)
{
  __int64 *v11; // rax
  __int64 v12; // r9
  __int64 v13; // r10
  const GUID *v14; // r8
  __int64 v15; // rcx
  int v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  __int64 v21; // [rsp+68h] [rbp-8h] BYREF
  __int64 v22; // [rsp+90h] [rbp+20h] BYREF

  v11 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
          a1,
          (void (__cdecl *)())_lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v11[1] > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn(v11[1], 0x200000000000LL);
    if ( (_BYTE)v11 )
    {
      v14 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      v17 = *a7;
      v18 = *a6;
      v15 = *a5;
      LOBYTE(v22) = *a4;
      LODWORD(v19) = *a3;
      v21 = *a2;
      v20 = v15;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v13,
                      (unsigned __int8 *)dword_1804BD52F,
                      v14,
                      v12,
                      (const WCHAR **)&v21,
                      (__int64)&v19,
                      (__int64)&v22,
                      (const WCHAR **)&v20,
                      (__int64)&v18,
                      (__int64)&v17);
    }
  }
  return (char)v11;
}
