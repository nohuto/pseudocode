/*
 * XREFs of ?SetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x18006E690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this,
        __int64 a2)
{
  __int64 v2; // r9

  v2 = *(_QWORD *)this;
  if ( *((_BYTE *)this + 308) )
  {
    *((_DWORD *)this + 76) = 6000 - 10 * a2;
    (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *, SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *))(v2 + 192))(
      this,
      this);
  }
  else
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *, __int64, SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *))(v2 + 264))(
      this,
      a2,
      this);
  }
  return 0LL;
}
