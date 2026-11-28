/*
 * XREFs of ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18013AC1C
 * Callers:
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x1800F09A0 (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x180289300 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x18008E178 (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x180129CB4 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18013ADA0 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x180146BB8 (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801A0218 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
        Microsoft::Diagnostics::LifetimeManager *this,
        unsigned __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int8 *v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-D0h]
  char v16[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v18; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v20[58]; // [rsp+60h] [rbp-A0h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 240, 0LL, 0LL) )
  {
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(this, a2, a3, a4);
    LOWORD(v13) = 1;
    Microsoft::Diagnostics::TriggerListener::GetConsumer(TriggerListener, &v14, 1LL);
    if ( v14 )
    {
      v7 = utl::_ScaleCompute(a2, *(_QWORD *)(v14 + 896), *(_BYTE *)(v14 + 904));
      v9 = *(_QWORD *)(v8 + 888) + v7;
      if ( v15 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v15);
      return v9;
    }
    if ( v15 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v15);
  }
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)v16);
  std::_Mutex_base::lock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2544));
  v10 = *((_QWORD *)this + 302);
  if ( v10 > 0 )
  {
    if ( v10 != v17 )
    {
      v17 = *((_QWORD *)this + 302);
      utl::_ScalePrecompute((utl *)0x989680, v10, (unsigned __int64)&v19, v20, v13);
    }
    v18 = *((_QWORD *)this + 330) - utl::_ScaleCompute(*((_QWORD *)this + 329), v19, v20[0]);
  }
  _Mtx_unlock((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 2544));
  v11 = utl::_ScaleCompute(a2, v19, v20[0]);
  v9 = v18 + v11;
  UtcJsonEtwReader::~UtcJsonEtwReader((UtcJsonEtwReader *)v16);
  return v9;
}
