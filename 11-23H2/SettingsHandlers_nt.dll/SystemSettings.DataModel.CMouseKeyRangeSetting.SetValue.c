/*
 * XREFs of ?SetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAJK@Z
 * Callers:
 *     ?SetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAJK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this,
        int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  if ( *((_BYTE *)this + 308) )
  {
    *((_DWORD *)this + 76) = a2;
    (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyRangeSetting *, SystemSettings::DataModel::CMouseKeyRangeSetting *))(v2 + 192))(
      this,
      this);
  }
  else
  {
    (*(void (**)(void))(v2 + 264))();
  }
  return 0LL;
}
