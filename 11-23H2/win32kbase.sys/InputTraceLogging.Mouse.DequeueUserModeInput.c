/*
 * XREFs of ?DequeueUserModeInput@Mouse@InputTraceLogging@@SAX_KPEBVCInputDest@@@Z
 * Callers:
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5554AEBU?$_tlgWrapSz@D@@@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InputTraceLogging::Mouse::DequeueUserModeInput(__int64 a1, const struct CInputDest *a2, __int64 a3)
{
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 WindowDetails; // rax
  __int128 v9; // xmm1
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+60h] [rbp-39h] BYREF
  int v13; // [rsp+64h] [rbp-35h] BYREF
  int v14; // [rsp+68h] [rbp-31h] BYREF
  int v15; // [rsp+6Ch] [rbp-2Dh] BYREF
  __int64 v16; // [rsp+70h] [rbp-29h] BYREF
  __int128 v17; // [rsp+78h] [rbp-21h] BYREF
  __int64 v18; // [rsp+88h] [rbp-11h] BYREF
  __int128 v19; // [rsp+90h] [rbp-9h]
  __int128 v20; // [rsp+A0h] [rbp+7h]
  __int64 v21; // [rsp+B0h] [rbp+17h]
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 *v23; // [rsp+D8h] [rbp+3Fh]
  int v24; // [rsp+E0h] [rbp+47h]
  int v25; // [rsp+E4h] [rbp+4Bh]

  if ( !InputTraceLogging::Enabled(0, a2, a3, a2) )
  {
    return;
  }
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 92);
    if ( v5 == 1 )
    {
      v6 = *(_QWORD *)(v4 + 80);
    }
    else
    {
      v6 = 0LL;
      if ( v5 == 2 )
      {
        v7 = *(_QWORD *)(v4 + 80);
LABEL_6:
        WindowDetails = InputTraceLogging::GetWindowDetails((__int64)&v22, v7, v6);
        v9 = *(_OWORD *)(WindowDetails + 16);
        v19 = *(_OWORD *)WindowDetails;
        v21 = *(_QWORD *)(WindowDetails + 32);
        v20 = v9;
        if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
        {
          v17 = v19;
          v12 = HIDWORD(v21);
          v13 = v21;
          v14 = HIDWORD(v20);
          v15 = DWORD2(v20);
          v18 = v20;
          v16 = a1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
            (__int64)&dword_1C027F830,
            (unsigned __int8 *)dword_1C0255EB5,
            v10,
            v11,
            (__int64)&v16,
            (const WCHAR **)&v18,
            (__int64)&v15,
            (__int64)&v14,
            (__int64)&v13,
            (__int64)&v12,
            (const WCHAR **)&v17 + 1,
            (void **)&v17);
        }
        return;
      }
    }
    v7 = 0LL;
    goto LABEL_6;
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    v25 = 0;
    v23 = &v16;
    v16 = a1;
    v24 = 8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C0255F73, 0LL, 0LL, 3u, &v22);
  }
}
