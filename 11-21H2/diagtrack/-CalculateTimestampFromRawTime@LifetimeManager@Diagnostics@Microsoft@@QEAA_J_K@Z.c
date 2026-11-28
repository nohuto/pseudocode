/*
 * XREFs of ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007FCA8
 * Callers:
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18008064C (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x18014742C (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18007F114 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18007F170 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18007FBF4 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x18007FC3C (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007FDF0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
        Microsoft::Diagnostics::LifetimeManager *this,
        unsigned __int64 a2)
{
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  char *v7; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // [rsp+28h] [rbp-210h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-208h]
  void *v12[4]; // [rsp+40h] [rbp-1F8h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp-1D8h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 227, 0LL, 0LL) )
  {
LABEL_6:
    UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)v12);
    std::_Mutex_base::lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2288));
    JsonEventReaderBase::EnableRawTimestamp(
      (JsonEventReaderBase *)v12,
      (__int64 *)this + 296,
      (unsigned __int64 *)this + 297,
      (const __int64 *)this + 298);
    _Mtx_unlock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2288));
    v9 = utl::_ScaleCompute(a2, (unsigned __int64)v12[3], v13);
    v7 = (char *)v12[2] + v9;
    UtcJsonEtwReader::~UtcJsonEtwReader(v12);
    return v7;
  }
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(this);
  Microsoft::Diagnostics::TriggerListener::GetConsumer(TriggerListener, &v10, 1LL);
  if ( !v10 )
  {
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    goto LABEL_6;
  }
  v5 = utl::_ScaleCompute(a2, *(_QWORD *)(v10 + 904), *(_BYTE *)(v10 + 912));
  v7 = (char *)(*(_QWORD *)(v6 + 896) + v5);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v7;
}
