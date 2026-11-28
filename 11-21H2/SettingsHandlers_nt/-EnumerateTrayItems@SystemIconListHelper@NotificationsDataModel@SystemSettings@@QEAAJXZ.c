/*
 * XREFs of ?EnumerateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B4D94
 * Callers:
 *     ?DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B4C50 (-DoGetValueAsyncWork@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_400e76bd42d221d2a9881a5cba04906b_@@@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_400e76bd42d221d2a9881a5cba04906b_@@@Z @ 0x1800B4010 (--$_Notify@V_lambda_400e76bd42d221d2a9881a5cba04906b_@@@-$CSingletonHelper@PEAVTrayScaInfo@Notif.c)
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B5A94 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // ebp
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+58h] [rbp+20h] BYREF

  v2 = SystemSettings::NotificationsDataModel::SystemIconListHelper::PopulateTrayItems(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v5 = 0;
  if ( *((_QWORD *)this + 22) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v7 = 0LL;
      if ( v6 >= *((_QWORD *)this + 22) )
        break;
      v8 = *(_QWORD *)(*((_QWORD *)this + 21) + 8 * v6);
      if ( v8 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(*((_QWORD *)this + 21) + 8 * v6));
        v7 = v8;
      }
      v10 = v7;
      v11 = &v10;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::_Notify<_lambda_400e76bd42d221d2a9881a5cba04906b_>(
        (__int64)this,
        &v11);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      v6 = ++v5;
      if ( (unsigned __int64)v5 >= *((_QWORD *)this + 22) )
        return 0LL;
    }
    v3 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)0x80028CA1LL);
    return v3;
  }
  return 0LL;
}
