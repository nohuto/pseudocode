/*
 * XREFs of ?PostInputMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 * Callers:
 *     PostInputMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U3@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@535@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@34@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     _tlgKeywordOn
 *     IsPointerInputClientMessage
 */

void __fastcall InputTraceLogging::Delivery::PostInputMessage(const struct tagQMSG *a1, const struct tagQ *a2)
{
  unsigned int v2; // r9d
  int v3; // ecx
  int v4; // r9d
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  bool v9; // cf
  unsigned __int8 *v11; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // [rsp+60h] [rbp+27h] BYREF
  __int64 v22; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+70h] [rbp+37h] BYREF
  __int64 v24; // [rsp+78h] [rbp+3Fh] BYREF
  __int64 v25; // [rsp+80h] [rbp+47h] BYREF
  int v26; // [rsp+A0h] [rbp+67h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+77h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+7Fh] BYREF

  v2 = *((_DWORD *)a1 + 6);
  if ( v2 - 577 <= 3 || IsPointerInputClientMessage(v2) )
  {
    if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
    {
      v9 = __CFSHR__(*(_DWORD *)(v19 + 100), 6);
      LODWORD(v28) = v18;
      v24 = v20;
      LODWORD(v27) = -v9;
      v22 = *(_QWORD *)(v19 + 16);
      LODWORD(v21) = *(unsigned __int16 *)(v19 + 34);
      v23 = *(_QWORD *)(v19 + 40);
      LOWORD(v26) = *(_WORD *)(v19 + 32);
      v25 = *(_QWORD *)(v19 + 136);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035F0A0,
        byte_1C0320132,
        v17,
        v18,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v26,
        (__int64)&v23,
        (__int64)&v21,
        (__int64)&v28,
        (__int64)&v22,
        (__int64)&v27);
    }
  }
  else
  {
    if ( !InputTraceLogging::IsMouseInputMessage(v3) )
    {
      if ( (unsigned int)(v4 - 256) <= 9 )
      {
        if ( (unsigned int)dword_1C035F0A0 <= 4 )
        {
          return;
        }
        if ( !tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
        {
          return;
        }
        v11 = (unsigned __int8 *)&unk_1C0320221;
      }
      else
      {
        if ( (unsigned int)dword_1C035F0A0 <= 4 )
        {
          return;
        }
        if ( v4 != 255 )
        {
          return;
        }
        if ( !tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
        {
          return;
        }
        v11 = (unsigned __int8 *)&unk_1C032027C;
      }
      v27 = *(_QWORD *)(v15 + 16);
      v22 = *(_QWORD *)(v15 + 136);
      v28 = v16;
      v26 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1C035F0A0,
        v11,
        v13,
        v14,
        (__int64)&v22,
        (__int64)&v28,
        (__int64)&v26,
        (__int64)&v27);
      return;
    }
    if ( (unsigned int)dword_1C035F0A0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
      {
        v9 = __CFSHR__(*(_DWORD *)(v7 + 100), 6);
        LODWORD(v27) = v6;
        v21 = v8;
        v26 = -v9;
        v28 = *(_QWORD *)(v7 + 16);
        v22 = *(_QWORD *)(v7 + 136);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035F0A0,
          byte_1C03201BE,
          v5,
          v6,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v27,
          (__int64)&v28,
          (__int64)&v26);
      }
    }
  }
}
