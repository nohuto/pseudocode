/*
 * XREFs of ?ScanSysQueue@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagMSG@@PEBUtagTHREADINFO@@_N@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@43334444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U1@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@433344444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@434444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U1@U3@U3@U1@U1@U1@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@3553335555@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U1@U1@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@344333444@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     _tlgKeywordOn
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::Delivery::ScanSysQueue(
        const struct tagQMSG *a1,
        const struct tagMSG *a2,
        const struct tagTHREADINFO *a3,
        unsigned __int8 a4)
{
  UINT message; // ebx
  int v6; // r15d
  __int64 v8; // rdx
  int v9; // ecx
  __int16 v10; // si
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // r11
  unsigned int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 *v17; // r11
  unsigned int v18; // ecx
  int v19; // edx
  __int64 v20; // r8
  __int64 *v21; // r11
  unsigned int v22; // ecx
  __int64 v23; // r9
  int v25; // edx
  __int64 v26; // r8
  __int64 *v27; // r11
  unsigned int v28; // ecx
  __int64 v29; // r9
  int v31; // edx
  __int64 v32; // r8
  UINT v33; // r10d
  __int64 *v34; // r11
  __int64 v35; // r9
  int v36; // eax
  UINT v37; // [rsp+98h] [rbp-9h] BYREF
  int v38; // [rsp+9Ch] [rbp-5h] BYREF
  int v39; // [rsp+A0h] [rbp-1h] BYREF
  int v40; // [rsp+A4h] [rbp+3h] BYREF
  __int64 v41; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+Fh] BYREF
  UINT v43; // [rsp+B8h] [rbp+17h] BYREF
  int v44; // [rsp+BCh] [rbp+1Bh] BYREF
  __int64 v45; // [rsp+C0h] [rbp+1Fh] BYREF
  __int64 v46; // [rsp+C8h] [rbp+27h] BYREF
  __int64 v47; // [rsp+D0h] [rbp+2Fh] BYREF
  __int64 v48; // [rsp+D8h] [rbp+37h] BYREF
  __int64 v49; // [rsp+E0h] [rbp+3Fh] BYREF
  int v50; // [rsp+110h] [rbp+6Fh] BYREF

  message = a2->message;
  v6 = a4;
  if ( IsPointerInputMessage(message) )
  {
    v10 = *(_WORD *)(v8 + 16);
    if ( v10 == 1 )
    {
      if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
      {
        v14 = *((_DWORD *)a3 + 320);
        v43 = v6;
        v50 = v12 & (v14 >> 29);
        v37 = *((unsigned __int16 *)v13 + 9);
        v38 = *((_DWORD *)v13 + 8);
        v41 = v13[3];
        v49 = v13[2];
        v45 = *v13;
        v46 = *((_QWORD *)a3 + 55);
        v42 = *((_QWORD *)a1 + 17);
        v44 = v12 & (v14 >> 13);
        v39 = message;
        v40 = message;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035F0A0,
          byte_1C031FB73,
          v11,
          v12,
          (__int64)&v42,
          (__int64)&v46,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v45,
          (__int64)&v49,
          (__int64)&v41,
          (__int64)&v38,
          (__int64)&v37,
          (__int64)&v44,
          (__int64)&v43,
          (__int64)&v50);
      }
    }
    else if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
    {
      v18 = *((_DWORD *)a3 + 320);
      v39 = v6;
      v40 = v16 & (v18 >> 29);
      v37 = *((_DWORD *)v17 + 8);
      v42 = v17[3];
      v46 = v17[2];
      v45 = *v17;
      v49 = *((_QWORD *)a3 + 55);
      LODWORD(v41) = *((unsigned __int16 *)v17 + 9);
      v47 = *((_QWORD *)a1 + 5);
      v48 = *((_QWORD *)a1 + 17);
      v38 = v16 & (v18 >> 13);
      v44 = message;
      v43 = message;
      LOWORD(v50) = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035F0A0,
        byte_1C031FC3F,
        v15,
        v16,
        (__int64)&v48,
        (__int64)&v50,
        (__int64)&v47,
        (__int64)&v41,
        (__int64)&v49,
        (__int64)&v43,
        (__int64)&v44,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v42,
        (__int64)&v37,
        (__int64)&v38,
        (__int64)&v39,
        (__int64)&v40);
    }
  }
  else if ( InputTraceLogging::IsMouseInputMessage(v9) )
  {
    if ( (unsigned int)dword_1C035F0A0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
      {
        v22 = *((_DWORD *)a3 + 320);
        v23 = (unsigned int)(v19 - 15);
        LODWORD(v41) = v6;
        v50 = v23 & (v22 >> 29);
        v39 = *((_DWORD *)v21 + 8);
        v48 = v21[3];
        v47 = v21[2];
        v42 = *v21;
        v46 = *((_QWORD *)a3 + 55);
        v45 = *((_QWORD *)a1 + 17);
        v40 = v23 & (v22 >> 13);
        v38 = message;
        v37 = message;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035F0A0,
          byte_1C031FD28,
          v20,
          v23,
          (__int64)&v45,
          (__int64)&v46,
          (__int64)&v37,
          (__int64)&v38,
          (__int64)&v42,
          (__int64)&v47,
          (__int64)&v48,
          (__int64)&v39,
          (__int64)&v40,
          (__int64)&v41,
          (__int64)&v50);
      }
    }
  }
  else if ( message - 256 <= 9 )
  {
    if ( (unsigned int)dword_1C035F0A0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
      {
        v28 = *((_DWORD *)a3 + 320);
        v29 = (unsigned int)(v25 - 15);
        LODWORD(v41) = v6;
        v50 = v29 & (v28 >> 29);
        v39 = *((_DWORD *)v27 + 8);
        v48 = *v27;
        v47 = *((_QWORD *)a3 + 55);
        v42 = *((_QWORD *)a1 + 17);
        v40 = v29 & (v28 >> 13);
        v38 = message;
        v37 = message;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035F0A0,
          byte_1C031FDE8,
          v26,
          v29,
          (__int64)&v42,
          (__int64)&v47,
          (__int64)&v37,
          (__int64)&v38,
          (__int64)&v48,
          (__int64)&v39,
          (__int64)&v40,
          (__int64)&v41,
          (__int64)&v50);
      }
    }
  }
  else if ( (unsigned int)dword_1C035F0A0 > 4 && message == 255 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
    {
      v35 = (unsigned int)(v31 - 15);
      v36 = v35 & (*((_DWORD *)a3 + 320) >> 29);
      v47 = v34[2];
      v50 = v36;
      v40 = *((_DWORD *)v34 + 8);
      LOBYTE(v33) = (_BYTE)v47 == (unsigned __int8)(v31 - 15);
      v48 = v34[3];
      v42 = *v34;
      v46 = *((_QWORD *)a3 + 55);
      v45 = *((_QWORD *)a1 + 17);
      LODWORD(v41) = v6;
      v39 = 255;
      v38 = 255;
      v37 = v33;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035F0A0,
        byte_1C031FE9B,
        v32,
        v35,
        (__int64)&v45,
        (__int64)&v37,
        (__int64)&v46,
        (__int64)&v38,
        (__int64)&v39,
        (__int64)&v42,
        (__int64)&v47,
        (__int64)&v48,
        (__int64)&v40,
        (__int64)&v41,
        (__int64)&v50);
    }
  }
}
