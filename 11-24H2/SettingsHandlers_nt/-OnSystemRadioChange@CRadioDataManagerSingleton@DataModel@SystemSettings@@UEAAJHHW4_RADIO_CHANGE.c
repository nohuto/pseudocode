/*
 * XREFs of ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x180209AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x180023150 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180208908 (-GetInitResult@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@System.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSystemRadioChange(
        __int64 a1,
        int a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbp
  int InitResult; // edi
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  int *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 - 232);
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::GetInitResult(a1 - 232);
  if ( InitResult >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
    v13 = (int *)(a1 + 40);
    *(_DWORD *)(a1 + 80) = a2;
    *(_DWORD *)(a1 + 84) = a3;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v13);
    v11 = 0;
    v12 = 0;
    v13 = &v9;
    v9 = 3;
    v10 = 0LL;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
      v3,
      (_OWORD **)&v13);
  }
  return (unsigned int)InitResult;
}
