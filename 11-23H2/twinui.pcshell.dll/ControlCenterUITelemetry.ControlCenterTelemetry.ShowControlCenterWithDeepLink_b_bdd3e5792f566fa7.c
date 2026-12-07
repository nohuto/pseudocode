/*
 * XREFs of ??$ShowControlCenterWithDeepLink@_NPEBGAEAEAEAEAEAEAEAEAEA_KAEA_KAEA_K@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEA_N$$QEAPEBGAEAE222AEA_K33@Z
 * Callers:
 *     ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@3333AEBU?$_tlgWrapperByVal@$07@@555@Z
 *     ?get@?$static_lazy@VControlCenterLogging@@@details@wil@@QEAAPEAVControlCenterLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall ControlCenterUITelemetry::ControlCenterTelemetry::ShowControlCenterWithDeepLink<bool,unsigned short const *,unsigned char &,unsigned char &,unsigned char &,unsigned char &,unsigned __int64 &,unsigned __int64 &,unsigned __int64 &>(
        char *a1,
        __int64 *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  bool v17; // zf
  bool v19; // [rsp+78h] [rbp-1h] BYREF
  bool v20; // [rsp+79h] [rbp+0h] BYREF
  bool v21; // [rsp+7Ah] [rbp+1h] BYREF
  bool v22; // [rsp+7Bh] [rbp+2h] BYREF
  char v23; // [rsp+7Ch] [rbp+3h] BYREF
  __int64 v24; // [rsp+80h] [rbp+7h] BYREF
  __int64 v25; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+90h] [rbp+17h] BYREF
  __int64 v27; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+A0h] [rbp+27h] BYREF

  v13 = wil::details::static_lazy<ControlCenterLogging>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_7497dc87b220aaed4d14ef0ec7d62e5e_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v13[1] > 5u )
  {
    LOBYTE(v13) = tlgKeywordOn(v13[1], 0x400000000000LL);
    if ( (_BYTE)v13 )
    {
      v24 = 0x1000000LL;
      v25 = *a9;
      v26 = *a8;
      v27 = *a7;
      v19 = *a6 != 0;
      v17 = *a5 == 0;
      v28 = *a2;
      v20 = !v17;
      v17 = *a4 == 0;
      v23 = *a1;
      v21 = !v17;
      v22 = *a3 != 0;
      LOBYTE(v13) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                      v16,
                      (unsigned __int8 *)dword_18084AB3B,
                      v14,
                      v15,
                      (__int64)&v23,
                      (const WCHAR **)&v28,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v27,
                      (__int64)&v26,
                      (__int64)&v25,
                      (__int64)&v24);
    }
  }
  return (char)v13;
}
