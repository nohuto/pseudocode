/*
 * XREFs of ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x18017C660
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x18017A994 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnInstanceRadioChange(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v9; // edi
  int v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h]
  __int64 v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+3Ch] [rbp-2Ch]
  int *v16; // [rsp+70h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 - 120);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 - 120));
  v9 = *(_DWORD *)(a1 - 8);
  if ( v9 < 0 )
    *(_BYTE *)(a1 - 127) = 1;
  if ( v4 )
    LeaveCriticalSection(v4);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    v16 = &v11;
    v11 = 2;
    v12 = a2;
    v14 = a3;
    v15 = a4;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
      a1 - 168,
      (_OWORD **)&v16);
  }
  return (unsigned int)v9;
}
