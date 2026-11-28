/*
 * XREFs of ?InputHostShowing_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1802B5EB0
 * Callers:
 *     ??$InputHostShowing@AEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@AEAU2@AEAU2@@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@11@Z @ 0x1802B4EAC (--$InputHostShowing@AEAPEAUHWND__@@AEAUtagRECT@@AEAW4IHM_DISPLAY_MODE@@AEAU2@AEAU2@@KeyboardOccl.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444444444444@Z @ 0x1802ABB38 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1802B7D98 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 */

int __fastcall KeyboardOcclusionMitigationTelemetry::InputHostShowing_(
        __int64 a1,
        __int64 a2,
        int *a3,
        int a4,
        int *a5,
        int *a6)
{
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  _DWORD *v12; // r10
  int v14; // [rsp+98h] [rbp+7h] BYREF
  int v15; // [rsp+9Ch] [rbp+Bh] BYREF
  int v16; // [rsp+A0h] [rbp+Fh] BYREF
  int v17; // [rsp+A4h] [rbp+13h] BYREF
  int v18; // [rsp+A8h] [rbp+17h] BYREF
  int v19; // [rsp+ACh] [rbp+1Bh] BYREF
  int v20; // [rsp+B0h] [rbp+1Fh] BYREF
  int v21; // [rsp+B4h] [rbp+23h] BYREF
  int v22; // [rsp+B8h] [rbp+27h] BYREF
  int v23; // [rsp+BCh] [rbp+2Bh] BYREF
  int v24; // [rsp+C0h] [rbp+2Fh] BYREF
  int v25; // [rsp+C4h] [rbp+33h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+37h] BYREF
  __int64 v27; // [rsp+E8h] [rbp+57h] BYREF

  v27 = a1;
  v9 = wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
         a1,
         _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_);
  v12 = *(_DWORD **)(v9 + 8);
  if ( *v12 > 5u )
  {
    v21 = a4;
    v26 = a2;
    LODWORD(v27) = a6[3];
    v14 = a6[2];
    v15 = a6[1];
    v16 = *a6;
    v17 = a5[3];
    v18 = a5[2];
    v19 = a5[1];
    v20 = *a5;
    v22 = a3[3];
    v23 = a3[2];
    v24 = a3[1];
    v25 = *a3;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v12,
                    byte_1804B7763,
                    v10,
                    v11,
                    (__int64)&v26,
                    (__int64)&v25,
                    (__int64)&v24,
                    (__int64)&v23,
                    (__int64)&v22,
                    (__int64)&v21,
                    (__int64)&v20,
                    (__int64)&v19,
                    (__int64)&v18,
                    (__int64)&v17,
                    (__int64)&v16,
                    (__int64)&v15,
                    (__int64)&v14,
                    (__int64)&v27);
  }
  return v9;
}
