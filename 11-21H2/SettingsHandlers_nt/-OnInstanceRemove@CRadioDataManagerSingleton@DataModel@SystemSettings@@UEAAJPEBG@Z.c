/*
 * XREFs of ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18017C8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x18017A994 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnInstanceRemove(
        _RTL_CRITICAL_SECTION *this,
        const unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int SpinCount; // edi
  int v7; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+3Ch] [rbp-1Ch]
  int *v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = this - 3;
  EnterCriticalSection(this - 3);
  SpinCount = this[-1].SpinCount;
  if ( SpinCount < 0 )
    BYTE1(this[-4].SpinCount) = 1;
  if ( v2 )
    LeaveCriticalSection(v2);
  if ( SpinCount >= 0 )
  {
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v12 = &v7;
    v7 = 1;
    v8 = a2;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
      (__int64)&this[-5].SpinCount,
      (_OWORD **)&v12);
  }
  return (unsigned int)SpinCount;
}
