/*
 * XREFs of ?OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010DD20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::OnUsageChanged(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 23);
  if ( v2 )
    (*(void (__fastcall **)(__int64, Microsoft::Diagnostics::SqliteEventStore *))(*(_QWORD *)v2 + 8LL))(v2, this);
}
