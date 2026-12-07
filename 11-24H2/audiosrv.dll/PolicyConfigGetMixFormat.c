/*
 * XREFs of PolicyConfigGetMixFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall PolicyConfigGetMixFormat(__int64 a1, const unsigned __int16 *a2, _QWORD *a3)
{
  _TP_TIMER **v5; // rax
  _TP_TIMER **v6; // r14
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  int EndpointCharacteristicsDescriptor; // ebx
  int MixFormat; // eax
  unsigned __int16 *v12; // rdi
  void *v13; // rax
  struct _GUID v15; // [rsp+30h] [rbp-30h] BYREF
  EffectPack *v16[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  void *Src; // [rsp+A0h] [rbp+40h] BYREF
  void *v19; // [rsp+A8h] [rbp+48h] BYREF

  Src = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  *(_OWORD *)v16 = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v8 = g_AudioSrvWatchDogTimerInMs;
    v9 = AudioSrvTelemetryProvider::Instance();
    v5 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v6,
           *((_TP_TIMER **)v9 + 1),
           v8,
           (_TP_TIMER *)L"PolicyConfigGetMixFormat",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v19, v5);
  *a3 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        a2,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)v16);
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    goto LABEL_11;
  }
  v15 = GUID_00000000_0000_0000_0000_000000000000;
  MixFormat = EffectPack::GetMixFormat(v16[1], eHostProcessConnector, &v15, (struct tWAVEFORMATEX **)&Src);
  v12 = (unsigned __int16 *)Src;
  EndpointCharacteristicsDescriptor = MixFormat;
  if ( MixFormat >= 0 )
  {
    v13 = MIDL_user_allocate(*((unsigned __int16 *)Src + 8) + 18LL);
    *a3 = v13;
    if ( v13 )
    {
      memcpy_0(v13, v12, v12[8] + 18LL);
    }
    else
    {
      EndpointCharacteristicsDescriptor = -2147024882;
    }
  }
  if ( v12 )
  {
    CoTaskMemFree(v12);
  }
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
LABEL_11:
    AudSrvTraceLoggingErrorHelper("PolicyConfigGetMixFormat", 2247, EndpointCharacteristicsDescriptor);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v19);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v16);
  return (unsigned int)EndpointCharacteristicsDescriptor;
}
