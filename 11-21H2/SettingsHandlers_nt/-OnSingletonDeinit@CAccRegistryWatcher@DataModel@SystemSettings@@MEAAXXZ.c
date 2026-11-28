/*
 * XREFs of ?OnSingletonDeinit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAXXZ @ 0x180080630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CAccRegistryWatcher::OnSingletonDeinit(
        SystemSettings::DataModel::CAccRegistryWatcher *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 23);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    v3 = *((_QWORD *)this + 23);
    if ( v3 )
    {
      *((_QWORD *)this + 23) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
