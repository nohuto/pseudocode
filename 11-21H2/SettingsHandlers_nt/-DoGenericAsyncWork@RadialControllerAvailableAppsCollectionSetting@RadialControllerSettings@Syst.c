/*
 * XREFs of ?DoGenericAsyncWork@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801AB570
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b527437b8baeebfabb5b188025e8b95e_@@@Z @ 0x1801BC3DC (--$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801C4E3C (-EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::DoGenericAsyncWork(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v3; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-58h] BYREF
  int v5; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+38h] [rbp-40h]
  __int128 v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-20h]
  char v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateAvailableApps(
    Instance,
    ((unsigned __int64)this + 240) & -(__int64)(this != 0LL));
  v3 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v5 = 11;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  v4[0] = L"RadialControllerAddApp";
  v4[1] = &v5;
  v6 = 0LL;
  v7 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_b527437b8baeebfabb5b188025e8b95e_>(
    v3,
    v4);
}
