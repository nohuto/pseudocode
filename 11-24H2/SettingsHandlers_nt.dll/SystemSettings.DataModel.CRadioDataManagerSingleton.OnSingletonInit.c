/*
 * XREFs of ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z
 *     ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonInit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  int v2; // ebx
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+48h] [rbp-10h]
  int v7; // [rsp+4Ch] [rbp-Ch]
  int *v8; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(this);
  if ( v2 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
    LODWORD(v8) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, int **))(**((_QWORD **)this + 31) + 40LL))(
           *((_QWORD *)this + 31),
           (char *)this + 312,
           (char *)this + 316,
           &v8);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  }
  v4 = 3;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = &v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
    (_RTL_CRITICAL_SECTION *)this,
    (_OWORD **)&v8);
  return (unsigned int)v2;
}
