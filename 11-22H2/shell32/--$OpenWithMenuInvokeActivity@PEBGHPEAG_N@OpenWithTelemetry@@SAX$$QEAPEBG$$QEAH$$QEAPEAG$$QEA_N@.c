/*
 * XREFs of ??$OpenWithMenuInvokeActivity@PEBGHPEAG_N@OpenWithTelemetry@@SAX$$QEAPEBG$$QEAH$$QEAPEAG$$QEA_N@Z @ 0x1802FC0A8
 * Callers:
 *     ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180110190 (-OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313890 (-_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1800D2F50 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1802FC224 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByV.c)
 */

char __fastcall OpenWithTelemetry::OpenWithMenuInvokeActivity<unsigned short const *,int,unsigned short *,bool>(
        __int64 *a1,
        int *a2,
        __int64 *a3,
        char *a4)
{
  __int64 *v8; // rax
  _DWORD *v9; // rcx
  int v10; // ecx
  char v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+54h] [rbp-24h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp-18h] BYREF
  __int64 v16; // [rsp+68h] [rbp-10h] BYREF

  v8 = wil::details::static_lazy<OpenWithLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v12 = *a4;
      v15 = *a3;
      v13 = *a2;
      v16 = *a1;
      v14 = 0x1000000LL;
      LOBYTE(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v10,
                     (int)&dword_18075428D,
                     (__int64)&v16,
                     (__int64)&v13,
                     (__int64)&v15,
                     (__int64)&v12,
                     (__int64)&v14);
    }
  }
  return (char)v8;
}
