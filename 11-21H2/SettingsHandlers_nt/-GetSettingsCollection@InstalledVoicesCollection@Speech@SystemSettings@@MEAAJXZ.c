/*
 * XREFs of ?GetSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@MEAAJXZ @ 0x1800B1810
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Speech::InstalledVoicesCollection::GetSettingsCollection(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  (*(void (__fastcall **)(SystemSettings::Speech::InstalledVoicesCollection *, SystemSettings::Speech::InstalledVoicesCollection *))(*(_QWORD *)this + 280LL))(
    this,
    this);
  return 0LL;
}
