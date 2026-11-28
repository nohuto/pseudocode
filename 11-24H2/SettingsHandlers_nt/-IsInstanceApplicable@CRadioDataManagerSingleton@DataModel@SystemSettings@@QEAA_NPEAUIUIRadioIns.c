/*
 * XREFs of ?IsInstanceApplicable@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUIRadioInstance@@W4RadioListDeviceType@23@@Z @ 0x180208F74
 * Callers:
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1802085BC (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?IsInstanceApplicable@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioInstance@@@Z @ 0x180208F60 (-IsInstanceApplicable@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioIn.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::IsInstanceApplicable(
        __int64 a1,
        __int64 a2,
        int a3)
{
  char v4; // bl
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]

  v7 = HIDWORD(a1);
  v6 = 0;
  v4 = 1;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v6) >= 0 && a3 == 1 )
    return v6 == 3;
  return v4;
}
