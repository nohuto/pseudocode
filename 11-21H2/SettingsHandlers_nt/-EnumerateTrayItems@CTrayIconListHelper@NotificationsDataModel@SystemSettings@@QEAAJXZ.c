/*
 * XREFs of ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B1218
 * Callers:
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B10F0 (-DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@Z @ 0x1800AFBB0 (--$_Notify@V_lambda_83f83facc6e0463a9250c7dcddf5a864_@@@-$CSingletonHelper@PEAVCTrayAppInfo@Noti.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800B1534 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  __int64 v2; // rsi
  unsigned int v3; // edi
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+20h] BYREF

  if ( HIBYTE(word_1803343B0) )
  {
    v2 = qword_1803343A8;
    v3 = 0;
    if ( !*(_QWORD *)(qword_1803343A8 + 48) )
      return 0LL;
    v4 = 0LL;
    while ( 1 )
    {
      v10 = 0LL;
      v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
             v2 + 40,
             v4,
             &v10);
      v6 = v5;
      if ( v5 < 0 )
        break;
      v7 = v10;
      v11 = v10;
      v12 = &v11;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_Notify<_lambda_83f83facc6e0463a9250c7dcddf5a864_>(
        (__int64)this,
        &v12);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      v4 = ++v3;
      if ( (unsigned __int64)v3 >= *(_QWORD *)(v2 + 48) )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)0x8007139FLL);
  }
  return v6;
}
