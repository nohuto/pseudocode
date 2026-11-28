/*
 * XREFs of ?IsInstanceApplicable@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUIRadioInstance@@W4RadioListDeviceType@23@@Z @ 0x1801AAC64
 * Callers:
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801AA1BC (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?IsInstanceApplicable@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioInstance@@@Z @ 0x1801AAC50 (-IsInstanceApplicable@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioIn.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsInstanceApplicable(
        __int64 a1,
        __int64 a2,
        int a3)
{
  char v4; // bl
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v4 = 1;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &v6) >= 0 && a3 == 1 )
    return (_DWORD)v6 == 3;
  return v4;
}
