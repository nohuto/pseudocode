/*
 * XREFs of ?CallDefaultInputHandler@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@@Z
 * Callers:
 *     xxxClientCallDefaultInputHandler
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@5544@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@443@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4433@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     _tlgKeywordOn
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::Delivery::CallDefaultInputHandler(const struct tagMSG *a1, __int64 a2, __int64 a3)
{
  int v3; // ecx
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r10d
  __int16 v11; // r11
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r10d
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int64 v18; // [rsp+78h] [rbp-8h] BYREF
  int v19; // [rsp+90h] [rbp+10h] BYREF
  int v20; // [rsp+98h] [rbp+18h] BYREF
  int v21; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+28h] BYREF

  if ( IsPointerInputMessage(a1->message, a2, a3, a1) )
  {
    if ( *(_WORD *)(v4 + 16) == 1 )
    {
      if ( (unsigned int)dword_1C035F0A0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
        {
          v19 = *(unsigned __int16 *)(v6 + 18);
          v20 = *(_DWORD *)(v6 + 32);
          v15 = *(_QWORD *)(v6 + 24);
          v16 = *(_QWORD *)(v6 + 16);
          v17 = *(_QWORD *)v6;
          v21 = v7;
          LODWORD(v22) = v7;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C035F0A0,
            byte_1C0322845,
            v5,
            v6,
            (__int64)&v22,
            (__int64)&v21,
            (__int64)&v17,
            (__int64)&v16,
            (__int64)&v15,
            (__int64)&v20,
            (__int64)&v19);
        }
      }
    }
    else if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
    {
      v20 = *(unsigned __int16 *)(v9 + 18);
      v21 = *(_DWORD *)(v9 + 32);
      v17 = *(_QWORD *)(v9 + 24);
      v16 = *(_QWORD *)(v9 + 16);
      v18 = *(_QWORD *)v9;
      LODWORD(v22) = v10;
      LODWORD(v15) = v10;
      LOWORD(v19) = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035F0A0,
        byte_1C0322961,
        v8,
        v9,
        (__int64)&v19,
        (__int64)&v15,
        (__int64)&v22,
        (__int64)&v18,
        (__int64)&v16,
        (__int64)&v17,
        (__int64)&v21,
        (__int64)&v20);
    }
  }
  else if ( InputTraceLogging::IsMouseInputMessage(v3)
         && (unsigned int)dword_1C035F0A0 > 4
         && tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
  {
    v19 = *(_DWORD *)(v13 + 32);
    v22 = *(_QWORD *)(v13 + 24);
    v18 = *(_QWORD *)(v13 + 16);
    v17 = *(_QWORD *)v13;
    v20 = v14;
    v21 = v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C035F0A0,
      byte_1C03228D9,
      v12,
      v13,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v17,
      (__int64)&v18,
      (__int64)&v22,
      (__int64)&v19);
  }
}
