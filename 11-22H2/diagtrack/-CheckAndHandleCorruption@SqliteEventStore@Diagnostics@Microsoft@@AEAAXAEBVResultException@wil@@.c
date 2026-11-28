/*
 * XREFs of ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180113830
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18010E1F0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$18 @ 0x18034A674 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--catch$18.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$1 @ 0x18034A6EC (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::catch$1 @ 0x18034AC64 (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch$0 @ 0x18035253E (_Microsoft--Diagnostics--SqliteEventStore--EnforceEventStoreMaxSize_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::catch$1 @ 0x18036CE32 (_Microsoft--Diagnostics--SqliteEventStore--ClearAllEvents_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::catch$1 @ 0x18036CE76 (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$4 @ 0x18036CF0B (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--catch$4.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct wil::ResultException *a2)
{
  __int64 v2; // rdx

  v2 = *((unsigned int *)a2 + 8);
  if ( (v2 & 0xFFFF00FF) == 0x87AF000B )
    (*(void (__fastcall **)(Microsoft::Diagnostics::SqliteEventStore *, __int64, _QWORD))(*(_QWORD *)this + 112LL))(
      this,
      v2,
      0LL);
}
