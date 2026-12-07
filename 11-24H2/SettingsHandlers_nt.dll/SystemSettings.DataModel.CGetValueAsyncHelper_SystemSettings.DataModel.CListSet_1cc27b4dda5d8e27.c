/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z
 *     ?StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>>::s_GetValueAsyncThread(
        LPVOID lpThreadParameter)
{
  unsigned int started; // edi
  void *v3; // rdx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  started = 0;
  v5 = 0;
  v3 = (void *)*((_QWORD *)lpThreadParameter + 3);
  if ( (((unsigned __int64)v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
    && (started = SystemSettings::DataModel::UserImpersonator::StartImpersonating(
                    (SystemSettings::DataModel::UserImpersonator *)&v5,
                    v3)) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)lpThreadParameter + 1) + 168LL))(
      *((_QWORD *)lpThreadParameter + 1),
      0LL);
  }
  else
  {
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::DoAsyncWorkInternal(
      *(_QWORD *)lpThreadParameter,
      *((SystemSettings::DataModel::CSettingBase **)lpThreadParameter + 1),
      *((const unsigned __int16 **)lpThreadParameter + 2));
  }
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)lpThreadParameter);
  if ( v5 )
  {
    RevertToSelf();
  }
  return started;
}
