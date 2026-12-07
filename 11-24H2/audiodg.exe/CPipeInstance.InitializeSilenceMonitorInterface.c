/*
 * XREFs of ?InitializeSilenceMonitorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPipeInstance::InitializeSilenceMonitorInterface(
        CPipeInstance *this,
        struct CProcessNode *a2,
        struct IAudioProcessingObject *a3)
{
  int v5; // ebx
  __int64 v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  int v10; // [rsp+30h] [rbp-40h] BYREF
  GUID v11; // [rsp+34h] [rbp-3Ch]
  _BYTE v12[36]; // [rsp+44h] [rbp-2Ch] BYREF

  v9 = 0LL;
  v10 = 0;
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  pv = 0LL;
  if ( ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_22150b0d_ab8e_4f85_bd9a_8580e3b290f1,
         &v9) >= 0 )
  {
    v10 = 56;
    v11 = GUID_693badea_1eb1_4013_b799_285f624a55bd;
    mmdDevGetInstanceIdFromMMDeviceId(*((_QWORD *)this + 24), (__int64)&pv);
    *(_QWORD *)&v12[4] = pv;
    *(_OWORD *)&v12[12] = *(_OWORD *)((char *)this + 296);
    *(_QWORD *)&v12[28] = AudioDgTelemetryProvider::Provider(v7);
    v5 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, __int64, int *))a3->lpVtbl->Initialize)(
           a3,
           56LL,
           &v10);
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x31u,
          (__int64)&WPP_ece7ed133f5c32246e9f73031954d020_Traceguids,
          v5);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::InitializeSilenceMonitorInterface", 3877, v5);
    }
  }
  else
  {
    v5 = 0;
  }
  CoTaskMemFree(pv);
  pv = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
