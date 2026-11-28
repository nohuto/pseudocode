/*
 * XREFs of ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x18017C2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x18017A994 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnInstanceAdd(
        _RTL_CRITICAL_SECTION *this,
        struct IUIRadioInstance *a2,
        const unsigned __int16 *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  int SpinCount; // edi
  int v9; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v10; // [rsp+28h] [rbp-30h]
  struct IUIRadioInstance *v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]
  int *v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = this - 3;
  EnterCriticalSection(this - 3);
  SpinCount = this[-1].SpinCount;
  if ( SpinCount < 0 )
    BYTE1(this[-4].SpinCount) = 1;
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( SpinCount >= 0 )
  {
    v9 = 0;
    v12 = 0;
    v13 = 0;
    v14 = &v9;
    v10 = a3;
    v11 = a2;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
      (__int64)&this[-5].SpinCount,
      (_OWORD **)&v14);
  }
  return (unsigned int)SpinCount;
}
