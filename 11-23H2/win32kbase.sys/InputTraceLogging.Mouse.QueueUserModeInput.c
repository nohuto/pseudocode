/*
 * XREFs of ?QueueUserModeInput@Mouse@InputTraceLogging@@SAX_KAEBVCInputDest@@@Z
 * Callers:
 *     ?AddInputToList@BufferedMouseInputList@CMouseProcessor@@QEAA_NAEBVCMouseEvent@2@AEAVCInputDest@@AEBUInputDeliveryContext@2@PEA_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5554AEBU?$_tlgWrapSz@D@@@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::QueueUserModeInput(__int64 a1, const struct CInputDest *a2, __int64 a3)
{
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 WindowDetails; // rax
  __int128 v9; // xmm1
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+60h] [rbp-29h] BYREF
  int v13; // [rsp+64h] [rbp-25h] BYREF
  __int128 v14; // [rsp+68h] [rbp-21h] BYREF
  __int64 v15; // [rsp+78h] [rbp-11h] BYREF
  __int64 v16; // [rsp+80h] [rbp-9h] BYREF
  __int128 v17; // [rsp+88h] [rbp-1h]
  __int128 v18; // [rsp+98h] [rbp+Fh]
  __int64 v19; // [rsp+A8h] [rbp+1Fh]
  _BYTE v20[48]; // [rsp+B0h] [rbp+27h] BYREF
  __int64 v21; // [rsp+100h] [rbp+77h] BYREF
  __int64 v22; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !InputTraceLogging::Enabled(0, a2, a3, a2) )
  {
    return;
  }
  v5 = *(_DWORD *)(v4 + 92);
  if ( v5 == 1 )
  {
    v6 = *(_QWORD *)(v4 + 80);
LABEL_4:
    v7 = 0LL;
    goto LABEL_5;
  }
  v6 = 0LL;
  if ( v5 != 2 )
  {
    goto LABEL_4;
  }
  v7 = *(_QWORD *)(v4 + 80);
LABEL_5:
  WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v20, v7, v6);
  v9 = *(_OWORD *)(WindowDetails + 16);
  v17 = *(_OWORD *)WindowDetails;
  v19 = *(_QWORD *)(WindowDetails + 32);
  v18 = v9;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    v14 = v17;
    LODWORD(v21) = HIDWORD(v19);
    LODWORD(v22) = v19;
    v12 = HIDWORD(v18);
    v13 = DWORD2(v18);
    v15 = v18;
    v16 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      (unsigned __int8 *)dword_1C0255FAE,
      v10,
      v11,
      (__int64)&v16,
      (const WCHAR **)&v15,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v22,
      (__int64)&v21,
      (const WCHAR **)&v14 + 1,
      (void **)&v14);
  }
}
