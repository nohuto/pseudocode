/*
 * XREFs of ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@43@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::Delivery::CoalesceMessage(const struct tagQMSG *a1, __int64 a2)
{
  int v2; // r8d
  int v3; // edx
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v14; // [rsp+54h] [rbp-ACh] BYREF
  int v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  __int16 *v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  __int64 *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  int *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  int *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  _QWORD *v30; // [rsp+F0h] [rbp-10h]

  if ( IsPointerInputMessage(*((_DWORD *)a1 + 6), a2, *((unsigned int *)a1 + 6), (__int64)a1) )
  {
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 16LL) )
    {
      v13 = *(unsigned __int16 *)(v5 + 34);
      v16 = *(_QWORD *)(v5 + 40);
      v14 = *(_WORD *)(v5 + 32);
      v17 = *(_QWORD *)(v5 + 136);
      v30 = v18;
      v28 = &v15;
      v26 = &v13;
      v24 = &v16;
      v22 = &v14;
      v20 = &v17;
      v15 = v4;
      v25 = (unsigned int)(v3 - 8);
      v21 = v25;
      v18[0] = v6;
      v29 = 4LL;
      v27 = 4LL;
      v23 = 2LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C02521FF,
        0LL,
        0LL,
        v3 - 8,
        &v19);
    }
  }
  else if ( (unsigned int)(v2 - 256) > 9 )
  {
    if ( ((unsigned int)(v2 - 512) <= 0xE || (unsigned int)(v2 - 160) <= 0xD)
      && (unsigned int)dword_1C027F830 > 4
      && tlgKeywordOn((__int64)&dword_1C027F830, 16LL) )
    {
      v16 = *(_QWORD *)(v11 + 136);
      v17 = v12;
      v13 = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1C027F830,
        byte_1C0252299,
        v10,
        v11,
        (__int64)&v16,
        (__int64)&v13,
        (__int64)&v17);
    }
  }
  else if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 16LL) )
  {
    v15 = *(unsigned __int16 *)(v8 + 40);
    v16 = *(_QWORD *)(v8 + 32);
    v18[0] = *(_QWORD *)(v8 + 136);
    v17 = v9;
    v13 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1C027F830,
      byte_1C0252172,
      v7,
      v8,
      (__int64)v18,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v13,
      (__int64)&v17);
  }
}
