/*
 * XREFs of ?SetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x1800BDEF0
 * Callers:
 *     ?SetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x1800BDF40 (-SetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this,
        int a2)
{
  __int64 v2; // rax
  void (__fastcall *v3)(SystemSettings::DataModel::CMouseKeyRangeSetting *, SystemSettings::DataModel::CMouseKeyRangeSetting *); // rax

  v2 = *(_QWORD *)this;
  if ( *((_BYTE *)this + 308) )
  {
    v3 = *(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyRangeSetting *, SystemSettings::DataModel::CMouseKeyRangeSetting *))(v2 + 192);
    *((_DWORD *)this + 76) = a2;
    v3(this, this);
  }
  else
  {
    (*(void (**)(void))(v2 + 264))();
  }
  return 0LL;
}
