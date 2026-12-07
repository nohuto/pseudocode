/*
 * XREFs of ?NdisTraceLoggingDeviceAdded@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_TRACEFORMAT_FAILURE_REASON@@PEBUNDIS_MINIPORT_CREATION_CONFIG@@JPEB_WE@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@4AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@3@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingDeviceAdded(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, unsigned __int8 a6)
{
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // r10
  __int64 v11; // r11
  void *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  void *v16; // r10
  void *v17; // rax
  int v18; // [rsp+60h] [rbp+7h] BYREF
  void *v19; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+70h] [rbp+17h] BYREF
  void *v21; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+80h] [rbp+27h] BYREF
  __int16 v23; // [rsp+88h] [rbp+2Fh]
  __int64 v24; // [rsp+90h] [rbp+37h] BYREF
  __int16 v25; // [rsp+98h] [rbp+3Fh]
  int v26; // [rsp+C8h] [rbp+6Fh] BYREF

  if ( a4 < 0 )
  {
    if ( (unsigned int)dword_1C00F4210 > 5 && tlgKeywordOn((__int64)&dword_1C00F4210, 0x400000000000LL) )
    {
      v26 = a6;
      v17 = &unk_1C00DA484;
      v22 = a3;
      if ( v16 )
      {
        v17 = v16;
      }
      v18 = a2;
      v21 = v17;
      v20 = *(_QWORD *)(a3 + 16);
      LODWORD(v19) = v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v13,
        byte_1C00DECF7,
        v14,
        v15,
        (__int64)&v19,
        (__int64)&v18,
        &v22,
        (__int64)&v20,
        &v21,
        (__int64)&v26);
    }
  }
  else if ( (unsigned int)dword_1C00F4210 > 5 && tlgKeywordOn((__int64)&dword_1C00F4210, 0x400000000000LL) )
  {
    v26 = a6;
    v12 = &unk_1C00DA484;
    if ( v10 )
    {
      v12 = v10;
    }
    v19 = v12;
    v20 = *(_QWORD *)(v11 + 1312);
    v21 = (void *)(v11 + 540);
    v22 = v11 + 10;
    v23 = *(_WORD *)(v11 + 8) & 0xFFFE;
    v24 = v11 + 598;
    v25 = *(_WORD *)(v11 + 596) & 0xFFFE;
    v18 = *(_DWORD *)(v11 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      65534LL,
      byte_1C00DED68,
      v8,
      v9,
      (__int64)&v18,
      &v24,
      &v22,
      (__int64 *)&v21,
      (__int64)&v20,
      &v19,
      (__int64)&v26);
  }
}
