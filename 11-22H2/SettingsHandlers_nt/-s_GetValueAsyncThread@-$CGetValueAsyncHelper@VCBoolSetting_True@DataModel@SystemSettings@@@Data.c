/*
 * XREFs of ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180051200
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180038200 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@Syst.c)
 *     ?DoAsyncWorkInternal@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@PEBG@Z @ 0x18003A1A8 (-DoAsyncWorkInternal@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataMo.c)
 *     ?StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z @ 0x18004C534 (-StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::s_GetValueAsyncThread(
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
    SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::DoAsyncWorkInternal(
      *(_QWORD *)a1,
      *((SystemSettings::DataModel::CSettingBase **)a1 + 1),
      *((const WCHAR **)a1 + 2));
  }
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)a1);
  if ( v5 )
    RevertToSelf();
  return started;
}
