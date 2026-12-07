/*
 * XREFs of ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkReportAdapterPowerRapidHpdTrigerEvent
 *     DxgkReportMonitorPowerRapidHpdTrigerEvent
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByRef@$0BA@@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4434AEBU?$_tlgWrapperByRef@$0BA@@@44@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?InRapidHPDPeriod@RAPID_HPD_MANAGER@@AEAAXW4RAPID_HPD_PERIOD_UPDATE@1@AEA_N1@Z
 *     _tlgKeywordOn
 *     Feature_RapidHpdDeferRecalc__private_ReportDeviceUsage
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall RAPID_HPD_MANAGER::ReportTriggerEvent(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  bool v14; // zf
  unsigned __int64 *v15; // rcx
  int v16; // [rsp+70h] [rbp-9h] BYREF
  int v17; // [rsp+74h] [rbp-5h] BYREF
  int v18; // [rsp+78h] [rbp-1h] BYREF
  __int64 v19; // [rsp+80h] [rbp+7h] BYREF
  __int64 v20; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+90h] [rbp+17h] BYREF
  PULONG_PTR PushLock; // [rsp+98h] [rbp+1Fh] BYREF
  char v23; // [rsp+A0h] [rbp+27h]
  int v24; // [rsp+E0h] [rbp+67h] BYREF
  int v25; // [rsp+E8h] [rbp+6Fh] BYREF
  int v26; // [rsp+F8h] [rbp+7Fh] BYREF

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
    (struct DXGPUSHLOCKFAST *)a1);
  if ( a2 == 4 )
  {
    Feature_RapidHpdDeferRecalc__private_ReportDeviceUsage();
    *(_BYTE *)(a1 + 32) = 1;
  }
  LOBYTE(v24) = 0;
  LOBYTE(v25) = 0;
  RAPID_HPD_MANAGER::InRapidHPDPeriod(a1, 1, (bool *)&v24, (bool *)&v25);
  v9 = (unsigned __int8)v24;
  if ( !(_BYTE)v24 )
  {
    if ( ExUuidCreate((UUID *)(a1 + 36)) < 0 )
    {
      WdLogSingleEntry1(2LL, 34LL);
      if ( bTracingEnabled != (_BYTE)v9 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v6,
          v10,
          v7,
          0LL,
          0,
          -1,
          L"Failed to create new activity ID, hack to just increment current Id to make new",
          34,
          0,
          0,
          0,
          0);
      }
      ++*(_BYTE *)(a1 + 44);
    }
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 80) = a2;
  }
  *(_DWORD *)(a1 + 52) = 1;
  if ( a2 == 3 )
  {
    if ( (unsigned int)dword_1C013F8E0 > 5 )
    {
      v25 = (unsigned __int8)v25;
      v26 = *(unsigned __int8 *)(a1 + 32);
      v18 = *(_DWORD *)(a1 + 80);
      v24 = v9;
      v21 = a1 + 36;
      v20 = a3;
      v17 = 3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        byte_1C00A931E,
        v7,
        v8,
        (__int64)&v17,
        (__int64)&v18,
        (__int64)&v20,
        (__int64)&v26,
        &v21,
        (__int64)&v24,
        (__int64)&v25);
    }
  }
  else if ( (unsigned int)dword_1C013F8E0 > 5 && tlgKeywordOn((__int64)&dword_1C013F8E0, 0x400000000002LL) )
  {
    v25 = (unsigned __int8)v25;
    v26 = *(unsigned __int8 *)(a1 + 32);
    v16 = *(_DWORD *)(a1 + 80);
    v24 = v9;
    v19 = a1 + 36;
    v20 = a3;
    v17 = a2;
    v18 = 2;
    v21 = 16779264LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      byte_1C00A93A1,
      v12,
      v13,
      (__int64)&v21,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v20,
      (__int64)&v26,
      &v19,
      (__int64)&v24,
      (__int64)&v25);
  }
  if ( g_IsInternalRelease && a2 != 3 )
  {
    DxgkLogCodePointPacket(
      0x75u,
      a2,
      *(_DWORD *)(a1 + 88) + (v9 << 16) + (*(unsigned __int8 *)(a1 + 32) << 8),
      *(_DWORD *)(a1 + 36),
      a3);
  }
  v14 = v23 == 0;
  *(_DWORD *)(a1 + 64) = a2;
  if ( !v14 )
  {
    v15 = PushLock;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v15, 0);
    KeLeaveCriticalRegion();
  }
}
