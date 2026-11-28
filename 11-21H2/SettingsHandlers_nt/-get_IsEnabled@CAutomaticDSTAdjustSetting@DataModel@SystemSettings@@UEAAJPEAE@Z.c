/*
 * XREFs of ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1A70
 * Callers:
 *     <none>
 * Callees:
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800DDFD4 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool *a2)
{
  __int64 v4; // rdx
  CTimeZoneLogicSingleton *v5; // rcx
  __int64 v6; // r8
  int v7; // r9d
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 250) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
  v9 = 0;
  *a2 = ((int)IsTimeZoneAutoUpdateEnabled(&v9) < 0 || !v9)
     && CTimeZoneLogicSingleton::CanModifyTimeZone(v5, v4, v6, v7)
     && *((_BYTE *)this + 249) != 0;
  return 0LL;
}
