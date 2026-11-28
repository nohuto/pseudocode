/*
 * XREFs of ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x18017CC50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x18017A994 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSystemRadioChange(
        __int64 a1,
        int a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  int v7; // esi
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  int *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)(a1 - 120);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 - 120));
  v7 = *(_DWORD *)(a1 - 8);
  if ( v7 < 0 )
    *(_BYTE *)(a1 - 127) = 1;
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v7 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
    *(_DWORD *)(a1 + 80) = a2;
    *(_DWORD *)(a1 + 84) = a3;
    if ( a1 != -40 )
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
    v11 = 0;
    v12 = 0;
    v13 = &v9;
    v9 = 3;
    v10 = 0LL;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
      a1 - 168,
      (_OWORD **)&v13);
  }
  return (unsigned int)v7;
}
