/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18009C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800789D0 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@Syst.c)
 *     ?StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z @ 0x18008D804 (-StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x180095958 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>>::s_GetValueAsyncThread(
        LPVOID a1)
{
  unsigned int started; // edi
  void *v3; // rdx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  started = 0;
  v5 = 0;
  v3 = (void *)*((_QWORD *)a1 + 3);
  if ( (((unsigned __int64)v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
    && (started = SystemSettings::DataModel::UserImpersonator::StartImpersonating(
                    (SystemSettings::DataModel::UserImpersonator *)&v5,
                    v3)) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 1) + 168LL))(*((_QWORD *)a1 + 1), 0LL);
  }
  else
  {
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>>::DoAsyncWorkInternal(
      *(_QWORD *)a1,
      *((SystemSettings::DataModel::CSettingBase **)a1 + 1),
      *((const WCHAR **)a1 + 2));
  }
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)a1);
  if ( v5 )
    RevertToSelf();
  return started;
}
