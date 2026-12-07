/*
 * XREFs of ?GetMessageW@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@PEBUtagTHREADINFO@@PEAUtagWND@@PEAUtagBWND@@_N@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U3@U3@U2@U3@U2@U2@U3@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U4@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@5545445AEBU?$_tlgWrapSz@G@@44446AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3434AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U2@U1@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4434334AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U2@U1@U2@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@443434AEBU?$_tlgWrapSz@G@@33335AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     _tlgKeywordOn
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::Delivery::GetMessageW(
        const struct tagMSG *a1,
        const struct tagTHREADINFO *a2,
        struct tagWND *a3,
        struct tagBWND *a4,
        bool a5)
{
  __int64 v7; // r9
  __int64 WindowDetails; // rax
  UINT message; // ecx
  __int128 v10; // xmm1
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  HWND hwnd; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int16 v17; // r10
  HWND v18; // rcx
  int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int8 *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  HWND v25; // rcx
  HWND v26; // rcx
  int v27; // [rsp+B0h] [rbp-80h] BYREF
  BOOL v28; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v29; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-58h] BYREF
  __int64 lParam; // [rsp+E0h] [rbp-50h] BYREF
  __int64 wParam; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v38; // [rsp+100h] [rbp-30h] BYREF
  __int64 v39; // [rsp+108h] [rbp-28h] BYREF
  __int128 v40; // [rsp+110h] [rbp-20h]
  __int128 v41; // [rsp+120h] [rbp-10h]
  __int64 v42; // [rsp+130h] [rbp+0h]
  int v43; // [rsp+138h] [rbp+8h] BYREF
  DWORD time; // [rsp+13Ch] [rbp+Ch] BYREF
  _BYTE v45[48]; // [rsp+140h] [rbp+10h] BYREF
  __int64 v46; // [rsp+198h] [rbp+68h] BYREF

  v46 = (__int64)a4;
  if ( !dword_1C035F0A0 || !tlgKeywordOn((__int64)&dword_1C035F0A0, 0LL) )
  {
    return;
  }
  WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v45, v7);
  message = a1->message;
  v10 = *(_OWORD *)(WindowDetails + 16);
  v40 = *(_OWORD *)WindowDetails;
  v42 = *(_QWORD *)(WindowDetails + 32);
  v41 = v10;
  if ( IsPointerInputMessage(message) )
  {
    if ( LOWORD(a1->wParam) == 1 )
    {
      if ( (unsigned int)dword_1C035F0A0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
        {
          hwnd = a1->hwnd;
          v37 = *((_QWORD *)&v40 + 1);
          v31 = v40;
          LODWORD(v46) = HIDWORD(v42);
          v43 = v42;
          time = HIDWORD(v41);
          v27 = DWORD2(v41);
          v38 = v41;
          v28 = a5;
          LODWORD(v29) = WORD1(a1->wParam);
          v33 = *((_QWORD *)a2 + 55);
          HIDWORD(v29) = a1->time;
          lParam = a1->lParam;
          wParam = a1->wParam;
          v32 = (__int64)hwnd;
          v36 = (__int64)hwnd;
          LODWORD(v30) = v13;
          HIDWORD(v30) = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
            (__int64)&dword_1C035F0A0,
            (unsigned __int8 *)dword_1C032046F,
            v12,
            v13,
            (__int64)&v30 + 4,
            (__int64)&v30,
            (__int64)&v36,
            (__int64)&wParam,
            (__int64)&lParam,
            (__int64)&v29 + 4,
            (__int64)&v33,
            (__int64)&v29,
            (__int64)&v28,
            (__int64)&v32,
            (const unsigned __int16 **)&v38,
            (__int64)&v27,
            (__int64)&time,
            (__int64)&v43,
            (__int64)&v46,
            (const unsigned __int16 **)&v37,
            (void **)&v31);
        }
      }
    }
    else if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
    {
      v18 = a1->hwnd;
      wParam = *((_QWORD *)&v40 + 1);
      v36 = v40;
      v30 = v42;
      v29 = *((_QWORD *)&v41 + 1);
      lParam = v41;
      v28 = a5;
      v27 = WORD1(a1->wParam);
      v32 = *((_QWORD *)a2 + 55);
      time = a1->time;
      v38 = a1->lParam;
      v37 = a1->wParam;
      v33 = (__int64)v18;
      v39 = (__int64)v18;
      v43 = v16;
      LODWORD(v31) = v16;
      LOWORD(v46) = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)&dword_1C035F0A0,
        (unsigned __int8 *)dword_1C032056F,
        v15,
        v16,
        (__int64)&v46,
        (__int64)&v31,
        (__int64)&v43,
        (__int64)&v39,
        (__int64)&v37,
        (__int64)&v38,
        (__int64)&time,
        (__int64)&v32,
        (__int64)&v27,
        (__int64)&v28,
        (__int64)&v33,
        (const unsigned __int16 **)&lParam,
        (__int64)&v29,
        (__int64)&v29 + 4,
        (__int64)&v30,
        (__int64)&v30 + 4,
        (const unsigned __int16 **)&wParam,
        (void **)&v36);
    }
    return;
  }
  if ( InputTraceLogging::IsMouseInputMessage(v11) )
  {
    if ( (unsigned int)dword_1C035F0A0 <= 4 || !tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
    {
      return;
    }
    v22 = (unsigned __int8 *)&unk_1C032067E;
    goto LABEL_29;
  }
  if ( (unsigned int)(v19 - 256) > 9 )
  {
    if ( v19 == 255 )
    {
      if ( (unsigned int)dword_1C035F0A0 <= 4 || !tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
      {
        return;
      }
      v22 = (unsigned __int8 *)&unk_1C0320859;
    }
    else
    {
      if ( v19 != 571 && v19 != 572
        || (unsigned int)dword_1C035F0A0 <= 4
        || !tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
      {
        return;
      }
      v22 = (unsigned __int8 *)&dword_1C0320950;
    }
LABEL_29:
    v26 = a1->hwnd;
    v36 = *((_QWORD *)&v40 + 1);
    v39 = v40;
    LODWORD(v46) = HIDWORD(v42);
    LODWORD(v31) = v42;
    v30 = *((_QWORD *)&v41 + 1);
    wParam = v41;
    HIDWORD(v29) = a5;
    v33 = *((_QWORD *)a2 + 55);
    LODWORD(v29) = a1->time;
    v32 = a1->lParam;
    v38 = a1->wParam;
    lParam = (__int64)v26;
    v37 = (__int64)v26;
    v28 = v21;
    v27 = v21;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
      (__int64)&dword_1C035F0A0,
      v22,
      v20,
      v21,
      (__int64)&v27,
      (__int64)&v28,
      (__int64)&v37,
      (__int64)&v38,
      (__int64)&v32,
      (__int64)&v29,
      (__int64)&v33,
      (__int64)&v29 + 4,
      (__int64)&lParam,
      (const unsigned __int16 **)&wParam,
      (__int64)&v30,
      (__int64)&v30 + 4,
      (__int64)&v31,
      (__int64)&v46,
      (const unsigned __int16 **)&v36,
      (void **)&v39);
    return;
  }
  if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 16LL) )
  {
    v25 = a1->hwnd;
    v36 = *((_QWORD *)&v40 + 1);
    v39 = v40;
    LODWORD(v46) = HIDWORD(v42);
    LODWORD(v31) = v42;
    v30 = *((_QWORD *)&v41 + 1);
    wParam = v41;
    HIDWORD(v29) = a5;
    v33 = *((_QWORD *)a2 + 55);
    LODWORD(v29) = a1->time;
    lParam = (__int64)v25;
    v32 = (__int64)v25;
    v28 = v24;
    v27 = v24;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
      (__int64)&dword_1C035F0A0,
      (unsigned __int8 *)dword_1C0320772,
      v23,
      v24,
      (__int64)&v27,
      (__int64)&v28,
      (__int64)&v32,
      (__int64)&v29,
      (__int64)&v33,
      (__int64)&v29 + 4,
      (__int64)&lParam,
      (const unsigned __int16 **)&wParam,
      (__int64)&v30,
      (__int64)&v30 + 4,
      (__int64)&v31,
      (__int64)&v46,
      (const unsigned __int16 **)&v36,
      (void **)&v39);
  }
}
