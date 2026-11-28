/*
 * XREFs of ??$_Invoke@V?$tuple@P8BackgroundChooseBackground@Personalization@SystemSettings@@EAAXXZPEAV123@@std@@$0A@$00@thread@std@@CAIPEAX@Z @ 0x180103FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U?$default_delete@USetLocationSyncProcData@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180105F54 (--1-$unique_ptr@USetLocationSyncProcData@DataModel@SystemSettings@@U-$default_delete@USetLocatio.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::thread::_Invoke<std::tuple<void (SystemSettings::Personalization::BackgroundChooseBackground::*)(void),SystemSettings::Personalization::BackgroundChooseBackground *>,0,1>(
        __int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)a1 + *(int *)(a1 + 16));
  _Cnd_do_broadcast_at_thread_exit();
  std::unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>::~unique_ptr<SystemSettings::DataModel::SetLocationSyncProcData>(&v2);
  return 0LL;
}
