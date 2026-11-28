/*
 * XREFs of ?OnSingletonDeinit@CEyeControlSettingHelper@DataModel@SystemSettings@@UEAAXXZ @ 0x180053AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CEyeControlSettingHelper::OnSingletonDeinit(
        SystemSettings::DataModel::CEyeControlSettingHelper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    *((_QWORD *)this + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
