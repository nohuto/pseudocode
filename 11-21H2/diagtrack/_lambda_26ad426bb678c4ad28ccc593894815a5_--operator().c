/*
 * XREFs of _lambda_26ad426bb678c4ad28ccc593894815a5_::operator() @ 0x1801B22B8
 * Callers:
 *     wistd::__function::__func__lambda_26ad426bb678c4ad28ccc593894815a5__void___cdecl(_PO_POWER_BUTTON_STATE_const_&)_::operator() @ 0x1801B26B0 (wistd--__function--__func__lambda_26ad426bb678c4ad28ccc593894815a5__void___cdecl(_PO_POWER_BUTTO.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18009B5D4 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_26ad426bb678c4ad28ccc593894815a5_::operator()(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // rdi
  char v3; // al
  unsigned int v4; // esi
  const char *v5; // r9
  int *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  char v14; // [rsp+40h] [rbp-4D8h] BYREF
  char v15; // [rsp+41h] [rbp-4D7h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-4D4h] BYREF
  int v17; // [rsp+48h] [rbp-4D0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-4C8h]
  __m128i v19; // [rsp+60h] [rbp-4B8h]
  _QWORD v20[2]; // [rsp+70h] [rbp-4A8h] BYREF
  __int128 v21; // [rsp+80h] [rbp-498h] BYREF
  __m128i v22; // [rsp+90h] [rbp-488h] BYREF
  _BYTE v23[1056]; // [rsp+A0h] [rbp-478h] BYREF
  _BYTE v24[64]; // [rsp+4C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v2 = *a1;
  v3 = *(_BYTE *)(*a1 + 424);
  v4 = *a2 >> 1;
  v16 = v4;
  if ( (*(_BYTE *)a2 & 1) != 0 )
  {
    if ( !v3 )
    {
      try
      {
        if ( v4 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2 + 616) )
        {
          *(_QWORD *)&v18 = L"PowerButtonFlush_0";
          *((_QWORD *)&v18 + 1) = 18LL;
          v21 = v18;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v23,
            (__int64)&v21,
            0x1000000LL,
            0x400000000000LL,
            1,
            0,
            0);
          v19.m128i_i64[0] = (__int64)L"ButtonHoldMs";
          v19.m128i_i64[1] = 12LL;
          v22 = v19;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
            (__int64)v23,
            (__int64)v24,
            &v22,
            (char *)&v16);
          v14 = 0;
          v20[0] = &v14;
          v20[1] = &v15;
          v6 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 &v17,
                 (__int64)v20);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v23,
            *v6);
          *(_BYTE *)(v2 + 424) = 1;
          EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v7,
                         v8,
                         v9);
          LOBYTE(v11) = 2;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v11);
          LOBYTE(v12) = 1;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v12);
          LOBYTE(v13) = 0;
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
            EventStore,
            v13);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x16E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          v5);
      }
    }
  }
  else
  {
    *(_BYTE *)(v2 + 424) = 0;
  }
}
