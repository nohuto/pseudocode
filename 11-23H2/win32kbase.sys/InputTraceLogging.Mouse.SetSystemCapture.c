/*
 * XREFs of ?SetSystemCapture@Mouse@InputTraceLogging@@SAXAEBVCInputDest@@@Z
 * Callers:
 *     ?Set@MouseOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4443AEBU?$_tlgWrapSz@D@@@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::SetSystemCapture(const struct CInputDest *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 WindowDetails; // rax
  __int128 v8; // xmm1
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // [rsp+60h] [rbp-19h] BYREF
  __int128 v12; // [rsp+68h] [rbp-11h] BYREF
  __int64 v13; // [rsp+78h] [rbp-1h] BYREF
  __int128 v14; // [rsp+80h] [rbp+7h]
  __int128 v15; // [rsp+90h] [rbp+17h]
  __int64 v16; // [rsp+A0h] [rbp+27h]
  _BYTE v17[40]; // [rsp+A8h] [rbp+2Fh] BYREF
  __int64 v18; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !InputTraceLogging::Enabled(0, a2, a3, a1) )
  {
    return;
  }
  v4 = *(_DWORD *)(v3 + 92);
  if ( v4 == 1 )
  {
    v5 = *(_QWORD *)(v3 + 80);
LABEL_4:
    v6 = 0LL;
    goto LABEL_5;
  }
  v5 = 0LL;
  if ( v4 != 2 )
  {
    goto LABEL_4;
  }
  v6 = *(_QWORD *)(v3 + 80);
LABEL_5:
  WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v17, v6, v5);
  v8 = *(_OWORD *)(WindowDetails + 16);
  v14 = *(_OWORD *)WindowDetails;
  v16 = *(_QWORD *)(WindowDetails + 32);
  v15 = v8;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    v12 = v14;
    LODWORD(v18) = HIDWORD(v16);
    LODWORD(v19) = v16;
    LODWORD(v20) = HIDWORD(v15);
    LODWORD(v11) = DWORD2(v15);
    v13 = v15;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      (unsigned __int8 *)dword_1C0255E03,
      v9,
      v10,
      (const WCHAR **)&v13,
      (__int64)&v11,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (const WCHAR **)&v12 + 1,
      (void **)&v12);
  }
}
