/*
 * XREFs of ?DiscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 * Callers:
 *     ?RediscoverProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJPEBGPEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?CacheProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 *     ?CacheUnsupportedConnectorFormats@CEndpointCharacteristics@@AEAAXPEAVCUnsupportedConnectorFormats@@@Z
 *     ?DiscoverConnectorProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@IPEATKSDATAFORMAT@@PEAUPacketSizeConstraints@@_N_JAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@PEAVCUnsupportedConnectorFormats@@@Z
 *     ?GetOemEnginePeriodicity@CEndpointCharacteristics@@AEAA_JXZ
 *     ?GetPacketSizeConstraints@@YAJPEAUIMMDeviceEnumerator@@PEAUIPropertyStore@@PEAPEAUPacketSizeConstraints@@@Z
 *     ?GetProcessingModeCharacteristicsFromPropertyStore@CEndpointCharacteristics@@AEAAJXZ
 *     ?GetSupportedDataRangeForEndpoint@@YAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIMMDevice@@PEAPEAUKSMULTIPLE_ITEM@@@Z
 *     ?GetTimeSec@CQPCStopWatch@@QEAANXZ
 *     ?Start@CQPCStopWatch@@QEAAHXZ
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEndpointCharacteristics::DiscoverProcessingModeCharacteristics(CEndpointCharacteristics *this)
{
  int PacketSizeConstraints; // r15d
  struct KSMULTIPLE_ITEM *v3; // rbx
  ULONG Count; // r12d
  struct KSMULTIPLE_ITEM *v5; // r13
  int SupportedDataRangeForEndpoint; // eax
  struct KSMULTIPLE_ITEM *v7; // rdi
  __int64 OemEnginePeriodicity; // rdx
  struct PacketSizeConstraints *v9; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  ULONG v14; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+54h] [rbp-ACh] BYREF
  __int64 pvData; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  struct KSMULTIPLE_ITEM *v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  __int64 TimeSec; // [rsp+78h] [rbp-88h] BYREF
  int v21; // [rsp+80h] [rbp-80h] BYREF
  struct KSMULTIPLE_ITEM *v22; // [rsp+88h] [rbp-78h] BYREF
  struct PacketSizeConstraints *v23; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER v24; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER Frequency; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v27[57]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+194h] [rbp+94h]
  int v29; // [rsp+119Ch] [rbp+109Ch]
  GUID v30; // [rsp+11A0h] [rbp+10A0h]
  _DWORD v31[57]; // [rsp+11B0h] [rbp+10B0h] BYREF
  __int64 v32; // [rsp+1294h] [rbp+1194h]
  int v33; // [rsp+229Ch] [rbp+219Ch]
  GUID v34; // [rsp+22A0h] [rbp+21A0h]

  PacketSizeConstraints = 0;
  if ( (int)CEndpointCharacteristics::GetProcessingModeCharacteristicsFromPropertyStore(this) < 0 )
  {
    v22 = 0LL;
    v3 = 0LL;
    v18 = 0LL;
    v23 = 0LL;
    Count = 0;
    v14 = 0;
    v5 = 0LL;
    v19 = 0LL;
    PerformanceCount.QuadPart = 0LL;
    v24.QuadPart = 0LL;
    QueryPerformanceFrequency(&Frequency);
    CQPCStopWatch::Start(&v24);
    SupportedDataRangeForEndpoint = GetSupportedDataRangeForEndpoint(
                                      eHostProcessConnector,
                                      *((struct IMMDevice **)this + 5),
                                      &v22);
    v7 = v22;
    if ( SupportedDataRangeForEndpoint >= 0 )
    {
      Count = v22->Count;
      v5 = v22 + 1;
    }
    PacketSizeConstraints = GetPacketSizeConstraints(g_DeviceEnumerator, *((struct IPropertyStore **)this + 9), &v23);
    if ( PacketSizeConstraints == -2147023728 )
    {
      PacketSizeConstraints = 0;
    }
    LODWORD(pvData) = 0;
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
      L"ProbeForMinimumPeriod",
      0x18u,
      0LL,
      &pvData,
      &pcbData);
    v21 = 0;
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
      L"MaxCapturePeriodicityInMs",
      0x18u,
      0LL,
      &v21,
      &pcbData);
    OemEnginePeriodicity = CEndpointCharacteristics::GetOemEnginePeriodicity(this);
    TimeSec = OemEnginePeriodicity;
    v9 = v23;
    if ( PacketSizeConstraints >= 0 && *((_DWORD *)this + 58) )
    {
      v27[0] = 3;
      v28 = 0LL;
      v29 = 0;
      v30 = GUID_00000000_0000_0000_0000_000000000000;
      v13 = GetSupportedDataRangeForEndpoint(eKeywordDetectorConnector, *((struct IMMDevice **)this + 5), &v18);
      v3 = v18;
      if ( v13 >= 0 )
      {
        v14 = v18->Count;
        v19 = (__int64)&v18[1];
      }
      PacketSizeConstraints = CEndpointCharacteristics::DiscoverConnectorProcessingModeCharacteristics(
                                this,
                                eKeywordDetectorConnector,
                                v14,
                                (unsigned int *)v19,
                                (__int64)v9,
                                (_DWORD)pvData != 0,
                                TimeSec,
                                (_QWORD *)this + 33,
                                (char)v27);
      CEndpointCharacteristics::CacheUnsupportedConnectorFormats(this, (struct CUnsupportedConnectorFormats *)v27);
      OemEnginePeriodicity = TimeSec;
    }
    v31[0] = 0;
    v32 = 0LL;
    v33 = 0;
    v34 = GUID_00000000_0000_0000_0000_000000000000;
    if ( PacketSizeConstraints >= 0 )
    {
      PacketSizeConstraints = CEndpointCharacteristics::DiscoverConnectorProcessingModeCharacteristics(
                                this,
                                eHostProcessConnector,
                                Count,
                                (unsigned int *)v5,
                                (__int64)v9,
                                (_DWORD)pvData != 0,
                                OemEnginePeriodicity,
                                (_QWORD *)this + 30,
                                (char)v31);
      if ( PacketSizeConstraints >= 0 && !*((_DWORD *)this + 59) )
      {
        CEndpointCharacteristics::CacheProcessingModeCharacteristics(this);
      }
    }
    CEndpointCharacteristics::CacheUnsupportedConnectorFormats(this, (struct CUnsupportedConnectorFormats *)v31);
    QueryPerformanceCounter(&PerformanceCount);
    pv = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 5) + 40LL))(*((_QWORD *)this + 5), &pv) >= 0
      && **((_DWORD **)this + 1036) > 4u
      && tlgKeywordOn(*((_QWORD *)this + 1036), 0x200000000010LL) )
    {
      TimeSec = CQPCStopWatch::GetTimeSec((CQPCStopWatch *)&v24);
      v14 = PacketSizeConstraints;
      v19 = (__int64)pv;
      v18 = (struct KSMULTIPLE_ITEM *)2048;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v12,
        (unsigned __int8 *)dword_180196239,
        v11,
        v12,
        (__int64)&v18,
        (const WCHAR **)&v19,
        (__int64)&v14,
        (__int64)&TimeSec);
    }
    CoTaskMemFree(pv);
    pv = 0LL;
    CoTaskMemFree(v9);
    CoTaskMemFree(v3);
    CoTaskMemFree(v7);
  }
  return (unsigned int)PacketSizeConstraints;
}
