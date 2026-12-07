/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ?CancelLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     ?GetLicenseStatusForEndpointId@AtmosCheck@@AEAAJPEBG0PEAU__MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?PerformLicenseCheckHelper@AtmosCheck@@AEAAXPEBGHPEAUEndpointSpecificSpatialTechInfo@1@PEA_N@Z
 *     ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 *     ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_NPEBU_tlgProvider_t@@@Z
 *     ?ScheduleGracePeriodTimer@AtmosCheck@@AEAAXXZ
 *     ?StaticAtmosRefreshTimerCallback@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?StaticGracePeriodExpiredFired@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     _lambda_0893001ece54ed50f96071394aa5c4e1_::operator()
 *     _lambda_fffdd67f5b4eebb7058611dc1826387e_::operator()
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2)
{
  ULONGLONG v2; // rax
  unsigned __int16 *v3; // rdx
  EVENT_DESCRIPTOR v5; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int16 *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  *(_DWORD *)&v5.Id = *a2 << 24;
  *(_DWORD *)&v5.Level = *(unsigned __int16 *)(a2 + 1);
  v2 = *(_QWORD *)(a2 + 3);
  v3 = (unsigned __int16 *)(a2 + 11);
  v5.Keyword = v2;
  v6.Ptr = (ULONGLONG)off_1801D1380;
  v6.Size = *(unsigned __int16 *)off_1801D1380;
  LODWORD(v2) = *v3;
  v6.Reserved = 2;
  v7 = v3;
  v8 = v2;
  v9 = 1;
  return EventWriteTransfer(qword_1801D1398, &v5, 0LL, 0LL, 2u, &v6);
}
